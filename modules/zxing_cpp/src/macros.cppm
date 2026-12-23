// mcpplibs.mwrap.zxing_cpp.macros — the macros of the headers that are values, under their original names in
// mcpplibs::mwrap::zxing_cpp::macros (a named module cannot export a macro): the version, the formats that are
// built, and ZX_BCF_ID as a function.
module;
#include <cstdint>
#include <ZXing/ZXingCpp.h>
#include <ZXing/ZXingC.h>
#include <ZXing/GTIN.h>

namespace mwrap_zxing_cpp_capture {
inline constexpr auto value_ZXING_ENABLE_1D = (ZXING_ENABLE_1D);
inline constexpr auto value_ZXING_ENABLE_AZTEC = (ZXING_ENABLE_AZTEC);
inline constexpr auto value_ZXING_ENABLE_DATAMATRIX = (ZXING_ENABLE_DATAMATRIX);
inline constexpr auto value_ZXING_ENABLE_MAXICODE = (ZXING_ENABLE_MAXICODE);
inline constexpr auto value_ZXING_ENABLE_PDF417 = (ZXING_ENABLE_PDF417);
inline constexpr auto value_ZXING_ENABLE_QRCODE = (ZXING_ENABLE_QRCODE);
inline constexpr auto value_ZXING_VERSION_MAJOR = (ZXING_VERSION_MAJOR);
inline constexpr auto value_ZXING_VERSION_MINOR = (ZXING_VERSION_MINOR);
inline constexpr auto value_ZXING_VERSION_PATCH = (ZXING_VERSION_PATCH);
inline constexpr auto value_ZXING_VERSION_STR = (ZXING_VERSION_STR);
inline constexpr auto value_ZXING_VERSION_SUFFIX = (ZXING_VERSION_SUFFIX);
}  // namespace mwrap_zxing_cpp_capture

#undef ZXING_ENABLE_1D
#undef ZXING_ENABLE_AZTEC
#undef ZXING_ENABLE_DATAMATRIX
#undef ZXING_ENABLE_MAXICODE
#undef ZXING_ENABLE_PDF417
#undef ZXING_ENABLE_QRCODE
#undef ZXING_VERSION_MAJOR
#undef ZXING_VERSION_MINOR
#undef ZXING_VERSION_PATCH
#undef ZXING_VERSION_STR
#undef ZXING_VERSION_SUFFIX

#undef ZX_BCF_ID

export module mcpplibs.mwrap.zxing_cpp.macros;

export namespace mcpplibs::mwrap::zxing_cpp::macros {
inline constexpr auto ZXING_ENABLE_1D = mwrap_zxing_cpp_capture::value_ZXING_ENABLE_1D;
inline constexpr auto ZXING_ENABLE_AZTEC = mwrap_zxing_cpp_capture::value_ZXING_ENABLE_AZTEC;
inline constexpr auto ZXING_ENABLE_DATAMATRIX = mwrap_zxing_cpp_capture::value_ZXING_ENABLE_DATAMATRIX;
inline constexpr auto ZXING_ENABLE_MAXICODE = mwrap_zxing_cpp_capture::value_ZXING_ENABLE_MAXICODE;
inline constexpr auto ZXING_ENABLE_PDF417 = mwrap_zxing_cpp_capture::value_ZXING_ENABLE_PDF417;
inline constexpr auto ZXING_ENABLE_QRCODE = mwrap_zxing_cpp_capture::value_ZXING_ENABLE_QRCODE;
inline constexpr auto ZXING_VERSION_MAJOR = mwrap_zxing_cpp_capture::value_ZXING_VERSION_MAJOR;
inline constexpr auto ZXING_VERSION_MINOR = mwrap_zxing_cpp_capture::value_ZXING_VERSION_MINOR;
inline constexpr auto ZXING_VERSION_PATCH = mwrap_zxing_cpp_capture::value_ZXING_VERSION_PATCH;
inline constexpr auto ZXING_VERSION_STR = mwrap_zxing_cpp_capture::value_ZXING_VERSION_STR;
inline constexpr auto ZXING_VERSION_SUFFIX = mwrap_zxing_cpp_capture::value_ZXING_VERSION_SUFFIX;

// ZX_BCF_ID(symbology, variant): the value of a BarcodeFormat.
constexpr unsigned ZX_BCF_ID(int symbology, int variant) {
    return (static_cast<unsigned>(static_cast<std::uint8_t>(symbology)) << 0) |
           (static_cast<unsigned>(static_cast<std::uint8_t>(variant)) << 8);
}
}  // namespace mcpplibs::mwrap::zxing_cpp::macros
