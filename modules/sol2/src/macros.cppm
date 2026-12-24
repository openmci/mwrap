// mcpplibs.mwrap.sol2.macros — the version macros of sol2, under their original names in
// mcpplibs::mwrap::sol2::macros (a named module cannot export a macro).
module;
#include <sol/sol.hpp>

namespace mwrap_sol2_capture {
inline constexpr auto value_SOL_LUA_VERSION = (SOL_LUA_VERSION);
inline constexpr auto value_SOL_VERSION = (SOL_VERSION);
inline constexpr auto value_SOL_VERSION_MAJOR = (SOL_VERSION_MAJOR);
inline constexpr auto value_SOL_VERSION_MINOR = (SOL_VERSION_MINOR);
inline constexpr auto value_SOL_VERSION_PATCH = (SOL_VERSION_PATCH);
inline constexpr auto value_SOL_VERSION_STRING = (SOL_VERSION_STRING);
}  // namespace mwrap_sol2_capture

#undef SOL_LUA_VERSION
#undef SOL_VERSION
#undef SOL_VERSION_MAJOR
#undef SOL_VERSION_MINOR
#undef SOL_VERSION_PATCH
#undef SOL_VERSION_STRING

export module mcpplibs.mwrap.sol2.macros;

export namespace mcpplibs::mwrap::sol2::macros {
inline constexpr auto SOL_LUA_VERSION = mwrap_sol2_capture::value_SOL_LUA_VERSION;
inline constexpr auto SOL_VERSION = mwrap_sol2_capture::value_SOL_VERSION;
inline constexpr auto SOL_VERSION_MAJOR = mwrap_sol2_capture::value_SOL_VERSION_MAJOR;
inline constexpr auto SOL_VERSION_MINOR = mwrap_sol2_capture::value_SOL_VERSION_MINOR;
inline constexpr auto SOL_VERSION_PATCH = mwrap_sol2_capture::value_SOL_VERSION_PATCH;
inline constexpr auto SOL_VERSION_STRING = mwrap_sol2_capture::value_SOL_VERSION_STRING;

}  // namespace mcpplibs::mwrap::sol2::macros
