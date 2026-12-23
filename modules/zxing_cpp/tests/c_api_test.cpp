// The C interface of the same library, through the module.
#include <cstring>

import mcpplibs.mwrap.zxing_cpp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest c_interface{"a symbol written and read with the ZXing_ functions", tag{"zxing"}, [] {
    ZXing_CreatorOptions* creator = ZXing_CreatorOptions_new(ZXing_BarcodeFormat_QRCode);
    ZXing_Barcode* written = ZXing_CreateBarcodeFromText("from C", 0, creator);
    expect(fatal(written != nullptr));
    ZXing_WriterOptions* writer = ZXing_WriterOptions_new();
    ZXing_WriterOptions_setScale(writer, 4);
    expect(eq(ZXing_WriterOptions_getScale(writer), 4));
    ZXing_Image* image = ZXing_WriteBarcodeToImage(written, writer);
    expect(fatal(image != nullptr));
    ZXing_ImageView* view = ZXing_ImageView_new(ZXing_Image_data(image), ZXing_Image_width(image),
                                                ZXing_Image_height(image), ZXing_ImageFormat_Lum, 0, 0);
    ZXing_ReaderOptions* reader = ZXing_ReaderOptions_new();
    ZXing_ReaderOptions_setTryHarder(reader, true);
    ZXing_Barcodes* read = ZXing_ReadBarcodes(view, reader);
    expect(fatal(read != nullptr));
    expect(fatal(eq(ZXing_Barcodes_size(read), 1)));
    char* text = ZXing_Barcode_text(ZXing_Barcodes_at(read, 0));
    expect(eq(std::strcmp(text, "from C"), 0));
    ZXing_free(text);
    ZXing_Barcodes_delete(read);
    ZXing_ReaderOptions_delete(reader);
    ZXing_ImageView_delete(view);
    ZXing_Image_delete(image);
    ZXing_WriterOptions_delete(writer);
    ZXing_Barcode_delete(written);
    ZXing_CreatorOptions_delete(creator);
}};
