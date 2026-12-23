// mcpplibs.mwrap.libdeflate.macros — the version macros of <libdeflate.h> under their original names in
// mcpplibs::mwrap::libdeflate::macros (a named module cannot export a macro).
module;
#include <libdeflate.h>

namespace mwrap_libdeflate_capture {
inline constexpr auto value_LIBDEFLATE_VERSION_MAJOR = (LIBDEFLATE_VERSION_MAJOR);
inline constexpr auto value_LIBDEFLATE_VERSION_MINOR = (LIBDEFLATE_VERSION_MINOR);
inline constexpr auto value_LIBDEFLATE_VERSION_STRING = (LIBDEFLATE_VERSION_STRING);
}  // namespace mwrap_libdeflate_capture

#undef LIBDEFLATE_VERSION_MAJOR
#undef LIBDEFLATE_VERSION_MINOR
#undef LIBDEFLATE_VERSION_STRING

export module mcpplibs.mwrap.libdeflate.macros;

export namespace mcpplibs::mwrap::libdeflate::macros {
inline constexpr auto LIBDEFLATE_VERSION_MAJOR = mwrap_libdeflate_capture::value_LIBDEFLATE_VERSION_MAJOR;
inline constexpr auto LIBDEFLATE_VERSION_MINOR = mwrap_libdeflate_capture::value_LIBDEFLATE_VERSION_MINOR;
inline constexpr auto LIBDEFLATE_VERSION_STRING = mwrap_libdeflate_capture::value_LIBDEFLATE_VERSION_STRING;
}  // namespace mcpplibs::mwrap::libdeflate::macros
