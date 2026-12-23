// compat.libavif through the upstream header: a lossless still image decodes to the samples it was made from.
#include <avif/avif.h>

#include "avif_vectors.h"

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest libavif_compat{"a lossless still image", tag{"compat"}, [] {
    avifDecoder* decoder = avifDecoderCreate();
    expect(fatal(decoder != nullptr));
    avifImage* image = avifImageCreateEmpty();
    expect(fatal(eq(avifDecoderReadMemory(decoder, image, avif_still, sizeof avif_still), AVIF_RESULT_OK)));
    expect(eq(image->width, 32u));
    expect(eq(image->height, 24u));
    expect(eq(image->depth, 8u));
    expect(image->yuvFormat == AVIF_PIXEL_FORMAT_YUV420);
    bool same = true;
    for (unsigned y = 0; y < 24; ++y)
        for (unsigned x = 0; x < 32; ++x)
            same = same && image->yuvPlanes[AVIF_CHAN_Y][y * image->yuvRowBytes[AVIF_CHAN_Y] + x] == (x * 5 + y * 3) % 256;
    expect(same) << "luma samples";
    avifImageDestroy(image);
    avifDecoderDestroy(decoder);
}};
