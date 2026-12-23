// The headers and the module in one translation unit: the same entities.
#include <avif/avif_cxx.h>

import mcpplibs.mwrap.libavif;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest libavif_header_mix{"an image made through the module has the header's defaults", tag{"header mix"}, [] {
    avif::ImagePtr image{::avifImageCreate(4, 2, 8, AVIF_PIXEL_FORMAT_YUV444)};
    expect(fatal(image != nullptr));
    expect(eq(image->width, 4u));
    expect(image->yuvRange == AVIF_RANGE_FULL);
}};
