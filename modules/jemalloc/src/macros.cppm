// mcpplibs.mwrap.jemalloc.macros — the macros of <jemalloc/jemalloc.h> under their original names in
// mcpplibs::mwrap::jemalloc::macros (a named module cannot export a macro).
module;
#include <limits.h>
#include <strings.h>
#include <jemalloc/jemalloc.h>

namespace mwrap_jemalloc_capture {
inline constexpr auto value_EXTENT_ALLOC_FLAG_MASK = (EXTENT_ALLOC_FLAG_MASK);
inline constexpr auto value_EXTENT_ALLOC_FLAG_PINNED = (EXTENT_ALLOC_FLAG_PINNED);
inline constexpr auto value_JEMALLOC_VERSION = (JEMALLOC_VERSION);
inline constexpr auto value_JEMALLOC_VERSION_BUGFIX = (JEMALLOC_VERSION_BUGFIX);
inline constexpr auto value_JEMALLOC_VERSION_GID = (JEMALLOC_VERSION_GID);
inline constexpr auto value_JEMALLOC_VERSION_MAJOR = (JEMALLOC_VERSION_MAJOR);
inline constexpr auto value_JEMALLOC_VERSION_MINOR = (JEMALLOC_VERSION_MINOR);
inline constexpr auto value_JEMALLOC_VERSION_NREV = (JEMALLOC_VERSION_NREV);
inline constexpr auto value_LG_SIZEOF_PTR = (LG_SIZEOF_PTR);
inline constexpr auto value_MALLCTL_ARENAS_ALL = (MALLCTL_ARENAS_ALL);
inline constexpr auto value_MALLCTL_ARENAS_DESTROYED = (MALLCTL_ARENAS_DESTROYED);
inline constexpr auto value_MALLOCX_TCACHE_NONE = (MALLOCX_TCACHE_NONE);
inline constexpr auto value_MALLOCX_ZERO = (MALLOCX_ZERO);
}  // namespace mwrap_jemalloc_capture

#undef EXTENT_ALLOC_FLAG_MASK
#undef EXTENT_ALLOC_FLAG_PINNED
#undef JEMALLOC_VERSION
#undef JEMALLOC_VERSION_BUGFIX
#undef JEMALLOC_VERSION_GID
#undef JEMALLOC_VERSION_MAJOR
#undef JEMALLOC_VERSION_MINOR
#undef JEMALLOC_VERSION_NREV
#undef LG_SIZEOF_PTR
#undef MALLCTL_ARENAS_ALL
#undef MALLCTL_ARENAS_DESTROYED
#undef MALLOCX_TCACHE_NONE
#undef MALLOCX_ZERO

#undef MALLOCX_ALIGN
#undef MALLOCX_ARENA
#undef MALLOCX_LG_ALIGN
#undef MALLOCX_TCACHE

export module mcpplibs.mwrap.jemalloc.macros;

export namespace mcpplibs::mwrap::jemalloc::macros {
inline constexpr auto EXTENT_ALLOC_FLAG_MASK = mwrap_jemalloc_capture::value_EXTENT_ALLOC_FLAG_MASK;
inline constexpr auto EXTENT_ALLOC_FLAG_PINNED = mwrap_jemalloc_capture::value_EXTENT_ALLOC_FLAG_PINNED;
inline constexpr auto JEMALLOC_VERSION = mwrap_jemalloc_capture::value_JEMALLOC_VERSION;
inline constexpr auto JEMALLOC_VERSION_BUGFIX = mwrap_jemalloc_capture::value_JEMALLOC_VERSION_BUGFIX;
inline constexpr auto JEMALLOC_VERSION_GID = mwrap_jemalloc_capture::value_JEMALLOC_VERSION_GID;
inline constexpr auto JEMALLOC_VERSION_MAJOR = mwrap_jemalloc_capture::value_JEMALLOC_VERSION_MAJOR;
inline constexpr auto JEMALLOC_VERSION_MINOR = mwrap_jemalloc_capture::value_JEMALLOC_VERSION_MINOR;
inline constexpr auto JEMALLOC_VERSION_NREV = mwrap_jemalloc_capture::value_JEMALLOC_VERSION_NREV;
inline constexpr auto LG_SIZEOF_PTR = mwrap_jemalloc_capture::value_LG_SIZEOF_PTR;
inline constexpr auto MALLCTL_ARENAS_ALL = mwrap_jemalloc_capture::value_MALLCTL_ARENAS_ALL;
inline constexpr auto MALLCTL_ARENAS_DESTROYED = mwrap_jemalloc_capture::value_MALLCTL_ARENAS_DESTROYED;
inline constexpr auto MALLOCX_TCACHE_NONE = mwrap_jemalloc_capture::value_MALLOCX_TCACHE_NONE;
inline constexpr auto MALLOCX_ZERO = mwrap_jemalloc_capture::value_MALLOCX_ZERO;

// The flags of the *allocx functions that take a value.
constexpr int MALLOCX_LG_ALIGN(int la) { return la; }
inline int MALLOCX_ALIGN(size_t a) {
    return a < static_cast<size_t>(INT_MAX) ? ::ffs(static_cast<int>(a)) - 1
                                                 : ::ffs(static_cast<int>(a >> 32)) + 31;
}
constexpr int MALLOCX_TCACHE(int tc) { return (tc + 2) << 8; }
constexpr int MALLOCX_ARENA(int a) { return (a + 1) << 20; }
}  // namespace mcpplibs::mwrap::jemalloc::macros
