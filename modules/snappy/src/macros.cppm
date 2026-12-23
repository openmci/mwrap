// mcpplibs.mwrap.snappy.macros — the macros of the Snappy headers, under their original names in
// mcpplibs::mwrap::snappy::macros (a named module cannot export a macro): the version and the C interface's
// compression levels.
module;
#include <snappy.h>
#include <snappy-sinksource.h>
#include <snappy-c.h>
#include <snappy-stubs-public.h>

namespace mwrap_snappy_capture {
inline constexpr auto value_SNAPPY_MAJOR = (SNAPPY_MAJOR);
inline constexpr auto value_SNAPPY_MAX_COMPRESSION_LEVEL = (SNAPPY_MAX_COMPRESSION_LEVEL);
inline constexpr auto value_SNAPPY_MINOR = (SNAPPY_MINOR);
inline constexpr auto value_SNAPPY_MIN_COMPRESSION_LEVEL = (SNAPPY_MIN_COMPRESSION_LEVEL);
inline constexpr auto value_SNAPPY_PATCHLEVEL = (SNAPPY_PATCHLEVEL);
inline constexpr auto value_SNAPPY_VERSION = (SNAPPY_VERSION);
}  // namespace mwrap_snappy_capture

#undef SNAPPY_MAJOR
#undef SNAPPY_MAX_COMPRESSION_LEVEL
#undef SNAPPY_MINOR
#undef SNAPPY_MIN_COMPRESSION_LEVEL
#undef SNAPPY_PATCHLEVEL
#undef SNAPPY_VERSION

export module mcpplibs.mwrap.snappy.macros;

export namespace mcpplibs::mwrap::snappy::macros {
inline constexpr auto SNAPPY_MAJOR = mwrap_snappy_capture::value_SNAPPY_MAJOR;
inline constexpr auto SNAPPY_MAX_COMPRESSION_LEVEL = mwrap_snappy_capture::value_SNAPPY_MAX_COMPRESSION_LEVEL;
inline constexpr auto SNAPPY_MINOR = mwrap_snappy_capture::value_SNAPPY_MINOR;
inline constexpr auto SNAPPY_MIN_COMPRESSION_LEVEL = mwrap_snappy_capture::value_SNAPPY_MIN_COMPRESSION_LEVEL;
inline constexpr auto SNAPPY_PATCHLEVEL = mwrap_snappy_capture::value_SNAPPY_PATCHLEVEL;
inline constexpr auto SNAPPY_VERSION = mwrap_snappy_capture::value_SNAPPY_VERSION;
}  // namespace mcpplibs::mwrap::snappy::macros
