// mcpplibs.mwrap.range_v3.macros — the version of range-v3, under its original names in
// mcpplibs::mwrap::range_v3::macros.
module;
#include <range/v3/version.hpp>

namespace mwrap_range_v3_capture {
inline constexpr auto value_RANGE_V3_MAJOR = (RANGE_V3_MAJOR);
inline constexpr auto value_RANGE_V3_MINOR = (RANGE_V3_MINOR);
inline constexpr auto value_RANGE_V3_PATCHLEVEL = (RANGE_V3_PATCHLEVEL);
inline constexpr auto value_RANGE_V3_VERSION = (RANGE_V3_VERSION);
}  // namespace mwrap_range_v3_capture
#undef RANGE_V3_MAJOR
#undef RANGE_V3_MINOR
#undef RANGE_V3_PATCHLEVEL
#undef RANGE_V3_VERSION

export module mcpplibs.mwrap.range_v3.macros;

export namespace mcpplibs::mwrap::range_v3::macros {
inline constexpr auto RANGE_V3_MAJOR = mwrap_range_v3_capture::value_RANGE_V3_MAJOR;
inline constexpr auto RANGE_V3_MINOR = mwrap_range_v3_capture::value_RANGE_V3_MINOR;
inline constexpr auto RANGE_V3_PATCHLEVEL = mwrap_range_v3_capture::value_RANGE_V3_PATCHLEVEL;
inline constexpr auto RANGE_V3_VERSION = mwrap_range_v3_capture::value_RANGE_V3_VERSION;
}  // namespace mcpplibs::mwrap::range_v3::macros
