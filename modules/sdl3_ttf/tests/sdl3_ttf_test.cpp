// Text measured, shaped and drawn from a real font (Noto Sans, the subset of the harfbuzz tests). No display:
// surfaces and SDL's software renderer.
import std;
import mcpplibs.mwrap.sdl3_ttf;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::sdl3_ttf::macros;

static_assert(macros::SDL_TTF_VERSION == 3002002);
static_assert(macros::SDL_TTF_VERSION_ATLEAST(3, 2, 0));
static_assert(!macros::SDL_TTF_VERSION_ATLEAST(3, 3, 0));

namespace {
std::string font_path() {
    const std::filesystem::path here = std::filesystem::path(std::source_location::current().file_name()).parent_path();
    return (here / "../../harfbuzz/tests/fonts/NotoSans-Latin.ttf").string();
}

// TTF_Init and one font at 32 points, for one case.
struct Font {
    bool initialised = TTF_Init();
    TTF_Font* font = TTF_OpenFont(font_path().c_str(), 32.0f);
    ~Font() {
        TTF_CloseFont(font);
        TTF_Quit();
    }
};

int width(TTF_Font* font, const char* text) {
    int w = 0, h = 0;
    expect(TTF_GetStringSize(font, text, 0, &w, &h)) << SDL_GetError();
    return w;
}

// The pixels of a surface whose alpha is not zero.
int inked(SDL_Surface* s) {
    int count = 0;
    for (int y = 0; y < s->h; ++y)
        for (int x = 0; x < s->w; ++x) {
            Uint8 r = 0, g = 0, b = 0, a = 0;
            SDL_ReadSurfacePixel(s, x, y, &r, &g, &b, &a);
            if (a != 0 && (r != 0 || g != 0 || b != 0)) ++count;
        }
    return count;
}
}  // namespace

UTest sdl3_ttf_font{"a font's names, metrics and glyphs", tag{"sdl3_ttf"}, [] {
    expect(eq(TTF_Version(), macros::SDL_TTF_VERSION));
    Font f;
    expect(fatal(f.initialised));
    expect(eq(TTF_WasInit(), 1));
    // The FreeType version is the initialised library's.
    int major = 0, minor = 0, patch = 0;
    TTF_GetFreeTypeVersion(&major, &minor, &patch);
    expect(eq(major, 2));
    TTF_GetHarfBuzzVersion(&major, &minor, &patch);
    expect(eq(major, 14));
    expect(fatal(f.font != nullptr)) << SDL_GetError();
    expect(eq(std::string_view{TTF_GetFontFamilyName(f.font)}, std::string_view{"Noto Sans"}));
    expect(eq(TTF_GetFontSize(f.font), 32.0f));
    expect(gt(TTF_GetFontAscent(f.font), 0));
    expect(lt(TTF_GetFontDescent(f.font), 0));
    expect(ge(TTF_GetFontLineSkip(f.font), 32));
    expect(TTF_FontIsScalable(f.font));
    expect(!TTF_FontIsFixedWidth(f.font));
    expect(TTF_FontHasGlyph(f.font, 'A'));
    expect(!TTF_FontHasGlyph(f.font, 0x4E00));
    int minx = 0, maxx = 0, miny = 0, maxy = 0, advance = 0;
    expect(TTF_GetGlyphMetrics(f.font, 'A', &minx, &maxx, &miny, &maxy, &advance));
    expect(gt(advance, 10));
    expect(gt(maxy, miny));

    expect(TTF_SetFontSize(f.font, 64.0f));
    expect(eq(TTF_GetFontSize(f.font), 64.0f));
    expect(TTF_OpenFont("/nonexistent/font.ttf", 12.0f) == nullptr);
    expect(!std::string_view{SDL_GetError()}.empty());

    char tag[5] = {};
    TTF_TagToString(TTF_StringToTag("Latn"), tag, sizeof(tag));
    expect(eq(std::string_view{tag}, std::string_view{"Latn"}));
}};

UTest sdl3_ttf_shaping{"string sizes: HarfBuzz kerns, measures and wraps", tag{"sdl3_ttf"}, [] {
    Font f;
    expect(fatal(f.font != nullptr)) << SDL_GetError();
    expect(eq(width(f.font, ""), 0));
    expect(gt(width(f.font, "Hello, world"), width(f.font, "Hello")));

    // "AV" is kerned: narrower than its letters side by side, which a font with kerning off measures. SDL_ttf
    // 3.2.2 keeps the positions of the strings it measured last and TTF_SetFontKerning does not drop them, so
    // kerning is turned off on a second font before it measures.
    const int kerned = width(f.font, "AVAVAVAV");
    TTF_Font* unkerned = TTF_OpenFont(font_path().c_str(), 32.0f);
    expect(fatal(unkerned != nullptr)) << SDL_GetError();
    TTF_SetFontKerning(unkerned, false);
    expect(!TTF_GetFontKerning(unkerned));
    const int plain = width(unkerned, "AVAVAVAV");
    expect(lt(kerned, plain)) << kerned << plain;
    TTF_CloseFont(unkerned);

    int measured_width = 0;
    std::size_t measured_length = 0;
    const int limit = width(f.font, "word word ");
    expect(TTF_MeasureString(f.font, "word word word word", 0, limit, &measured_width, &measured_length));
    expect(le(measured_width, limit));
    expect(measured_length > 4 && measured_length < 19) << measured_length;

    int w = 0, one = 0, three = 0;
    expect(TTF_GetStringSizeWrapped(f.font, "a", 0, 0, &w, &one));
    expect(TTF_GetStringSizeWrapped(f.font, "a\nb\nc", 0, 0, &w, &three));
    expect(eq(three, one + 2 * TTF_GetFontLineSkip(f.font)));
}};

