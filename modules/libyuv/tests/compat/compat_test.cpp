// compat.libyuv alone, through its headers.
#include <libyuv.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest headers{"a conversion through the headers", tag{"compat"}, [] {
    const uint8_t pixel[4] = {255, 255, 255, 255};
    uint8_t y = 0;
    expect(eq(libyuv::ARGBToI400(pixel, 4, &y, 1, 1, 1), 0));
    expect(eq(y, uint8_t{235}));
}};
