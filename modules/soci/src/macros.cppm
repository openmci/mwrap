// mcpplibs.mwrap.soci.macros — the macros of SOCI that are values, under their original names in
// mcpplibs::mwrap::soci::macros (a named module cannot export a macro): the version.
module;
#include <soci/soci.h>
#include <soci/version.h>
#include <soci/soci-simple.h>
#include <soci/std-optional.h>
#include <soci/soci-unicode.h>
#include <soci/sqlite3/soci-sqlite3.h>

namespace mwrap_soci_capture {
inline constexpr auto value_SOCI_LIB_VERSION = (SOCI_LIB_VERSION);
inline constexpr auto value_SOCI_VERSION = (SOCI_VERSION);
}  // namespace mwrap_soci_capture

#undef SOCI_LIB_VERSION
#undef SOCI_VERSION

export module mcpplibs.mwrap.soci.macros;

export namespace mcpplibs::mwrap::soci::macros {
inline constexpr auto SOCI_LIB_VERSION = mwrap_soci_capture::value_SOCI_LIB_VERSION;
inline constexpr auto SOCI_VERSION = mwrap_soci_capture::value_SOCI_VERSION;
}  // namespace mcpplibs::mwrap::soci::macros
