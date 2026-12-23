// compat.simdutf through its headers: the library is linked and called.
#include <simdutf.h>
#include <simdutf_c.h>

#include <string>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest simdutf_compat_linked{"the library is linked", tag{"compat"}, [] {
    const std::string text = "h\xc3\xa9";
    expect(simdutf::validate_utf8(text.data(), text.size()));
    char16_t out[4] = {};
    expect(eq(simdutf::convert_utf8_to_utf16(text.data(), text.size(), out), 2u));
    expect(simdutf_validate_utf8("ok", 2));
}};
