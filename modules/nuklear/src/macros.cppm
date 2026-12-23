// mcpplibs.mwrap.nuklear.macros — the macros of <nuklear.h> that are values, types or computations, under their
// original names in mcpplibs::mwrap::nuklear::macros (a named module cannot export a macro). The stack sizes and
// limits are those the module is built with.
module;
#include <cstddef>
#include <cstring>
#include <nuklear.h>

namespace mwrap_nuklear_capture {
inline constexpr auto value_NK_BUTTON_BEHAVIOR_STACK_SIZE = (NK_BUTTON_BEHAVIOR_STACK_SIZE);
inline constexpr auto value_NK_CHART_MAX_SLOT = (NK_CHART_MAX_SLOT);
inline constexpr auto value_NK_COLOR_STACK_SIZE = (NK_COLOR_STACK_SIZE);
inline constexpr auto value_NK_EDIT_COMMITED = (NK_EDIT_COMMITED);
inline constexpr auto value_NK_FLAGS_STACK_SIZE = (NK_FLAGS_STACK_SIZE);
inline constexpr auto value_NK_FLOAT_STACK_SIZE = (NK_FLOAT_STACK_SIZE);
inline constexpr auto value_NK_FONT_STACK_SIZE = (NK_FONT_STACK_SIZE);
inline constexpr auto value_NK_INPUT_MAX = (NK_INPUT_MAX);
inline constexpr auto value_NK_MAX_FLOAT_PRECISION = (NK_MAX_FLOAT_PRECISION);
inline constexpr auto value_NK_MAX_LAYOUT_ROW_TEMPLATE_COLUMNS = (NK_MAX_LAYOUT_ROW_TEMPLATE_COLUMNS);
inline constexpr auto value_NK_MAX_NUMBER_BUFFER = (NK_MAX_NUMBER_BUFFER);
inline constexpr auto value_NK_PI = (NK_PI);
inline constexpr auto value_NK_PI_HALF = (NK_PI_HALF);
inline constexpr auto value_NK_SCROLLBAR_HIDING_TIMEOUT = (NK_SCROLLBAR_HIDING_TIMEOUT);
inline constexpr auto value_NK_STRTOD = (NK_STRTOD);
inline constexpr auto value_NK_STYLE_ITEM_STACK_SIZE = (NK_STYLE_ITEM_STACK_SIZE);
inline constexpr auto value_NK_TEXTEDIT_UNDOCHARCOUNT = (NK_TEXTEDIT_UNDOCHARCOUNT);
inline constexpr auto value_NK_TEXTEDIT_UNDOSTATECOUNT = (NK_TEXTEDIT_UNDOSTATECOUNT);
inline constexpr auto value_NK_UNDEFINED = (NK_UNDEFINED);
inline constexpr auto value_NK_UTF_INVALID = (NK_UTF_INVALID);
inline constexpr auto value_NK_UTF_SIZE = (NK_UTF_SIZE);
inline constexpr auto value_NK_VALUE_PAGE_CAPACITY = (NK_VALUE_PAGE_CAPACITY);
inline constexpr auto value_NK_VECTOR_STACK_SIZE = (NK_VECTOR_STACK_SIZE);
inline constexpr auto value_NK_WIDGET_DISABLED_FACTOR = (NK_WIDGET_DISABLED_FACTOR);
inline constexpr auto value_NK_WINDOW_MAX_NAME = (NK_WINDOW_MAX_NAME);
using NK_INT8_type = NK_INT8;
using NK_INT16_type = NK_INT16;
using NK_INT32_type = NK_INT32;
using NK_UINT8_type = NK_UINT8;
using NK_UINT16_type = NK_UINT16;
using NK_UINT32_type = NK_UINT32;
using NK_SIZE_TYPE_type = NK_SIZE_TYPE;
using NK_POINTER_TYPE_type = NK_POINTER_TYPE;
using NK_BOOL_type = NK_BOOL;
using nk_float_type = nk_float;
inline constexpr struct nk_draw_vertex_layout_element vertex_layout_end{NK_VERTEX_LAYOUT_END};
}  // namespace mwrap_nuklear_capture

#undef NK_BOOL
#undef NK_BUTTON_BEHAVIOR_STACK_SIZE
#undef NK_CHART_MAX_SLOT
#undef NK_COLOR_STACK_SIZE
#undef NK_EDIT_COMMITED
#undef NK_FLAGS_STACK_SIZE
#undef NK_FLOAT_STACK_SIZE
#undef NK_FONT_STACK_SIZE
#undef NK_INPUT_MAX
#undef NK_INT16
#undef NK_INT32
#undef NK_INT8
#undef NK_MAX_FLOAT_PRECISION
#undef NK_MAX_LAYOUT_ROW_TEMPLATE_COLUMNS
#undef NK_MAX_NUMBER_BUFFER
#undef NK_PI
#undef NK_PI_HALF
#undef NK_POINTER_TYPE
#undef NK_SCROLLBAR_HIDING_TIMEOUT
#undef NK_SIZE_TYPE
#undef NK_STRTOD
#undef NK_STYLE_ITEM_STACK_SIZE
#undef NK_TEXTEDIT_UNDOCHARCOUNT
#undef NK_TEXTEDIT_UNDOSTATECOUNT
#undef NK_UINT16
#undef NK_UINT32
#undef NK_UINT8
#undef NK_UNDEFINED
#undef NK_UTF_INVALID
#undef NK_UTF_SIZE
#undef NK_VALUE_PAGE_CAPACITY
#undef NK_VECTOR_STACK_SIZE
#undef NK_VERTEX_LAYOUT_END
#undef NK_WIDGET_DISABLED_FACTOR
#undef NK_WINDOW_MAX_NAME
#undef nk_float

