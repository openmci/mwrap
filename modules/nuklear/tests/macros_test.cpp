// The macros that are values and computations, through the module.
import std;
import mcpplibs.mwrap.nuklear;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::nuklear::macros;

static_assert(NK_UTF_SIZE == 4 && NK_INPUT_MAX == 16 && NK_WINDOW_MAX_NAME == 64);
static_assert(NK_FLAG(3) == 8 && NK_MIN(2, 3) == 2 && NK_MAX(2, 3) == 3 && NK_CLAMP(0, 7, 5) == 5);
static_assert(NK_ABS(-4) == 4 && NK_BETWEEN(2, 0, 3) && !NK_BETWEEN(3, 0, 3));
static_assert(NK_INBOX(1, 1, 0, 0, 2, 2) && NK_INTERSECT(0, 0, 4, 4, 2, 2, 4, 4) && !NK_CONTAINS(1, 1, 4, 4, 0, 0, 4, 4));
static_assert(std::is_same_v<NK_UINT32, std::uint32_t> && std::is_same_v<nk_float, float>);

UTest functions{"vector arithmetic, lengths and pointers", tag{"macros"}, [] {
    const struct nk_vec2 a = nk_vec2(1, 2), b = nk_vec2(3, 5);
    expect(eq(nk_vec2_add(a, b).x, 4.0f) and eq(nk_vec2_sub(b, a).y, 3.0f));
    expect(eq(nk_vec2_muls(a, 3).y, 6.0f) and eq(nk_vec2_len_sqr(b), 34.0f));
    int numbers[7] = {};
    expect(eq(NK_LEN(numbers), 7u));
    expect(eq(NK_PTR_TO_UINT(NK_ALIGN_PTR(NK_UINT_TO_PTR(13), 8)), nk_size{16}));
    expect(eq(NK_PTR_TO_UINT(NK_ALIGN_PTR_BACK(NK_UINT_TO_PTR(13), 8)), nk_size{8}));
    struct nk_rect rect = nk_rect(1, 2, 3, 4);
    nk_zero_struct(rect);
    expect(eq(rect.w, 0.0f));
    expect(near(NK_PI, 3.14159f, 1e-4f));
    expect(eq(NK_VERTEX_LAYOUT_END.offset, nk_size{0}));
    expect(NK_STRTOD("1.5", nullptr) == 1.5);
    static_assert(NK_VALUE_PAGE_CAPACITY > 0);
}};
