// mcpplibs.mwrap.pixman.macros — the constants and the computing macros of <pixman.h> (fixed-point
// arithmetic, pixel format codes, the version) under their original names in
// mcpplibs::mwrap::pixman::macros (a named module cannot export a macro).
module;
#include <pixman.h>
#include <pixman-version.h>

namespace mwrap_pixman_capture {
inline constexpr auto value_PIXMAN_MAX_INDEXED = (PIXMAN_MAX_INDEXED);
inline constexpr auto value_PIXMAN_TYPE_A = (PIXMAN_TYPE_A);
inline constexpr auto value_PIXMAN_TYPE_ABGR = (PIXMAN_TYPE_ABGR);
inline constexpr auto value_PIXMAN_TYPE_ARGB = (PIXMAN_TYPE_ARGB);
inline constexpr auto value_PIXMAN_TYPE_ARGB_SRGB = (PIXMAN_TYPE_ARGB_SRGB);
inline constexpr auto value_PIXMAN_TYPE_BGRA = (PIXMAN_TYPE_BGRA);
inline constexpr auto value_PIXMAN_TYPE_COLOR = (PIXMAN_TYPE_COLOR);
inline constexpr auto value_PIXMAN_TYPE_GRAY = (PIXMAN_TYPE_GRAY);
inline constexpr auto value_PIXMAN_TYPE_OTHER = (PIXMAN_TYPE_OTHER);
inline constexpr auto value_PIXMAN_TYPE_RGBA = (PIXMAN_TYPE_RGBA);
inline constexpr auto value_PIXMAN_TYPE_RGBA_FLOAT = (PIXMAN_TYPE_RGBA_FLOAT);
inline constexpr auto value_PIXMAN_TYPE_YUY2 = (PIXMAN_TYPE_YUY2);
inline constexpr auto value_PIXMAN_TYPE_YV12 = (PIXMAN_TYPE_YV12);
inline constexpr auto value_PIXMAN_VERSION = (PIXMAN_VERSION);
inline constexpr auto value_PIXMAN_VERSION_MAJOR = (PIXMAN_VERSION_MAJOR);
inline constexpr auto value_PIXMAN_VERSION_MICRO = (PIXMAN_VERSION_MICRO);
inline constexpr auto value_PIXMAN_VERSION_MINOR = (PIXMAN_VERSION_MINOR);
inline constexpr auto value_PIXMAN_VERSION_STRING = (PIXMAN_VERSION_STRING);
inline constexpr auto value_pixman_fixed_1 = (pixman_fixed_1);
inline constexpr auto value_pixman_fixed_1_minus_e = (pixman_fixed_1_minus_e);
inline constexpr auto value_pixman_fixed_e = (pixman_fixed_e);
inline constexpr auto value_pixman_fixed_minus_1 = (pixman_fixed_minus_1);
inline constexpr auto value_pixman_max_fixed_48_16 = (pixman_max_fixed_48_16);
inline constexpr auto value_pixman_min_fixed_48_16 = (pixman_min_fixed_48_16);
}  // namespace mwrap_pixman_capture

#undef PIXMAN_MAX_INDEXED
#undef PIXMAN_TYPE_A
#undef PIXMAN_TYPE_ABGR
#undef PIXMAN_TYPE_ARGB
#undef PIXMAN_TYPE_ARGB_SRGB
#undef PIXMAN_TYPE_BGRA
#undef PIXMAN_TYPE_COLOR
#undef PIXMAN_TYPE_GRAY
#undef PIXMAN_TYPE_OTHER
#undef PIXMAN_TYPE_RGBA
#undef PIXMAN_TYPE_RGBA_FLOAT
#undef PIXMAN_TYPE_YUY2
#undef PIXMAN_TYPE_YV12
#undef PIXMAN_VERSION
#undef PIXMAN_VERSION_MAJOR
#undef PIXMAN_VERSION_MICRO
#undef PIXMAN_VERSION_MINOR
#undef PIXMAN_VERSION_STRING
#undef pixman_fixed_1
#undef pixman_fixed_1_minus_e
#undef pixman_fixed_e
#undef pixman_fixed_minus_1
#undef pixman_max_fixed_48_16
#undef pixman_min_fixed_48_16