#undef NK_ABS
#undef NK_ALIGN_PTR
#undef NK_ALIGN_PTR_BACK
#undef NK_BETWEEN
#undef NK_CLAMP
#undef NK_CONTAINS
#undef NK_FLAG
#undef NK_INBOX
#undef NK_INTERSECT
#undef NK_LEN
#undef NK_MAX
#undef NK_MIN
#undef NK_PTR_TO_UINT
#undef NK_SATURATE
#undef NK_UINT_TO_PTR
#undef NK_UNUSED
#undef nk_vec2_add
#undef nk_vec2_len_sqr
#undef nk_vec2_muls
#undef nk_vec2_sub
#undef nk_widget_fitting
#undef nk_zero_struct

export module mcpplibs.mwrap.nuklear.macros;

// A struct and a function of one name: exported here too, or GCC 16 loses the struct in an importer
// of mcpplibs.mwrap.nuklear (this unit's helpers use it).
export using ::nk_vec2;

export namespace mcpplibs::mwrap::nuklear::macros {
using NK_BOOL = mwrap_nuklear_capture::NK_BOOL_type;
inline constexpr auto NK_BUTTON_BEHAVIOR_STACK_SIZE = mwrap_nuklear_capture::value_NK_BUTTON_BEHAVIOR_STACK_SIZE;
inline constexpr auto NK_CHART_MAX_SLOT = mwrap_nuklear_capture::value_NK_CHART_MAX_SLOT;
inline constexpr auto NK_COLOR_STACK_SIZE = mwrap_nuklear_capture::value_NK_COLOR_STACK_SIZE;
inline constexpr auto NK_EDIT_COMMITED = mwrap_nuklear_capture::value_NK_EDIT_COMMITED;
inline constexpr auto NK_FLAGS_STACK_SIZE = mwrap_nuklear_capture::value_NK_FLAGS_STACK_SIZE;
inline constexpr auto NK_FLOAT_STACK_SIZE = mwrap_nuklear_capture::value_NK_FLOAT_STACK_SIZE;
inline constexpr auto NK_FONT_STACK_SIZE = mwrap_nuklear_capture::value_NK_FONT_STACK_SIZE;
inline constexpr auto NK_INPUT_MAX = mwrap_nuklear_capture::value_NK_INPUT_MAX;
using NK_INT16 = mwrap_nuklear_capture::NK_INT16_type;
using NK_INT32 = mwrap_nuklear_capture::NK_INT32_type;
using NK_INT8 = mwrap_nuklear_capture::NK_INT8_type;
inline constexpr auto NK_MAX_FLOAT_PRECISION = mwrap_nuklear_capture::value_NK_MAX_FLOAT_PRECISION;
inline constexpr auto NK_MAX_LAYOUT_ROW_TEMPLATE_COLUMNS = mwrap_nuklear_capture::value_NK_MAX_LAYOUT_ROW_TEMPLATE_COLUMNS;
inline constexpr auto NK_MAX_NUMBER_BUFFER = mwrap_nuklear_capture::value_NK_MAX_NUMBER_BUFFER;
inline constexpr auto NK_PI = mwrap_nuklear_capture::value_NK_PI;
inline constexpr auto NK_PI_HALF = mwrap_nuklear_capture::value_NK_PI_HALF;
using NK_POINTER_TYPE = mwrap_nuklear_capture::NK_POINTER_TYPE_type;
inline constexpr auto NK_SCROLLBAR_HIDING_TIMEOUT = mwrap_nuklear_capture::value_NK_SCROLLBAR_HIDING_TIMEOUT;
using NK_SIZE_TYPE = mwrap_nuklear_capture::NK_SIZE_TYPE_type;
inline constexpr auto NK_STRTOD = mwrap_nuklear_capture::value_NK_STRTOD;
inline constexpr auto NK_STYLE_ITEM_STACK_SIZE = mwrap_nuklear_capture::value_NK_STYLE_ITEM_STACK_SIZE;
inline constexpr auto NK_TEXTEDIT_UNDOCHARCOUNT = mwrap_nuklear_capture::value_NK_TEXTEDIT_UNDOCHARCOUNT;
inline constexpr auto NK_TEXTEDIT_UNDOSTATECOUNT = mwrap_nuklear_capture::value_NK_TEXTEDIT_UNDOSTATECOUNT;
using NK_UINT16 = mwrap_nuklear_capture::NK_UINT16_type;
using NK_UINT32 = mwrap_nuklear_capture::NK_UINT32_type;
using NK_UINT8 = mwrap_nuklear_capture::NK_UINT8_type;
inline constexpr auto NK_UNDEFINED = mwrap_nuklear_capture::value_NK_UNDEFINED;
inline constexpr auto NK_UTF_INVALID = mwrap_nuklear_capture::value_NK_UTF_INVALID;
inline constexpr auto NK_UTF_SIZE = mwrap_nuklear_capture::value_NK_UTF_SIZE;
inline constexpr auto NK_VALUE_PAGE_CAPACITY = mwrap_nuklear_capture::value_NK_VALUE_PAGE_CAPACITY;
inline constexpr auto NK_VECTOR_STACK_SIZE = mwrap_nuklear_capture::value_NK_VECTOR_STACK_SIZE;
inline constexpr struct nk_draw_vertex_layout_element NK_VERTEX_LAYOUT_END = mwrap_nuklear_capture::vertex_layout_end;
inline constexpr auto NK_WIDGET_DISABLED_FACTOR = mwrap_nuklear_capture::value_NK_WIDGET_DISABLED_FACTOR;
inline constexpr auto NK_WINDOW_MAX_NAME = mwrap_nuklear_capture::value_NK_WINDOW_MAX_NAME;
using nk_float = mwrap_nuklear_capture::nk_float_type;

// The arithmetic and geometry macros as functions: each argument is evaluated once.
constexpr int NK_FLAG(int x) { return 1 << x; }
template <class T>
constexpr void NK_UNUSED(const T&) {}
template <class T>
constexpr T NK_ABS(T a) { return a < 0 ? static_cast<T>(-a) : a; }
template <class A, class B>
constexpr auto NK_MIN(A a, B b) { return a < b ? a : b; }
template <class A, class B>
constexpr auto NK_MAX(A a, B b) { return a < b ? b : a; }
template <class I, class V, class X>
constexpr auto NK_CLAMP(I i, V v, X x) { return NK_MAX(NK_MIN(v, x), i); }
template <class T>
constexpr auto NK_SATURATE(T x) { return NK_MAX(0, NK_MIN(1.0f, x)); }
template <class T, std::size_t N>
constexpr std::size_t NK_LEN(const T (&)[N]) { return N; }
template <class X, class A, class B>
constexpr bool NK_BETWEEN(X x, A a, B b) { return a <= x && x < b; }
template <class P, class Q, class X, class Y, class W, class H>
constexpr bool NK_INBOX(P px, Q py, X x, Y y, W w, H h) {
    return NK_BETWEEN(px, x, x + w) && NK_BETWEEN(py, y, y + h);
}
template <class X, class Y, class W, class H, class A, class B, class C, class D>
constexpr bool NK_CONTAINS(X x, Y y, W w, H h, A bx, B by, C bw, D bh) {
    return NK_INBOX(x, y, bx, by, bw, bh) && NK_INBOX(x + w, y + h, bx, by, bw, bh);
}
template <class X, class Y, class W, class H, class A, class B, class C, class D>
constexpr bool NK_INTERSECT(X x0, Y y0, W w0, H h0, A x1, B y1, C w1, D h1) {
    return x1 < x0 + w0 && x0 < x1 + w1 && y1 < y0 + h0 && y0 < y1 + h1;
}
inline nk_size NK_PTR_TO_UINT(const void* x) { return reinterpret_cast<nk_size>(x); }
inline void* NK_UINT_TO_PTR(nk_size x) { return reinterpret_cast<void*>(x); }
inline void* NK_ALIGN_PTR(const void* x, nk_size mask) {
    return NK_UINT_TO_PTR((NK_PTR_TO_UINT(x) + (mask - 1)) & ~(mask - 1));
}
inline void* NK_ALIGN_PTR_BACK(const void* x, nk_size mask) { return NK_UINT_TO_PTR(NK_PTR_TO_UINT(x) & ~(mask - 1)); }
template <class A, class B>
struct nk_vec2 nk_vec2_add(const A& a, const B& b) { return ::nk_vec2(a.x + b.x, a.y + b.y); }
template <class A, class B>
struct nk_vec2 nk_vec2_sub(const A& a, const B& b) { return ::nk_vec2(a.x - b.x, a.y - b.y); }
template <class A>
struct nk_vec2 nk_vec2_muls(const A& a, float t) { return ::nk_vec2(a.x * t, a.y * t); }
template <class A>
constexpr auto nk_vec2_len_sqr(const A& a) { return a.x * a.x + a.y * a.y; }
template <class T>
void nk_zero_struct(T& s) { std::memset(&s, 0, sizeof(s)); }
// Upstream's macro ignores the padding.
template <class P>
enum nk_widget_layout_states nk_widget_fitting(struct nk_rect* bounds, struct nk_context* context, const P&) {
    return ::nk_widget(bounds, context);
}
}  // namespace mcpplibs::mwrap::nuklear::macros
