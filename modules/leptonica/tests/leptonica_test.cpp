// Images are drawn, transformed, and written to memory and read back in each format the package has.
#include <cstddef>

import mcpplibs.mwrap.leptonica;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::leptonica::macros;

// Two filled rectangles on a 1 bit per pixel image.
PIX* two_boxes() {
    PIX* pix = pixCreate(64, 48, 1);
    BOX* first = boxCreate(4, 4, 10, 10);
    BOX* second = boxCreate(30, 20, 20, 15);
    pixSetInRect(pix, first);
    pixSetInRect(pix, second);
    boxDestroy(&first);
    boxDestroy(&second);
    return pix;
}

bool same(PIX* left, PIX* right) {
    l_int32 equal = 0;
    pixEqual(left, right, &equal);
    return equal == 1;
}

UTest leptonica_components{"connected components and morphology", tag{"api"}, [] {
    setMsgSeverity(L_SEVERITY_NONE);
    PIX* pix = two_boxes();
    BOXA* boxes = pixConnComp(pix, nullptr, 8);
    expect(fatal(boxes != nullptr));
    expect(eq(boxaGetCount(boxes), 2));
    boxaDestroy(&boxes);
    PIX* grown = pixDilateBrick(nullptr, pix, 3, 3);
    l_int32 before = 0;
    l_int32 after = 0;
    pixCountPixels(pix, &before, nullptr);
    pixCountPixels(grown, &after, nullptr);
    expect(eq(before, 400));
    expect(eq(after, 12 * 12 + 22 * 17));
    pixDestroy(&grown);
    pixDestroy(&pix);
    expect(pix == nullptr);
}};

UTest leptonica_formats{"lossless formats round trip in memory", tag{"api"}, [] {
    setMsgSeverity(L_SEVERITY_NONE);
    PIX* bits = two_boxes();
    PIX* gray = pixConvert1To8(nullptr, bits, 255, 40);
    const l_int32 formats[] = {IFF_PNG, IFF_GIF, IFF_BMP, IFF_PNM};
    for (const l_int32 format : formats) {
        l_uint8* data = nullptr;
        std::size_t size = 0;
        expect(fatal(eq(pixWriteMem(&data, &size, bits, format), 0))) << "format " << format;
        PIX* read = pixReadMem(data, size);
        expect(fatal(read != nullptr)) << "format " << format;
        expect(same(read, bits)) << "format " << format;
        pixDestroy(&read);
        lept_free(data);
    }
    l_uint8* data = nullptr;
    std::size_t size = 0;
    PIX* color = pixConvert8To32(gray);
    expect(fatal(eq(pixWriteMemWebP(&data, &size, color, 80, 1), 0)));
    PIX* read = pixReadMem(data, size);
    expect(fatal(read != nullptr));
    expect(eq(pixGetWidth(read), 64));
    pixDestroy(&read);
    lept_free(data);
    // JPEG and TIFF are off in compat.leptonica.
    data = nullptr;
    expect(pixWriteMem(&data, &size, gray, IFF_JFIF_JPEG) != 0);
    expect(pixWriteMem(&data, &size, gray, IFF_TIFF_ZIP) != 0);
    pixDestroy(&color);
    pixDestroy(&gray);
    pixDestroy(&bits);
}};

UTest leptonica_macros{"pixel accessors and value macros", tag{"api"}, [] {
    expect(eq(mcpplibs::mwrap::leptonica::L_RED_SHIFT, 24));
    PIX* pix = pixCreate(8, 1, 8);
    l_uint32* line = pixGetData(pix);
    macros::SET_DATA_BYTE(line, 3, 200);
    expect(eq(macros::GET_DATA_BYTE(line, 3), 200));
    l_uint32 value = 0;
    pixGetPixel(pix, 3, 0, &value);
    expect(eq(value, 200u));
    expect(eq(macros::L_MAX(2, 7), 7));
    expect(eq(macros::L_ABS(-4), 4));
    expect(eq(macros::PIX_NOT(macros::PIX_SRC), 0x3));
    expect(macros::L_FORMAT_IS_TIFF(IFF_TIFF_ZIP));
    pixDestroy(&pix);
}};