#undef PIXMAN_FORMAT
#undef PIXMAN_FORMAT_A
#undef PIXMAN_FORMAT_B
#undef PIXMAN_FORMAT_BPP
#undef PIXMAN_FORMAT_BYTE
#undef PIXMAN_FORMAT_COLOR
#undef PIXMAN_FORMAT_DEPTH
#undef PIXMAN_FORMAT_G
#undef PIXMAN_FORMAT_R
#undef PIXMAN_FORMAT_RESHIFT
#undef PIXMAN_FORMAT_RGB
#undef PIXMAN_FORMAT_SHIFT
#undef PIXMAN_FORMAT_TYPE
#undef PIXMAN_FORMAT_VIS
#undef PIXMAN_VERSION_ENCODE
#undef pixman_double_to_fixed
#undef pixman_fixed_ceil
#undef pixman_fixed_floor
#undef pixman_fixed_frac
#undef pixman_fixed_fraction
#undef pixman_fixed_to_double
#undef pixman_fixed_to_int
#undef pixman_int_to_fixed
#undef pixman_trapezoid_valid

export module mcpplibs.mwrap.pixman.macros;

export namespace mcpplibs::mwrap::pixman::macros {
inline constexpr auto PIXMAN_MAX_INDEXED = mwrap_pixman_capture::value_PIXMAN_MAX_INDEXED;
inline constexpr auto PIXMAN_TYPE_A = mwrap_pixman_capture::value_PIXMAN_TYPE_A;
inline constexpr auto PIXMAN_TYPE_ABGR = mwrap_pixman_capture::value_PIXMAN_TYPE_ABGR;
inline constexpr auto PIXMAN_TYPE_ARGB = mwrap_pixman_capture::value_PIXMAN_TYPE_ARGB;
inline constexpr auto PIXMAN_TYPE_ARGB_SRGB = mwrap_pixman_capture::value_PIXMAN_TYPE_ARGB_SRGB;
inline constexpr auto PIXMAN_TYPE_BGRA = mwrap_pixman_capture::value_PIXMAN_TYPE_BGRA;
inline constexpr auto PIXMAN_TYPE_COLOR = mwrap_pixman_capture::value_PIXMAN_TYPE_COLOR;
inline constexpr auto PIXMAN_TYPE_GRAY = mwrap_pixman_capture::value_PIXMAN_TYPE_GRAY;
inline constexpr auto PIXMAN_TYPE_OTHER = mwrap_pixman_capture::value_PIXMAN_TYPE_OTHER;
inline constexpr auto PIXMAN_TYPE_RGBA = mwrap_pixman_capture::value_PIXMAN_TYPE_RGBA;
inline constexpr auto PIXMAN_TYPE_RGBA_FLOAT = mwrap_pixman_capture::value_PIXMAN_TYPE_RGBA_FLOAT;
inline constexpr auto PIXMAN_TYPE_YUY2 = mwrap_pixman_capture::value_PIXMAN_TYPE_YUY2;
inline constexpr auto PIXMAN_TYPE_YV12 = mwrap_pixman_capture::value_PIXMAN_TYPE_YV12;
inline constexpr auto PIXMAN_VERSION = mwrap_pixman_capture::value_PIXMAN_VERSION;
inline constexpr auto PIXMAN_VERSION_MAJOR = mwrap_pixman_capture::value_PIXMAN_VERSION_MAJOR;
inline constexpr auto PIXMAN_VERSION_MICRO = mwrap_pixman_capture::value_PIXMAN_VERSION_MICRO;
inline constexpr auto PIXMAN_VERSION_MINOR = mwrap_pixman_capture::value_PIXMAN_VERSION_MINOR;
inline constexpr auto PIXMAN_VERSION_STRING = mwrap_pixman_capture::value_PIXMAN_VERSION_STRING;
inline constexpr auto pixman_fixed_1 = mwrap_pixman_capture::value_pixman_fixed_1;
inline constexpr auto pixman_fixed_1_minus_e = mwrap_pixman_capture::value_pixman_fixed_1_minus_e;
inline constexpr auto pixman_fixed_e = mwrap_pixman_capture::value_pixman_fixed_e;
inline constexpr auto pixman_fixed_minus_1 = mwrap_pixman_capture::value_pixman_fixed_minus_1;
inline constexpr auto pixman_max_fixed_48_16 = mwrap_pixman_capture::value_pixman_max_fixed_48_16;
inline constexpr auto pixman_min_fixed_48_16 = mwrap_pixman_capture::value_pixman_min_fixed_48_16;

// 16.16 fixed point.
constexpr ::pixman_fixed_t pixman_int_to_fixed(int i) {
    return static_cast<::pixman_fixed_t>(static_cast<::uint32_t>(i) << 16);
}
constexpr int pixman_fixed_to_int(::pixman_fixed_t f) { return static_cast<int>(f >> 16); }
constexpr double pixman_fixed_to_double(::pixman_fixed_t f) { return f / static_cast<double>(pixman_fixed_1); }
constexpr ::pixman_fixed_t pixman_double_to_fixed(double d) { return static_cast<::pixman_fixed_t>(d * 65536.0); }
constexpr ::pixman_fixed_t pixman_fixed_frac(::pixman_fixed_t f) { return f & pixman_fixed_1_minus_e; }
constexpr ::pixman_fixed_t pixman_fixed_fraction(::pixman_fixed_t f) { return f & pixman_fixed_1_minus_e; }
constexpr ::pixman_fixed_t pixman_fixed_floor(::pixman_fixed_t f) { return f & ~pixman_fixed_1_minus_e; }
constexpr ::pixman_fixed_t pixman_fixed_ceil(::pixman_fixed_t f) {
    return pixman_fixed_floor(f + pixman_fixed_1_minus_e);
}
// Pixel format codes.
constexpr int PIXMAN_FORMAT(int bpp, int type, int a, int r, int g, int b) {
    return (bpp << 24) | (type << 16) | (a << 12) | (r << 8) | (g << 4) | b;
}
constexpr int PIXMAN_FORMAT_BYTE(int bpp, int type, int a, int r, int g, int b) {
    return ((bpp >> 3) << 24) | (3 << 22) | (type << 16) | ((a >> 3) << 12) | ((r >> 3) << 8) |
           ((g >> 3) << 4) | (b >> 3);
}
constexpr int PIXMAN_FORMAT_RESHIFT(int val, int ofs, int num) {
    return ((val >> ofs) & ((1 << num) - 1)) << ((val >> 22) & 3);
}
constexpr int PIXMAN_FORMAT_BPP(int f) { return PIXMAN_FORMAT_RESHIFT(f, 24, 8); }
constexpr ::uint32_t PIXMAN_FORMAT_SHIFT(int f) { return static_cast<::uint32_t>((f >> 22) & 3); }
constexpr int PIXMAN_FORMAT_TYPE(int f) { return (f >> 16) & 0x3f; }
constexpr int PIXMAN_FORMAT_A(int f) { return PIXMAN_FORMAT_RESHIFT(f, 12, 4); }
constexpr int PIXMAN_FORMAT_R(int f) { return PIXMAN_FORMAT_RESHIFT(f, 8, 4); }
constexpr int PIXMAN_FORMAT_G(int f) { return PIXMAN_FORMAT_RESHIFT(f, 4, 4); }
constexpr int PIXMAN_FORMAT_B(int f) { return PIXMAN_FORMAT_RESHIFT(f, 0, 4); }
constexpr int PIXMAN_FORMAT_RGB(int f) { return f & 0xfff; }
constexpr int PIXMAN_FORMAT_VIS(int f) { return f & 0xffff; }
constexpr int PIXMAN_FORMAT_DEPTH(int f) {
    return PIXMAN_FORMAT_A(f) + PIXMAN_FORMAT_R(f) + PIXMAN_FORMAT_G(f) + PIXMAN_FORMAT_B(f);
}
constexpr bool PIXMAN_FORMAT_COLOR(int f) {
    const int type = PIXMAN_FORMAT_TYPE(f);
    return type == PIXMAN_TYPE_ARGB || type == PIXMAN_TYPE_ABGR || type == PIXMAN_TYPE_BGRA ||
           type == PIXMAN_TYPE_RGBA || type == PIXMAN_TYPE_RGBA_FLOAT;
}
constexpr bool pixman_trapezoid_valid(const ::pixman_trapezoid_t* t) {
    return t->left.p1.y != t->left.p2.y && t->right.p1.y != t->right.p2.y && t->bottom > t->top;
}
constexpr int PIXMAN_VERSION_ENCODE(int major, int minor, int micro) {
    return major * 10000 + minor * 100 + micro;
}
}  // namespace mcpplibs::mwrap::pixman::macros
