// Images written and read in memory: each format's pixels, sizes, frames and delays are checked. No display:
// surfaces, IO streams and SDL's software renderer.
#include "avif_vectors.h"

import std;
import mcpplibs.mwrap.sdl3_image;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::sdl3_image::macros;

static_assert(macros::SDL_IMAGE_MAJOR_VERSION == 3);
static_assert(macros::SDL_IMAGE_VERSION == 3004010);
static_assert(macros::SDL_IMAGE_VERSION_ATLEAST(3, 4, 0));
static_assert(!macros::SDL_IMAGE_VERSION_ATLEAST(3, 5, 0));

namespace {
struct Surface {
    SDL_Surface* s;
    explicit Surface(SDL_Surface* surface) : s(surface) {}
    Surface(int w, int h) : s(SDL_CreateSurface(w, h, SDL_PIXELFORMAT_RGBA32)) {}
    Surface(const Surface&) = delete;
    ~Surface() { SDL_DestroySurface(s); }
};

struct Color {
    std::uint8_t r{}, g{}, b{}, a{};
    bool operator==(const Color&) const = default;
};

Color pixel(SDL_Surface* s, int x, int y) {
    Color c;
    expect(SDL_ReadSurfacePixel(s, x, y, &c.r, &c.g, &c.b, &c.a)) << SDL_GetError();
    return c;
}

// Four colors that every format here holds exactly (a GIF has a palette).
Color pattern(int x, int y) {
    static constexpr Color colors[] = {{255, 0, 0, 255}, {0, 255, 0, 255}, {0, 0, 255, 255}, {255, 255, 0, 255}};
    return colors[(x / 4 + 2 * (y / 4)) % 4];
}

void paint(SDL_Surface* s) {
    for (int y = 0; y < s->h; ++y)
        for (int x = 0; x < s->w; ++x) {
            const Color c = pattern(x, y);
            expect(SDL_WriteSurfacePixel(s, x, y, c.r, c.g, c.b, c.a));
        }
}

void fill(SDL_Surface* s, Color c) {
    for (int y = 0; y < s->h; ++y)
        for (int x = 0; x < s->w; ++x) expect(SDL_WriteSurfacePixel(s, x, y, c.r, c.g, c.b, c.a));
}

struct Stream {
    SDL_IOStream* io;
    Stream() : io(SDL_IOFromDynamicMem()) {}
    explicit Stream(std::span<const std::uint8_t> bytes) : io(SDL_IOFromConstMem(bytes.data(), bytes.size())) {}
    explicit Stream(std::string_view text) : io(SDL_IOFromConstMem(text.data(), text.size())) {}
    Stream(const Stream&) = delete;
    ~Stream() { SDL_CloseIO(io); }
    SDL_IOStream* rewind() {
        SDL_SeekIO(io, 0, SDL_IO_SEEK_SET);
        return io;
    }
};

// `tolerance`: how far a channel may be from what was written.
void same_picture(SDL_Surface* loaded, int w, int h, std::string_view what, int tolerance = 0) {
    expect(fatal(loaded != nullptr)) << what << SDL_GetError();
    expect(eq(loaded->w, w)) << what;
    expect(eq(loaded->h, h)) << what;
    for (int y = 1; y < h; y += 4)
        for (int x = 1; x < w; x += 4) {
            const Color got = pixel(loaded, x, y), want = pattern(x, y);
            const int off = std::max({std::abs(got.r - want.r), std::abs(got.g - want.g), std::abs(got.b - want.b), std::abs(got.a - want.a)});
        expect(off <= tolerance) << what << x << y << got.r << got.g << got.b << got.a;
        }
}

void put_le(std::vector<std::uint8_t>& out, std::uint32_t value, int bytes) {
    for (int i = 0; i < bytes; ++i) out.push_back(static_cast<std::uint8_t>(value >> (8 * i)));
}
}  // namespace

