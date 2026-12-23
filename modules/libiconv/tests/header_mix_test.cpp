// <iconv.h> and the module in one translation unit: the header's macros name the module's functions.
#include <cstddef>
#include <iconv.h>

import mcpplibs.mwrap.libiconv;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a converter opened through the header is the module's", tag{"header mix"}, [] {
    const iconv_t cd = iconv_open("UTF-8", "ISO-8859-1");
    expect(fatal(cd != reinterpret_cast<iconv_t>(-1)));
    char input[] = "\xe9";
    char output[4]{};
    char* in = input;
    char* out = output;
    std::size_t in_left = 1;
    std::size_t out_left = sizeof output;
    expect(eq(::libiconv(cd, &in, &in_left, &out, &out_left), std::size_t{0}));
    expect(eq(output[0], '\xc3'));
    expect(eq(output[1], '\xa9'));
    expect(eq(::libiconv_close(cd), 0));
}};
