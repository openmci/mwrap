// compat.leptonica through <leptonica/allheaders.h>: an image goes through PNG in memory.
#include <leptonica/allheaders.h>

#include <cstddef>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.leptonica writes and reads a PNG", tag{"compat"}, [] {
    PIX* pix = pixCreate(5, 4, 8);
    pixSetPixel(pix, 2, 1, 99);
    l_uint8* data = nullptr;
    std::size_t size = 0;
    expect(fatal(pixWriteMem(&data, &size, pix, IFF_PNG) == 0));
    PIX* read = pixReadMem(data, size);
    expect(fatal(read != nullptr));
    l_uint32 value = 0;
    pixGetPixel(read, 2, 1, &value);
    expect(value == 99u);
    pixDestroy(&read);
    pixDestroy(&pix);
    lept_free(data);
}};
