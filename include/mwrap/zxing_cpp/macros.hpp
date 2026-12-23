// <mwrap/zxing_cpp/macros.hpp> — the macro of ZXing-C++ that has to stay one, for a unit that imports
// mcpplibs.mwrap.zxing_cpp. Include it before the first import.
//
// ZX_BCF_LIST(X) expands X once for every barcode format, with its name, symbology, variant, flags, zint id,
// whether it is built and its readable name. It is upstream's definition, from <ZXing/BarcodeFormat.h>.
// kept: ZX_BCF_LIST
#ifndef MWRAP_ZXING_CPP_MACROS_HPP
#define MWRAP_ZXING_CPP_MACROS_HPP

#include <ZXing/BarcodeFormat.h>

#endif
