// Compositing, regions, transforms and rasterization on buffers in memory, through the module.
#include <cstdint>
#include <cstring>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.pixman;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::pixman::macros;

static_assert(macros::pixman_fixed_1 == 0x10000);
static_assert(macros::pixman_int_to_fixed(-3) == -0x30000);
static_assert(macros::pixman_fixed_to_int(macros::pixman_double_to_fixed(2.5)) == 2);
static_assert(macros::pixman_fixed_ceil(macros::pixman_double_to_fixed(2.5)) == macros::pixman_int_to_fixed(3));
static_assert(macros::pixman_fixed_frac(macros::pixman_double_to_fixed(2.5)) == 0x8000);
static_assert(macros::PIXMAN_FORMAT_BPP(PIXMAN_a8r8g8b8) == 32);
static_assert(macros::PIXMAN_FORMAT_DEPTH(PIXMAN_x8r8g8b8) == 24);
static_assert(macros::PIXMAN_FORMAT_BPP(PIXMAN_rgba_float) == 128);
static_assert(macros::PIXMAN_FORMAT_R(PIXMAN_rgb_float) == 32);
static_assert(macros::PIXMAN_FORMAT(16, macros::PIXMAN_TYPE_ARGB, 0, 5, 6, 5) == PIXMAN_r5g6b5);
static_assert(macros::PIXMAN_FORMAT_COLOR(PIXMAN_r5g6b5) && !macros::PIXMAN_FORMAT_COLOR(PIXMAN_a8));
static_assert(macros::PIXMAN_VERSION == macros::PIXMAN_VERSION_ENCODE(0, 46, 4));

namespace {
struct Image {
    pixman_image_t* image;
    Image(pixman_image_t* i) : image(i) {}
    Image(const Image&) = delete;
    ~Image() { pixman_image_unref(image); }
    operator pixman_image_t*() const { return image; }
};
pixman_image_t* argb(std::vector<std::uint32_t>& pixels, int width, int height) {
    return pixman_image_create_bits_no_clear(PIXMAN_a8r8g8b8, width, height, pixels.data(), width * 4);
}
pixman_image_t* solid(std::uint16_t r, std::uint16_t g, std::uint16_t b, std::uint16_t a) {
    const pixman_color_t color{r, g, b, a};
    return pixman_image_create_solid_fill(&color);
}
}  // namespace

UTest version_{"the linked library is the version of the headers", tag{"pixman"}, [] {
    expect(eq(pixman_version(), macros::PIXMAN_VERSION));
    expect(eq(std::string_view{pixman_version_string()}, std::string_view{macros::PIXMAN_VERSION_STRING}));
}};

UTest over{"a half transparent red over white", tag{"pixman"}, [] {
    std::vector<std::uint32_t> pixels(4 * 4, 0xffffffff);
    Image dest{argb(pixels, 4, 4)};
    Image source{solid(0x8000, 0, 0, 0x8000)};  // premultiplied
    expect(fatal(dest.image != nullptr && source.image != nullptr));
    pixman_image_composite32(PIXMAN_OP_OVER, source, nullptr, dest, 0, 0, 0, 0, 1, 1, 2, 2);
    expect(eq(pixels[0], 0xffffffffu));
    expect(eq(pixels[1 * 4 + 1], 0xffff7f7fu));
    expect(eq(pixels[2 * 4 + 2], 0xffff7f7fu));
    expect(eq(pixels[3 * 4 + 3], 0xffffffffu));
}};

UTest convert{"a copy into r5g6b5, clipped to a region", tag{"pixman"}, [] {
    std::vector<std::uint32_t> pixels(4 * 4, 0xffff0000);
    std::vector<std::uint32_t> packed(2 * 4, 0);
    Image source{argb(pixels, 4, 4)};
    Image dest{pixman_image_create_bits_no_clear(PIXMAN_r5g6b5, 4, 4, packed.data(), 8)};
    pixman_region32_t clip;
    pixman_region32_init_rect(&clip, 0, 0, 2, 4);
    expect(pixman_image_set_clip_region32(dest, &clip) != 0);
    pixman_region32_fini(&clip);
    pixman_image_composite32(PIXMAN_OP_SRC, source, nullptr, dest, 0, 0, 0, 0, 0, 0, 4, 4);
    std::uint16_t row[4];
    std::memcpy(row, packed.data(), sizeof row);
    expect(eq(row[0], 0xf800));
    expect(eq(row[1], 0xf800));
    expect(eq(row[2], 0));
    expect(eq(row[3], 0));
    expect(eq(pixman_image_get_format(dest), PIXMAN_r5g6b5));
    expect(eq(pixman_image_get_stride(dest), 8));
}};

