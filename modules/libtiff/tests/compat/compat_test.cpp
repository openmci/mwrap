#include <tiffio.h>

#include <cstdio>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libtiff writes and reads a small Deflate image", tag{"compat"}, [] {
    const char* path = "compat-libtiff-test.tif";
    TIFF* tif = TIFFOpen(path, "w");
    expect(fatal(tif != nullptr));
    TIFFSetField(tif, TIFFTAG_IMAGEWIDTH, 4);
    TIFFSetField(tif, TIFFTAG_IMAGELENGTH, 1);
    TIFFSetField(tif, TIFFTAG_SAMPLESPERPIXEL, 1);
    TIFFSetField(tif, TIFFTAG_BITSPERSAMPLE, 8);
    TIFFSetField(tif, TIFFTAG_PHOTOMETRIC, PHOTOMETRIC_MINISBLACK);
    TIFFSetField(tif, TIFFTAG_COMPRESSION, COMPRESSION_ADOBE_DEFLATE);
    unsigned char row[4] = {1, 2, 3, 4};
    expect(eq(TIFFWriteScanline(tif, row, 0, 0), 1));
    TIFFClose(tif);
    tif = TIFFOpen(path, "r");
    expect(fatal(tif != nullptr));
    unsigned char back[4] = {};
    expect(eq(TIFFReadScanline(tif, back, 0, 0), 1));
    expect(back[3] == 4);
    TIFFClose(tif);
    ::remove(path);
}};
