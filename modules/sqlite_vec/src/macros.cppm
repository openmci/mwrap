// mcpplibs.mwrap.sqlite_vec.macros — the version macros of <sqlite-vec.h> under their original names in
// mcpplibs::mwrap::sqlite_vec::macros (a named module cannot export a macro).
module;
#include <sqlite-vec.h>

namespace mwrap_sqlite_vec_capture {
inline constexpr auto value_SQLITE_VEC_DATE = (SQLITE_VEC_DATE);
inline constexpr auto value_SQLITE_VEC_SOURCE = (SQLITE_VEC_SOURCE);
inline constexpr auto value_SQLITE_VEC_VERSION = (SQLITE_VEC_VERSION);
inline constexpr auto value_SQLITE_VEC_VERSION_MAJOR = (SQLITE_VEC_VERSION_MAJOR);
inline constexpr auto value_SQLITE_VEC_VERSION_MINOR = (SQLITE_VEC_VERSION_MINOR);
inline constexpr auto value_SQLITE_VEC_VERSION_PATCH = (SQLITE_VEC_VERSION_PATCH);
}  // namespace mwrap_sqlite_vec_capture

#undef SQLITE_VEC_DATE
#undef SQLITE_VEC_SOURCE
#undef SQLITE_VEC_VERSION
#undef SQLITE_VEC_VERSION_MAJOR
#undef SQLITE_VEC_VERSION_MINOR
#undef SQLITE_VEC_VERSION_PATCH

export module mcpplibs.mwrap.sqlite_vec.macros;

export namespace mcpplibs::mwrap::sqlite_vec::macros {
inline constexpr auto SQLITE_VEC_DATE = mwrap_sqlite_vec_capture::value_SQLITE_VEC_DATE;
inline constexpr auto SQLITE_VEC_SOURCE = mwrap_sqlite_vec_capture::value_SQLITE_VEC_SOURCE;
inline constexpr auto SQLITE_VEC_VERSION = mwrap_sqlite_vec_capture::value_SQLITE_VEC_VERSION;
inline constexpr auto SQLITE_VEC_VERSION_MAJOR = mwrap_sqlite_vec_capture::value_SQLITE_VEC_VERSION_MAJOR;
inline constexpr auto SQLITE_VEC_VERSION_MINOR = mwrap_sqlite_vec_capture::value_SQLITE_VEC_VERSION_MINOR;
inline constexpr auto SQLITE_VEC_VERSION_PATCH = mwrap_sqlite_vec_capture::value_SQLITE_VEC_VERSION_PATCH;
}  // namespace mcpplibs::mwrap::sqlite_vec::macros
