// The textual headers and the macro header beside the module.
#include <mwrap/zxing_cpp/macros.hpp>
#include <ZXing/ZXingCpp.h>

#include <cstddef>

import mcpplibs.mwrap.zxing_cpp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

#define COUNT(NAME, ...) +1

UTest header_mix{"header and module name the same entities", tag{"header mix"}, [] {
    constexpr int formats = 0 ZX_BCF_LIST(COUNT);
    expect(gt(formats, 40));
    const ZXing::Barcode barcode = ZXing::CreateBarcodeFromText("mix", ZXing::BarcodeFormat::DataMatrix);
    const ZXing::Image image = ZXing::WriteBarcodeToImage(barcode, ZXing::WriterOptions().scale(4));
    expect(eq(ZXing::ReadBarcode(image).text(), "mix"));
    expect(eq(ZXing::ReadBarcode(image).extra(ZXing::BarcodeExtra::Version).empty(), false));
}};
