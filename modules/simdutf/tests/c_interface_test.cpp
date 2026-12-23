// The C interface.
#include <string_view>

import mcpplibs.mwrap.simdutf;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest simdutf_c{"validate, transcode and encode", tag{"c"}, [] {
    const char text[] = "a\xe2\x82\xac";
    expect(simdutf_validate_utf8(text, 4));
    char16_t out[4] = {};
    expect(eq(simdutf_convert_utf8_to_utf16le(text, 4, out), 2u));
    expect(out[1] == u'\u20ac');
    const simdutf_result bad = simdutf_validate_utf8_with_errors("\xc3", 1);
    expect(bad.error == SIMDUTF_ERROR_TOO_SHORT);
    char encoded[8] = {};
    expect(eq(simdutf_binary_to_base64("hi", 2, encoded, SIMDUTF_BASE64_DEFAULT), 4u));
    expect(eq(std::string_view(encoded, 4), std::string_view{"aGk="}));
}};