UTest sdl3_ttf_render{"the four renderers, wrapping, style and outline", tag{"sdl3_ttf"}, [] {
    Font f;
    expect(fatal(f.font != nullptr)) << SDL_GetError();
    const SDL_Color white{255, 255, 255, 255}, black{0, 0, 0, 255};
    int w = 0, h = 0;
    expect(TTF_GetStringSize(f.font, "Text", 0, &w, &h));

    SDL_Surface* blended = TTF_RenderText_Blended(f.font, "Text", 0, white);
    expect(fatal(blended != nullptr)) << SDL_GetError();
    expect(eq(blended->w, w));
    expect(eq(blended->h, h));
    const int regular = inked(blended);
    expect(gt(regular, 50));
    expect(lt(regular, w * h / 2));

    SDL_Surface* solid = TTF_RenderText_Solid(f.font, "Text", 0, white);
    expect(fatal(solid != nullptr)) << SDL_GetError();
    expect(eq(solid->format, SDL_PIXELFORMAT_INDEX8));
    SDL_Surface* shaded = TTF_RenderText_Shaded(f.font, "Text", 0, white, black);
    expect(fatal(shaded != nullptr)) << SDL_GetError();
    expect(eq(shaded->format, SDL_PIXELFORMAT_INDEX8));
    SDL_Surface* lcd = TTF_RenderText_LCD(f.font, "Text", 0, white, black);
    expect(fatal(lcd != nullptr)) << SDL_GetError();
    expect(eq(lcd->w, w));

    SDL_Surface* wrapped = TTF_RenderText_Blended_Wrapped(f.font, "one two three", 0, white, width(f.font, "three") + 2);
    expect(fatal(wrapped != nullptr)) << SDL_GetError();
    expect(ge(wrapped->h, 2 * TTF_GetFontLineSkip(f.font)));

    TTF_SetFontStyle(f.font, macros::TTF_STYLE_BOLD);
    expect(eq(TTF_GetFontStyle(f.font), static_cast<TTF_FontStyleFlags>(macros::TTF_STYLE_BOLD)));
    SDL_Surface* bold = TTF_RenderText_Blended(f.font, "Text", 0, white);
    expect(fatal(bold != nullptr)) << SDL_GetError();
    expect(gt(inked(bold), regular));
    TTF_SetFontStyle(f.font, macros::TTF_STYLE_NORMAL);

    expect(TTF_SetFontOutline(f.font, 2));
    SDL_Surface* outlined = TTF_RenderText_Blended(f.font, "Text", 0, white);
    expect(fatal(outlined != nullptr)) << SDL_GetError();
    expect(gt(outlined->h, h));

    for (SDL_Surface* s : {blended, solid, shaded, lcd, wrapped, bold, outlined}) SDL_DestroySurface(s);

    int size = 0;
    SDL_Surface* glyph = TTF_GetGlyphImage(f.font, 'g', nullptr);
    expect(fatal(glyph != nullptr)) << SDL_GetError();
    size = glyph->h;
    expect(gt(size, 0));
    SDL_DestroySurface(glyph);
}};

UTest sdl3_ttf_engines{"text objects drawn by the surface and renderer text engines", tag{"sdl3_ttf"}, [] {
    Font f;
    expect(fatal(f.font != nullptr)) << SDL_GetError();
    SDL_Surface* target = SDL_CreateSurface(200, 60, SDL_PIXELFORMAT_RGBA32);
    expect(fatal(target != nullptr));

    TTF_TextEngine* surfaces = TTF_CreateSurfaceTextEngine();
    expect(fatal(surfaces != nullptr)) << SDL_GetError();
    TTF_Text* text = TTF_CreateText(surfaces, f.font, "Hi", 0);
    expect(fatal(text != nullptr)) << SDL_GetError();
    int w = 0, h = 0;
    expect(TTF_GetTextSize(text, &w, &h));
    expect(eq(w, width(f.font, "Hi")));
    expect(TTF_AppendTextString(text, " there", 0));
    expect(eq(std::string_view{text->text}, std::string_view{"Hi there"}));
    expect(TTF_GetTextSize(text, &w, &h));
    expect(eq(w, width(f.font, "Hi there")));
    TTF_SubString part{};
    expect(TTF_GetTextSubString(text, 3, &part));
    expect(eq(part.offset, 3));
    expect(gt(part.rect.x, 0));
    expect(TTF_SetTextColor(text, 255, 0, 0, 255));
    expect(TTF_DrawSurfaceText(text, 0, 0, target)) << SDL_GetError();
    expect(gt(inked(target), 50));
    TTF_DestroyText(text);
    TTF_DestroySurfaceTextEngine(surfaces);

    expect(SDL_ClearSurface(target, 0.0f, 0.0f, 0.0f, 0.0f));
    SDL_Renderer* renderer = SDL_CreateSoftwareRenderer(target);
    expect(fatal(renderer != nullptr)) << SDL_GetError();
    TTF_TextEngine* rendered = TTF_CreateRendererTextEngine(renderer);
    expect(fatal(rendered != nullptr)) << SDL_GetError();
    TTF_Text* again = TTF_CreateText(rendered, f.font, "Hi there", 0);
    expect(fatal(again != nullptr)) << SDL_GetError();
    expect(TTF_DrawRendererText(again, 0.0f, 0.0f)) << SDL_GetError();
    expect(SDL_RenderPresent(renderer));
    expect(gt(inked(target), 50));
    TTF_DestroyText(again);
    TTF_DestroyRendererTextEngine(rendered);
    SDL_DestroyRenderer(renderer);
    SDL_DestroySurface(target);
}};