UTest fill_and_blt{"pixman_fill and pixman_blt write rectangles", tag{"pixman"}, [] {
    std::vector<std::uint32_t> from(4 * 4, 0), to(4 * 4, 0);
    expect(pixman_fill(from.data(), 4, 32, 1, 1, 2, 2, 0x11223344) != 0);
    expect(pixman_blt(from.data(), to.data(), 4, 4, 32, 32, 1, 1, 2, 2, 2, 2) != 0);
    expect(eq(from[5], 0x11223344u));
    expect(eq(from[0], 0u));
    expect(eq(to[2 * 4 + 2], 0x11223344u));
    expect(eq(to[3 * 4 + 3], 0x11223344u));
    expect(eq(to[5], 0u));
}};

UTest regions{"union, intersection and difference of regions", tag{"pixman"}, [] {
    pixman_region32_t a, b, out;
    pixman_region32_init_rect(&a, 0, 0, 10, 10);
    pixman_region32_init_rect(&b, 5, 5, 10, 10);
    pixman_region32_init(&out);

    expect(pixman_region32_intersect(&out, &a, &b) != 0);
    const pixman_box32_t* box = pixman_region32_extents(&out);
    expect(box->x1 == 5 && box->y1 == 5 && box->x2 == 10 && box->y2 == 10);

    expect(pixman_region32_union(&out, &a, &b) != 0);
    expect(eq(pixman_region32_n_rects(&out), 3));
    expect(pixman_region32_contains_point(&out, 12, 12, nullptr) != 0);
    expect(pixman_region32_contains_point(&out, 12, 2, nullptr) == 0);

    expect(pixman_region32_subtract(&out, &a, &b) != 0);
    const pixman_box32_t whole{0, 0, 10, 10};
    expect(eq(pixman_region32_contains_rectangle(&out, &whole), PIXMAN_REGION_PART));
    int count = 0;
    const pixman_box32_t* rects = pixman_region32_rectangles(&out, &count);
    long area = 0;
    for (int i = 0; i < count; ++i)
        area += static_cast<long>(rects[i].x2 - rects[i].x1) * (rects[i].y2 - rects[i].y1);
    expect(eq(area, 75L));

    pixman_region32_fini(&a);
    pixman_region32_fini(&b);
    pixman_region32_fini(&out);

    pixman_region16_t small;
    pixman_region_init_rect(&small, 1, 2, 3, 4);
    expect(eq(pixman_region_extents(&small)->y2, 6));
    pixman_region_fini(&small);

    pixman_region64f_t fine;
    pixman_region64f_init_rectf(&fine, 0.5, 0.5, 1.0, 1.0);
    expect(pixman_region64f_contains_pointf(&fine, 1.25, 1.25, nullptr) != 0);
    expect(pixman_region64f_contains_pointf(&fine, 1.75, 1.25, nullptr) == 0);
    pixman_region64f_fini(&fine);
}};

UTest transforms{"a scale, its inverse, and a transformed source", tag{"pixman"}, [] {
    pixman_transform_t scale, back;
    pixman_transform_init_scale(&scale, macros::pixman_int_to_fixed(2), macros::pixman_int_to_fixed(4));
    expect(fatal(pixman_transform_invert(&back, &scale) != 0));
    pixman_vector_t point{{macros::pixman_int_to_fixed(3), macros::pixman_int_to_fixed(5), macros::pixman_fixed_1}};
    expect(pixman_transform_point(&scale, &point) != 0);
    expect(eq(macros::pixman_fixed_to_int(point.vector[0]), 6));
    expect(eq(macros::pixman_fixed_to_int(point.vector[1]), 20));
    expect(pixman_transform_point(&back, &point) != 0);
    expect(eq(macros::pixman_fixed_to_int(point.vector[0]), 3));
    expect(pixman_transform_is_scale(&scale) != 0);
    expect(pixman_transform_is_identity(&scale) == 0);

    pixman_f_transform_t turn, undo;
    pixman_f_transform_init_rotate(&turn, 0.0, 1.0);
    expect(pixman_f_transform_invert(&undo, &turn) != 0);
    pixman_f_vector_t v{{1.0, 0.0, 1.0}};
    expect(pixman_f_transform_point(&turn, &v) != 0);
    expect(near(v.v[0], 0.0, 1e-9));
    expect(near(v.v[1], 1.0, 1e-9));

    // A 2x1 source sampled at half its width: each of its pixels covers two of the destination.
    std::vector<std::uint32_t> two{0xff0000ff, 0xff00ff00}, four(4, 0);
    Image source{argb(two, 2, 1)};
    Image dest{argb(four, 4, 1)};
    pixman_transform_t half;
    pixman_transform_init_scale(&half, macros::pixman_fixed_1 / 2, macros::pixman_fixed_1);
    pixman_image_set_transform(source, &half);
    expect(pixman_image_set_filter(source, PIXMAN_FILTER_NEAREST, nullptr, 0) != 0);
    pixman_image_composite32(PIXMAN_OP_SRC, source, nullptr, dest, 0, 0, 0, 0, 0, 0, 4, 1);
    expect(eq(four[0], 0xff0000ffu));
    expect(eq(four[1], 0xff0000ffu));
    expect(eq(four[2], 0xff00ff00u));
    expect(eq(four[3], 0xff00ff00u));
}};