UTest sdl3_image_lossless{"PNG, BMP, TGA, GIF, WebP, ICO and CUR give the pixels back", tag{"sdl3_image"}, [] {
    expect(eq(IMG_Version(), macros::SDL_IMAGE_VERSION));
    Surface source(16, 8);
    paint(source.s);

    Stream png;
    expect(fatal(IMG_SavePNG_IO(source.s, png.io, false))) << SDL_GetError();
    expect(IMG_isPNG(png.rewind()));
    expect(!IMG_isBMP(png.rewind()));
    Surface from_png(IMG_Load_IO(png.rewind(), false));
    same_picture(from_png.s, 16, 8, "png");

    Stream bmp;
    expect(fatal(IMG_SaveBMP_IO(source.s, bmp.io, false))) << SDL_GetError();
    expect(IMG_isBMP(bmp.rewind()));
    Surface from_bmp(IMG_LoadBMP_IO(bmp.rewind()));
    same_picture(from_bmp.s, 16, 8, "bmp");

    // A TGA file has no magic number: the type is named.
    Stream tga;
    expect(fatal(IMG_SaveTGA_IO(source.s, tga.io, false))) << SDL_GetError();
    Surface from_tga(IMG_LoadTyped_IO(tga.rewind(), false, "TGA"));
    same_picture(from_tga.s, 16, 8, "tga");

    Stream gif;
    expect(fatal(IMG_SaveGIF_IO(source.s, gif.io, false))) << SDL_GetError();
    expect(IMG_isGIF(gif.rewind()));
    Surface from_gif(IMG_Load_IO(gif.rewind(), false));
    same_picture(from_gif.s, 16, 8, "gif");

    // Quality 100 is libwebp's lossless mode, but SDL_image hands a still picture to it as YUV, which may move a
    // channel by one; an animation (below) goes in as RGB and is exact.
    Stream webp;
    expect(fatal(IMG_SaveWEBP_IO(source.s, webp.io, false, 100.0f))) << SDL_GetError();
    expect(IMG_isWEBP(webp.rewind()));
    Surface from_webp(IMG_Load_IO(webp.rewind(), false));
    same_picture(from_webp.s, 16, 8, "webp", 1);

    Stream ico;
    expect(fatal(IMG_SaveICO_IO(source.s, ico.io, false))) << SDL_GetError();
    expect(IMG_isICO(ico.rewind()));
    Surface from_ico(IMG_LoadICO_IO(ico.rewind()));
    same_picture(from_ico.s, 16, 8, "ico");

    Stream cur;
    expect(fatal(IMG_SaveCUR_IO(source.s, cur.io, false))) << SDL_GetError();
    expect(IMG_isCUR(cur.rewind()));
    Surface from_cur(IMG_LoadCUR_IO(cur.rewind()));
    same_picture(from_cur.s, 16, 8, "cur");

    Stream typed;
    expect(fatal(IMG_SaveTyped_IO(source.s, typed.io, false, "png"))) << SDL_GetError();
    expect(IMG_isPNG(typed.rewind()));
}};

UTest sdl3_image_jpeg{"JPEG comes back close to the color that was written", tag{"sdl3_image"}, [] {
    Surface source(16, 16);
    fill(source.s, {200, 100, 50, 255});
    Stream jpg;
    expect(fatal(IMG_SaveJPG_IO(source.s, jpg.io, false, 95))) << SDL_GetError();
    expect(IMG_isJPG(jpg.rewind()));
    Surface loaded(IMG_Load_IO(jpg.rewind(), false));
    expect(fatal(loaded.s != nullptr)) << SDL_GetError();
    expect(eq(loaded.s->w, 16));
    const Color c = pixel(loaded.s, 8, 8);
    expect(near(static_cast<float>(c.r), 200.0f, 6.0f)) << c.r;
    expect(near(static_cast<float>(c.g), 100.0f, 6.0f)) << c.g;
    expect(near(static_cast<float>(c.b), 50.0f, 6.0f)) << c.b;
}};

