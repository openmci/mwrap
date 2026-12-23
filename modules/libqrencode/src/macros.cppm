// mcpplibs.mwrap.libqrencode.macros — the largest symbol versions of <qrencode.h> under their original
// names in mcpplibs::mwrap::libqrencode::macros (a named module cannot export a macro).
module;
#include <qrencode.h>

namespace mwrap_libqrencode_capture {
inline constexpr auto value_MQRSPEC_VERSION_MAX = (MQRSPEC_VERSION_MAX);
inline constexpr auto value_QRSPEC_VERSION_MAX = (QRSPEC_VERSION_MAX);
}  // namespace mwrap_libqrencode_capture

#undef MQRSPEC_VERSION_MAX
#undef QRSPEC_VERSION_MAX

export module mcpplibs.mwrap.libqrencode.macros;

export namespace mcpplibs::mwrap::libqrencode::macros {
inline constexpr auto MQRSPEC_VERSION_MAX = mwrap_libqrencode_capture::value_MQRSPEC_VERSION_MAX;
inline constexpr auto QRSPEC_VERSION_MAX = mwrap_libqrencode_capture::value_QRSPEC_VERSION_MAX;
}  // namespace mcpplibs::mwrap::libqrencode::macros
