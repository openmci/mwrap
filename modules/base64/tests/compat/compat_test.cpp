// compat.base64 through <libbase64.h>.
#include <cstddef>
#include <cstring>

#include <libbase64.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_round_trip{"encode and decode", tag{"compat"}, [] {
    const char text[] = "compat.base64 compat.base64 compat.base64 compat.base64";
    char coded[128];
    char back[128];
    std::size_t coded_size = 0, back_size = 0;
    base64_encode(text, sizeof text - 1, coded, &coded_size, 0);
    expect(eq(coded_size, ((sizeof text - 1) + 2) / 3 * 4));
    expect(eq(base64_decode(coded, coded_size, back, &back_size, 0), 1));
    expect(fatal(eq(back_size, sizeof text - 1)));
    expect(std::memcmp(back, text, back_size) == 0);
}};