UTest sdl3_image_text_formats{"SVG, XPM, PNM, QOI and TIFF from bytes", tag{"sdl3_image"}, [] {
    constexpr std::string_view svg =
        "<svg xmlns='http://www.w3.org/2000/svg' width='8' height='8'><rect width='8' height='8' fill='#ff0000'/></svg>";
    Stream vector(svg);
    expect(IMG_isSVG(vector.io));
    Surface small(IMG_LoadSVG_IO(vector.rewind()));
    expect(fatal(small.s != nullptr)) << SDL_GetError();
    expect(eq(small.s->w, 8));
    expect(pixel(small.s, 4, 4) == Color{255, 0, 0, 255});
    Surface large(IMG_LoadSizedSVG_IO(vector.rewind(), 32, 32));
    expect(fatal(large.s != nullptr)) << SDL_GetError();
    expect(eq(large.s->w, 32));
    expect(pixel(large.s, 30, 30) == Color{255, 0, 0, 255});

    char header[] = "2 1 2 1", a[] = "a c #ff0000", b[] = "b c #0000ff", row[] = "ab";
    char* xpm[] = {header, a, b, row};
    Surface from_xpm(IMG_ReadXPMFromArray(xpm));
    expect(fatal(from_xpm.s != nullptr)) << SDL_GetError();
    expect(eq(from_xpm.s->w, 2));
    expect(pixel(from_xpm.s, 0, 0) == Color{255, 0, 0, 255});
    expect(pixel(from_xpm.s, 1, 0) == Color{0, 0, 255, 255});

    std::vector<std::uint8_t> ppm;
    for (const char c : std::string_view{"P6\n2 1\n255\n"}) ppm.push_back(static_cast<std::uint8_t>(c));
    for (const int v : {10, 20, 30, 40, 50, 60}) ppm.push_back(static_cast<std::uint8_t>(v));
    Stream pnm{std::span<const std::uint8_t>{ppm}};
    expect(IMG_isPNM(pnm.io));
    Surface from_pnm(IMG_Load_IO(pnm.rewind(), false));
    expect(fatal(from_pnm.s != nullptr)) << SDL_GetError();
    expect(pixel(from_pnm.s, 1, 0) == Color{40, 50, 60, 255});

    // QOI: magic, width and height big-endian, channels, color space, one QOI_OP_RGBA per pixel, end marker.
    const std::uint8_t qoi[] = {'q', 'o', 'i', 'f', 0, 0, 0, 2, 0, 0, 0, 1, 4, 0,
                                0xff, 1, 2, 3, 255, 0xff, 4, 5, 6, 128, 0, 0, 0, 0, 0, 0, 0, 1};
    Stream quite_ok{std::span<const std::uint8_t>{qoi}};
    expect(IMG_isQOI(quite_ok.io));
    Surface from_qoi(IMG_Load_IO(quite_ok.rewind(), false));
    expect(fatal(from_qoi.s != nullptr)) << SDL_GetError();
    expect(pixel(from_qoi.s, 0, 0) == Color{1, 2, 3, 255});
    expect(pixel(from_qoi.s, 1, 0) == Color{4, 5, 6, 128});

    // A little-endian TIFF, 2x2 RGB in one uncompressed strip: header, pixels, bits per sample, directory.
    std::vector<std::uint8_t> tif = {'I', 'I', 42, 0};
    put_le(tif, 8 + 12 + 6, 4);
    const std::uint8_t pixels[] = {255, 0, 0, 0, 255, 0, 0, 0, 255, 9, 8, 7};
    tif.insert(tif.end(), std::begin(pixels), std::end(pixels));
    for (int i = 0; i < 3; ++i) put_le(tif, 8, 2);
    const auto entry = [&](int id, int type, int count, std::uint32_t value) {
        put_le(tif, static_cast<std::uint32_t>(id), 2);
        put_le(tif, static_cast<std::uint32_t>(type), 2);
        put_le(tif, static_cast<std::uint32_t>(count), 4);
        put_le(tif, value, 4);
    };
    put_le(tif, 9, 2);
    entry(256, 3, 1, 2);        // width
    entry(257, 3, 1, 2);        // height
    entry(258, 3, 3, 8 + 12);   // bits per sample, at this offset
    entry(259, 3, 1, 1);        // no compression
    entry(262, 3, 1, 2);        // RGB
    entry(273, 4, 1, 8);        // the strip
    entry(277, 3, 1, 3);        // samples per pixel
    entry(278, 3, 1, 2);        // rows per strip
    entry(279, 4, 1, 12);       // bytes of the strip
    put_le(tif, 0, 4);
    Stream tiff{std::span<const std::uint8_t>{tif}};
    expect(IMG_isTIF(tiff.io));
    Surface from_tif(IMG_Load_IO(tiff.rewind(), false));
    expect(fatal(from_tif.s != nullptr)) << SDL_GetError();
    expect(eq(from_tif.s->w, 2));
    expect(eq(from_tif.s->h, 2));
    expect(pixel(from_tif.s, 0, 0) == Color{255, 0, 0, 255});
    expect(pixel(from_tif.s, 1, 1) == Color{9, 8, 7, 255});
}};

UTest sdl3_image_avif{"AVIF decodes through dav1d; there is no encoder", tag{"sdl3_image"}, [] {
    Stream still{std::span<const std::uint8_t>{avif_still}};
    expect(IMG_isAVIF(still.io));
    Surface loaded(IMG_Load_IO(still.rewind(), false));
    expect(fatal(loaded.s != nullptr)) << SDL_GetError();
    expect(eq(loaded.s->w, 32));
    expect(eq(loaded.s->h, 24));
    // Luma 0, Cb 60, Cr 200 at the first pixel (avif_vectors.h): a dark red.
    const Color c = pixel(loaded.s, 0, 0);
    expect(c.r > 80 && c.r < 130) << c.r;
    expect(c.g < 20) << c.g;
    expect(c.b < 20) << c.b;

    Stream sequence{std::span<const std::uint8_t>{avif_sequence}};
    IMG_Animation* animation = IMG_LoadAnimation_IO(sequence.io, false);
    expect(fatal(animation != nullptr)) << SDL_GetError();
    expect(eq(animation->count, 2));
    expect(eq(animation->w, 32));
    IMG_FreeAnimation(animation);

    Stream out;
    expect(!IMG_SaveAVIF_IO(loaded.s, out.io, false, 90));
    expect(!std::string_view{SDL_GetError()}.empty());
}};

