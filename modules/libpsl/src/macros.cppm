// mcpplibs.mwrap.libpsl.macros — the version and the rule types of <libpsl.h> under their original names
// in mcpplibs::mwrap::libpsl::macros (a named module cannot export a macro).
module;
#include <libpsl.h>

namespace mwrap_libpsl_capture {
inline constexpr auto value_PSL_TYPE_ANY = (PSL_TYPE_ANY);
inline constexpr auto value_PSL_TYPE_ICANN = (PSL_TYPE_ICANN);
inline constexpr auto value_PSL_TYPE_NO_STAR_RULE = (PSL_TYPE_NO_STAR_RULE);
inline constexpr auto value_PSL_TYPE_PRIVATE = (PSL_TYPE_PRIVATE);
inline constexpr auto value_PSL_VERSION = (PSL_VERSION);
inline constexpr auto value_PSL_VERSION_MAJOR = (PSL_VERSION_MAJOR);
inline constexpr auto value_PSL_VERSION_MINOR = (PSL_VERSION_MINOR);
inline constexpr auto value_PSL_VERSION_NUMBER = (PSL_VERSION_NUMBER);
inline constexpr auto value_PSL_VERSION_PATCH = (PSL_VERSION_PATCH);
}  // namespace mwrap_libpsl_capture

#undef PSL_TYPE_ANY
#undef PSL_TYPE_ICANN
#undef PSL_TYPE_NO_STAR_RULE
#undef PSL_TYPE_PRIVATE
#undef PSL_VERSION
#undef PSL_VERSION_MAJOR
#undef PSL_VERSION_MINOR
#undef PSL_VERSION_NUMBER
#undef PSL_VERSION_PATCH

export module mcpplibs.mwrap.libpsl.macros;

export namespace mcpplibs::mwrap::libpsl::macros {
inline constexpr auto PSL_TYPE_ANY = mwrap_libpsl_capture::value_PSL_TYPE_ANY;
inline constexpr auto PSL_TYPE_ICANN = mwrap_libpsl_capture::value_PSL_TYPE_ICANN;
inline constexpr auto PSL_TYPE_NO_STAR_RULE = mwrap_libpsl_capture::value_PSL_TYPE_NO_STAR_RULE;
inline constexpr auto PSL_TYPE_PRIVATE = mwrap_libpsl_capture::value_PSL_TYPE_PRIVATE;
inline constexpr auto PSL_VERSION = mwrap_libpsl_capture::value_PSL_VERSION;
inline constexpr auto PSL_VERSION_MAJOR = mwrap_libpsl_capture::value_PSL_VERSION_MAJOR;
inline constexpr auto PSL_VERSION_MINOR = mwrap_libpsl_capture::value_PSL_VERSION_MINOR;
inline constexpr auto PSL_VERSION_NUMBER = mwrap_libpsl_capture::value_PSL_VERSION_NUMBER;
inline constexpr auto PSL_VERSION_PATCH = mwrap_libpsl_capture::value_PSL_VERSION_PATCH;
}  // namespace mcpplibs::mwrap::libpsl::macros
