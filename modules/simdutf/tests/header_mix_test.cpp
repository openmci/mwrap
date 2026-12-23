// The headers and the module in one translation unit name the same entities.
#include <simdutf.h>
#include <simdutf_c.h>

#include <array>
#include <span>

import mcpplibs.mwrap.simdutf;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

constexpr bool both_at_compile_time() {
    constexpr std::array<char, 2> text{'o', 'k'};
    return simdutf::validate_utf8(std::span<const char>{text});
}
static_assert(both_at_compile_time());

UTest simdutf_header_mix{"the header's functions and the module's", tag{"header mix"}, [] {
    expect(simdutf::validate_utf8("ok", 2));
    expect(simdutf_validate_utf8("ok", 2));
    expect(eq(simdutf::SIMDUTF_VERSION_MAJOR + 0, 9));
    expect(eq(SIMDUTF_FEATURE_UTF8, 1));
}};