UTest gradient{"a linear gradient runs from its first colour to its last", tag{"pixman"}, [] {
    const pixman_point_fixed_t from{0, 0}, to{macros::pixman_int_to_fixed(256), 0};
    const pixman_gradient_stop_t stops[]{{0, {0, 0, 0, 0xffff}},
                                         {macros::pixman_fixed_1, {0xffff, 0xffff, 0xffff, 0xffff}}};
    Image ramp{pixman_image_create_linear_gradient(&from, &to, stops, 2)};
    std::vector<std::uint32_t> line(256, 0);
    Image dest{argb(line, 256, 1)};
    pixman_image_composite32(PIXMAN_OP_SRC, ramp, nullptr, dest, 0, 0, 0, 0, 0, 0, 256, 1);
    const auto blue = [&](int i) { return static_cast<int>(line[static_cast<std::size_t>(i)] & 0xff); };
    expect(le(blue(0), 2));
    expect(near(blue(128), 128, 2));
    expect(ge(blue(255), 253));
    for (int i = 1; i < 256; ++i) expect(fatal(ge(blue(i), blue(i - 1)))) << i;
}};

UTest trapezoid{"a rectangle as a trapezoid covers its pixels", tag{"pixman"}, [] {
    std::vector<std::uint32_t> mask(2 * 8, 0);  // 8x8 of a8
    Image dest{pixman_image_create_bits_no_clear(PIXMAN_a8, 8, 8, mask.data(), 8)};
    pixman_trapezoid_t trap{};
    trap.top = macros::pixman_int_to_fixed(2);
    trap.bottom = macros::pixman_int_to_fixed(6);
    trap.left = {{macros::pixman_int_to_fixed(1), macros::pixman_int_to_fixed(2)},
                 {macros::pixman_int_to_fixed(1), macros::pixman_int_to_fixed(6)}};
    trap.right = {{macros::pixman_int_to_fixed(7), macros::pixman_int_to_fixed(2)},
                  {macros::pixman_int_to_fixed(7), macros::pixman_int_to_fixed(6)}};
    expect(macros::pixman_trapezoid_valid(&trap));
    pixman_add_trapezoids(dest, 0, 0, 1, &trap);
    const auto* bytes = reinterpret_cast<const unsigned char*>(mask.data());
    expect(eq(static_cast<int>(bytes[3 * 8 + 3]), 0xff));
    expect(eq(static_cast<int>(bytes[0]), 0));
    expect(eq(static_cast<int>(bytes[3 * 8 + 7]), 0));
    expect(eq(static_cast<int>(bytes[6 * 8 + 3]), 0));
}};

UTest glyphs{"a glyph is cached and composited", tag{"pixman"}, [] {
    std::vector<std::uint32_t> shape{0xffffffff};  // 4x1 of a8, fully covered
    Image glyph_image{pixman_image_create_bits_no_clear(PIXMAN_a8, 4, 1, shape.data(), 4)};
    pixman_glyph_cache_t* cache = pixman_glyph_cache_create();
    expect(fatal(cache != nullptr));
    int font = 0, code = 0;
    pixman_glyph_cache_freeze(cache);
    expect(pixman_glyph_cache_lookup(cache, &font, &code) == nullptr);
    const void* glyph = pixman_glyph_cache_insert(cache, &font, &code, 0, 0, glyph_image);
    expect(fatal(glyph != nullptr));
    expect(pixman_glyph_cache_lookup(cache, &font, &code) == glyph);

    const pixman_glyph_t run[]{{1, 0, glyph}};
    std::vector<std::uint32_t> pixels(8, 0xff000000);
    Image dest{argb(pixels, 8, 1)};
    Image white{solid(0xffff, 0xffff, 0xffff, 0xffff)};
    pixman_composite_glyphs_no_mask(PIXMAN_OP_OVER, white, dest, 0, 0, 0, 0, cache, 1, run);
    expect(eq(pixels[0], 0xff000000u));
    expect(eq(pixels[1], 0xffffffffu));
    expect(eq(pixels[4], 0xffffffffu));
    expect(eq(pixels[5], 0xff000000u));
    pixman_glyph_cache_thaw(cache);
    pixman_glyph_cache_destroy(cache);
}};