UTest sdl3_image_animations{"animations in GIF, APNG, WebP and ANI keep their frames", tag{"sdl3_image"}, [] {
    Surface red(8, 8), blue(8, 8);
    fill(red.s, {255, 0, 0, 255});
    fill(blue.s, {0, 0, 255, 255});
    SDL_Surface* frames[] = {red.s, blue.s};
    int delays[] = {100, 200};
    IMG_Animation source{8, 8, 2, frames, delays};

    const auto check = [&](Stream& stream, std::string_view what) {
        IMG_Animation* back = IMG_LoadAnimation_IO(stream.rewind(), false);
        expect(fatal(back != nullptr)) << what << SDL_GetError();
        expect(eq(back->count, 2)) << what;
        expect(eq(back->w, 8)) << what;
        expect(pixel(back->frames[0], 3, 3) == Color{255, 0, 0, 255}) << what;
        expect(pixel(back->frames[1], 3, 3) == Color{0, 0, 255, 255}) << what;
        if (what != "ani") {  // ANI counts its delays in 1/60 s
            expect(eq(back->delays[0], 100)) << what;
            expect(eq(back->delays[1], 200)) << what;
        }
        IMG_FreeAnimation(back);
    };
    Stream gif;
    expect(fatal(IMG_SaveGIFAnimation_IO(&source, gif.io, false))) << SDL_GetError();
    check(gif, "gif");
    Stream apng;
    expect(fatal(IMG_SaveAPNGAnimation_IO(&source, apng.io, false))) << SDL_GetError();
    check(apng, "apng");
    Stream webp;
    expect(fatal(IMG_SaveWEBPAnimation_IO(&source, webp.io, false, 100))) << SDL_GetError();
    check(webp, "webp");
    Stream ani;
    expect(fatal(IMG_SaveANIAnimation_IO(&source, ani.io, false))) << SDL_GetError();
    expect(IMG_isANI(ani.rewind()));
    check(ani, "ani");

    // The same through the frame-by-frame encoder and decoder.
    Stream stream;
    IMG_AnimationEncoder* encoder = IMG_CreateAnimationEncoder_IO(stream.io, false, "gif");
    expect(fatal(encoder != nullptr)) << SDL_GetError();
    expect(IMG_AddAnimationEncoderFrame(encoder, red.s, 100));
    expect(IMG_AddAnimationEncoderFrame(encoder, blue.s, 100));
    expect(IMG_CloseAnimationEncoder(encoder)) << SDL_GetError();
    IMG_AnimationDecoder* decoder = IMG_CreateAnimationDecoder_IO(stream.rewind(), false, "gif");
    expect(fatal(decoder != nullptr)) << SDL_GetError();
    int count = 0;
    SDL_Surface* frame = nullptr;
    Uint64 duration = 0;
    while (IMG_GetAnimationDecoderFrame(decoder, &frame, &duration)) {
        ++count;
        SDL_DestroySurface(frame);
    }
    expect(eq(count, 2));
    expect(eq(IMG_GetAnimationDecoderStatus(decoder), IMG_DECODER_STATUS_COMPLETE));
    expect(IMG_CloseAnimationDecoder(decoder));
}};

UTest sdl3_image_texture{"a texture loaded into the software renderer and drawn", tag{"sdl3_image"}, [] {
    Surface source(16, 8);
    paint(source.s);
    Stream png;
    expect(fatal(IMG_SavePNG_IO(source.s, png.io, false))) << SDL_GetError();
    Surface target(16, 8);
    SDL_Renderer* renderer = SDL_CreateSoftwareRenderer(target.s);
    expect(fatal(renderer != nullptr)) << SDL_GetError();
    SDL_Texture* texture = IMG_LoadTexture_IO(renderer, png.rewind(), false);
    expect(fatal(texture != nullptr)) << SDL_GetError();
    float w = 0, h = 0;
    expect(SDL_GetTextureSize(texture, &w, &h));
    expect(eq(w, 16.0f));
    expect(eq(h, 8.0f));
    expect(SDL_RenderTexture(renderer, texture, nullptr, nullptr));
    expect(SDL_RenderPresent(renderer));
    same_picture(target.s, 16, 8, "rendered");
    SDL_DestroyTexture(texture);
    SDL_DestroyRenderer(renderer);
}};

UTest sdl3_image_errors{"what is not an image is refused with a message", tag{"sdl3_image"}, [] {
    Stream junk(std::string_view{"this is not an image, whatever it says"});
    expect(IMG_Load_IO(junk.io, false) == nullptr);
    expect(!std::string_view{SDL_GetError()}.empty());
    expect(!IMG_isJXL(junk.rewind()));
    expect(IMG_Load("/nonexistent/picture.png") == nullptr);
}};
