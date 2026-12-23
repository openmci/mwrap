// mcpplibs.mwrap.hwloc.macros — the constants of hwloc and its function-like macros as functions.
module;
#if defined(__linux__) && !defined(_GNU_SOURCE)
#define _GNU_SOURCE
#endif
#include <hwloc.h>
// hwloc/plugins.h has no extern "C" of its own: without one, C++ looks for mangled names.
extern "C" {
#include <hwloc/plugins.h>
}
#include <hwloc/shmem.h>
#ifdef __linux__
#include <sched.h>
#include <hwloc/glibc-sched.h>
#include <hwloc/linux.h>
#endif
#ifdef _WIN32
#include <hwloc/windows.h>
#endif

namespace mwrap_hwloc_capture {
inline constexpr auto value_HWLOC_API_VERSION = (HWLOC_API_VERSION);
inline constexpr auto value_HWLOC_COMPONENT_ABI = (HWLOC_COMPONENT_ABI);
inline constexpr auto value_HWLOC_OBJ_NODE = (HWLOC_OBJ_NODE);
inline constexpr auto value_HWLOC_OBJ_SOCKET = (HWLOC_OBJ_SOCKET);
inline constexpr auto value_HWLOC_OBJ_SYSTEM = (HWLOC_OBJ_SYSTEM);
inline constexpr auto value_HWLOC_OBJ_TYPE_MIN = (HWLOC_OBJ_TYPE_MIN);
inline constexpr auto value_HWLOC_TOPOLOGY_FLAG_WHOLE_SYSTEM = (HWLOC_TOPOLOGY_FLAG_WHOLE_SYSTEM);
inline constexpr auto value_HWLOC_TYPE_UNORDERED = (HWLOC_TYPE_UNORDERED);
inline constexpr auto value_HWLOC_UNKNOWN_INDEX = (HWLOC_UNKNOWN_INDEX);
}  // namespace mwrap_hwloc_capture

#undef HWLOC_API_VERSION
#undef HWLOC_COMPONENT_ABI
#undef HWLOC_OBJ_NODE
#undef HWLOC_OBJ_SOCKET
#undef HWLOC_OBJ_SYSTEM
#undef HWLOC_OBJ_TYPE_MIN
#undef HWLOC_TOPOLOGY_FLAG_WHOLE_SYSTEM
#undef HWLOC_TYPE_UNORDERED
#undef HWLOC_UNKNOWN_INDEX

#undef HWLOC_SHOW_ALL_ERRORS
#undef HWLOC_SHOW_CRITICAL_ERRORS

export module mcpplibs.mwrap.hwloc.macros;

export namespace mcpplibs::mwrap::hwloc::macros {
inline constexpr auto HWLOC_API_VERSION = mwrap_hwloc_capture::value_HWLOC_API_VERSION;
inline constexpr auto HWLOC_COMPONENT_ABI = mwrap_hwloc_capture::value_HWLOC_COMPONENT_ABI;
inline constexpr auto HWLOC_OBJ_NODE = mwrap_hwloc_capture::value_HWLOC_OBJ_NODE;
inline constexpr auto HWLOC_OBJ_SOCKET = mwrap_hwloc_capture::value_HWLOC_OBJ_SOCKET;
inline constexpr auto HWLOC_OBJ_SYSTEM = mwrap_hwloc_capture::value_HWLOC_OBJ_SYSTEM;
inline constexpr auto HWLOC_OBJ_TYPE_MIN = mwrap_hwloc_capture::value_HWLOC_OBJ_TYPE_MIN;
inline constexpr auto HWLOC_TOPOLOGY_FLAG_WHOLE_SYSTEM = mwrap_hwloc_capture::value_HWLOC_TOPOLOGY_FLAG_WHOLE_SYSTEM;
inline constexpr auto HWLOC_TYPE_UNORDERED = mwrap_hwloc_capture::value_HWLOC_TYPE_UNORDERED;
inline constexpr auto HWLOC_UNKNOWN_INDEX = mwrap_hwloc_capture::value_HWLOC_UNKNOWN_INDEX;

inline bool HWLOC_SHOW_CRITICAL_ERRORS() { return ::hwloc_hide_errors() < 2; }
inline bool HWLOC_SHOW_ALL_ERRORS() { return ::hwloc_hide_errors() == 0; }
}  // namespace mcpplibs::mwrap::hwloc::macros
