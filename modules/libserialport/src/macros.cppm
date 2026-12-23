// mcpplibs.mwrap.libserialport.macros — the version constants of <libserialport.h> under their original
// names in mcpplibs::mwrap::libserialport::macros (a named module cannot export a macro).
module;
#include <libserialport.h>

namespace mwrap_libserialport_capture {
inline constexpr auto value_SP_LIB_VERSION_AGE = (SP_LIB_VERSION_AGE);
inline constexpr auto value_SP_LIB_VERSION_CURRENT = (SP_LIB_VERSION_CURRENT);
inline constexpr auto value_SP_LIB_VERSION_REVISION = (SP_LIB_VERSION_REVISION);
inline constexpr auto value_SP_LIB_VERSION_STRING = (SP_LIB_VERSION_STRING);
inline constexpr auto value_SP_PACKAGE_VERSION_MAJOR = (SP_PACKAGE_VERSION_MAJOR);
inline constexpr auto value_SP_PACKAGE_VERSION_MICRO = (SP_PACKAGE_VERSION_MICRO);
inline constexpr auto value_SP_PACKAGE_VERSION_MINOR = (SP_PACKAGE_VERSION_MINOR);
inline constexpr auto value_SP_PACKAGE_VERSION_STRING = (SP_PACKAGE_VERSION_STRING);
}  // namespace mwrap_libserialport_capture

#undef SP_LIB_VERSION_AGE
#undef SP_LIB_VERSION_CURRENT
#undef SP_LIB_VERSION_REVISION
#undef SP_LIB_VERSION_STRING
#undef SP_PACKAGE_VERSION_MAJOR
#undef SP_PACKAGE_VERSION_MICRO
#undef SP_PACKAGE_VERSION_MINOR
#undef SP_PACKAGE_VERSION_STRING

export module mcpplibs.mwrap.libserialport.macros;

export namespace mcpplibs::mwrap::libserialport::macros {
inline constexpr auto SP_LIB_VERSION_AGE = mwrap_libserialport_capture::value_SP_LIB_VERSION_AGE;
inline constexpr auto SP_LIB_VERSION_CURRENT = mwrap_libserialport_capture::value_SP_LIB_VERSION_CURRENT;
inline constexpr auto SP_LIB_VERSION_REVISION = mwrap_libserialport_capture::value_SP_LIB_VERSION_REVISION;
inline constexpr auto SP_LIB_VERSION_STRING = mwrap_libserialport_capture::value_SP_LIB_VERSION_STRING;
inline constexpr auto SP_PACKAGE_VERSION_MAJOR = mwrap_libserialport_capture::value_SP_PACKAGE_VERSION_MAJOR;
inline constexpr auto SP_PACKAGE_VERSION_MICRO = mwrap_libserialport_capture::value_SP_PACKAGE_VERSION_MICRO;
inline constexpr auto SP_PACKAGE_VERSION_MINOR = mwrap_libserialport_capture::value_SP_PACKAGE_VERSION_MINOR;
inline constexpr auto SP_PACKAGE_VERSION_STRING = mwrap_libserialport_capture::value_SP_PACKAGE_VERSION_STRING;
}  // namespace mcpplibs::mwrap::libserialport::macros
