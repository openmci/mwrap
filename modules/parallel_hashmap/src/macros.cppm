// mcpplibs.mwrap.parallel_hashmap.macros — the version and feature macros of <parallel_hashmap/phmap_config.h> as the
// module was built, under their original names in mcpplibs::mwrap::parallel_hashmap::macros (a named module cannot
// export a macro). The other macros are attribute and annotation spellings (surface.toml).
module;
#if defined(__clang__) && defined(_MSC_VER) && defined(__cpp_exceptions) && !defined(__EXCEPTIONS)
// phmap_config.h asks clang for __EXCEPTIONS, which clang does not define for the MSVC ABI: without it phmap
// aborts where it would throw.
#define __EXCEPTIONS 1
#endif
#include <parallel_hashmap/phmap_fwd_decl.h>
#include <parallel_hashmap/phmap_base.h>
#include <parallel_hashmap/phmap_utils.h>
#include <parallel_hashmap/phmap.h>
#include <parallel_hashmap/btree.h>
#include <parallel_hashmap/phmap_dump.h>

// phmap_config.h defines these only where the platform has the feature (no SSE2 on ARM, no __int128 with
// cl.exe); elsewhere they are 0 here.
#ifndef PHMAP_HAS_UMUL128
#define PHMAP_HAS_UMUL128 0
#endif
#ifndef PHMAP_HAVE_ATTRIBUTE_ALWAYS_INLINE
#define PHMAP_HAVE_ATTRIBUTE_ALWAYS_INLINE 0
#endif
#ifndef PHMAP_HAVE_ATTRIBUTE_NOINLINE
#define PHMAP_HAVE_ATTRIBUTE_NOINLINE 0
#endif
#ifndef PHMAP_HAVE_ATTRIBUTE_NO_TAIL_CALL
#define PHMAP_HAVE_ATTRIBUTE_NO_TAIL_CALL 0
#endif
#ifndef PHMAP_HAVE_ATTRIBUTE_SECTION
#define PHMAP_HAVE_ATTRIBUTE_SECTION 0
#endif
#ifndef PHMAP_HAVE_ATTRIBUTE_WEAK
#define PHMAP_HAVE_ATTRIBUTE_WEAK 0
#endif
#ifndef PHMAP_HAVE_CC17
#define PHMAP_HAVE_CC17 0
#endif
#ifndef PHMAP_HAVE_EXCEPTIONS
#define PHMAP_HAVE_EXCEPTIONS 0
#endif
#ifndef PHMAP_HAVE_INTRINSIC_INT128
#define PHMAP_HAVE_INTRINSIC_INT128 0
#endif
#ifndef PHMAP_HAVE_MMAP
#define PHMAP_HAVE_MMAP 0
#endif
#ifndef PHMAP_HAVE_SHARED_MUTEX
#define PHMAP_HAVE_SHARED_MUTEX 0
#endif
#ifndef PHMAP_HAVE_SSE2
#define PHMAP_HAVE_SSE2 0
#endif
#ifndef PHMAP_HAVE_SSSE3
#define PHMAP_HAVE_SSSE3 0
#endif
#ifndef PHMAP_HAVE_STD_ANY
#define PHMAP_HAVE_STD_ANY 0
#endif
#ifndef PHMAP_HAVE_STD_OPTIONAL
#define PHMAP_HAVE_STD_OPTIONAL 0
#endif
#ifndef PHMAP_HAVE_STD_STRING_VIEW
#define PHMAP_HAVE_STD_STRING_VIEW 0
#endif
#ifndef PHMAP_HAVE_STD_VARIANT
#define PHMAP_HAVE_STD_VARIANT 0
#endif
#ifndef PHMAP_HAVE_THREAD_LOCAL
#define PHMAP_HAVE_THREAD_LOCAL 0
#endif
#ifndef PHMAP_IS_LITTLE_ENDIAN
#define PHMAP_IS_LITTLE_ENDIAN 0
#endif

namespace mwrap_parallel_hashmap_capture {
inline constexpr auto value_PHMAP_CACHELINE_SIZE = (PHMAP_CACHELINE_SIZE);
inline constexpr auto value_PHMAP_HAS_UMUL128 = (PHMAP_HAS_UMUL128);
inline constexpr auto value_PHMAP_HAVE_ATTRIBUTE_ALWAYS_INLINE = (PHMAP_HAVE_ATTRIBUTE_ALWAYS_INLINE);
inline constexpr auto value_PHMAP_HAVE_ATTRIBUTE_NOINLINE = (PHMAP_HAVE_ATTRIBUTE_NOINLINE);
inline constexpr auto value_PHMAP_HAVE_ATTRIBUTE_NO_TAIL_CALL = (PHMAP_HAVE_ATTRIBUTE_NO_TAIL_CALL);
inline constexpr auto value_PHMAP_HAVE_ATTRIBUTE_SECTION = (PHMAP_HAVE_ATTRIBUTE_SECTION);
inline constexpr auto value_PHMAP_HAVE_ATTRIBUTE_WEAK = (PHMAP_HAVE_ATTRIBUTE_WEAK);
inline constexpr auto value_PHMAP_HAVE_CC17 = (PHMAP_HAVE_CC17);
inline constexpr auto value_PHMAP_HAVE_EXCEPTIONS = (PHMAP_HAVE_EXCEPTIONS);
inline constexpr auto value_PHMAP_HAVE_INTRINSIC_INT128 = (PHMAP_HAVE_INTRINSIC_INT128);
inline constexpr auto value_PHMAP_HAVE_MMAP = (PHMAP_HAVE_MMAP);
inline constexpr auto value_PHMAP_HAVE_SHARED_MUTEX = (PHMAP_HAVE_SHARED_MUTEX);
inline constexpr auto value_PHMAP_HAVE_SSE2 = (PHMAP_HAVE_SSE2);
inline constexpr auto value_PHMAP_HAVE_SSSE3 = (PHMAP_HAVE_SSSE3);
inline constexpr auto value_PHMAP_HAVE_STD_ANY = (PHMAP_HAVE_STD_ANY);
inline constexpr auto value_PHMAP_HAVE_STD_OPTIONAL = (PHMAP_HAVE_STD_OPTIONAL);
inline constexpr auto value_PHMAP_HAVE_STD_STRING_VIEW = (PHMAP_HAVE_STD_STRING_VIEW);
inline constexpr auto value_PHMAP_HAVE_STD_VARIANT = (PHMAP_HAVE_STD_VARIANT);
inline constexpr auto value_PHMAP_HAVE_THREAD_LOCAL = (PHMAP_HAVE_THREAD_LOCAL);
inline constexpr auto value_PHMAP_IS_LITTLE_ENDIAN = (PHMAP_IS_LITTLE_ENDIAN);
inline constexpr auto value_PHMAP_VERSION_MAJOR = (PHMAP_VERSION_MAJOR);
inline constexpr auto value_PHMAP_VERSION_MINOR = (PHMAP_VERSION_MINOR);
inline constexpr auto value_PHMAP_VERSION_PATCH = (PHMAP_VERSION_PATCH);
}  // namespace mwrap_parallel_hashmap_capture

#undef PHMAP_CACHELINE_SIZE
#undef PHMAP_HAS_UMUL128
#undef PHMAP_HAVE_ATTRIBUTE_ALWAYS_INLINE
#undef PHMAP_HAVE_ATTRIBUTE_NOINLINE
#undef PHMAP_HAVE_ATTRIBUTE_NO_TAIL_CALL
#undef PHMAP_HAVE_ATTRIBUTE_SECTION
#undef PHMAP_HAVE_ATTRIBUTE_WEAK
#undef PHMAP_HAVE_CC17
#undef PHMAP_HAVE_EXCEPTIONS
#undef PHMAP_HAVE_INTRINSIC_INT128
#undef PHMAP_HAVE_MMAP
#undef PHMAP_HAVE_SHARED_MUTEX
#undef PHMAP_HAVE_SSE2
#undef PHMAP_HAVE_SSSE3
#undef PHMAP_HAVE_STD_ANY
#undef PHMAP_HAVE_STD_OPTIONAL
#undef PHMAP_HAVE_STD_STRING_VIEW
#undef PHMAP_HAVE_STD_VARIANT
#undef PHMAP_HAVE_THREAD_LOCAL
#undef PHMAP_IS_LITTLE_ENDIAN
#undef PHMAP_VERSION_MAJOR
#undef PHMAP_VERSION_MINOR
#undef PHMAP_VERSION_PATCH

#undef PHMAP_ARRAYSIZE

export module mcpplibs.mwrap.parallel_hashmap.macros;

export namespace mcpplibs::mwrap::parallel_hashmap::macros {
inline constexpr auto PHMAP_CACHELINE_SIZE = mwrap_parallel_hashmap_capture::value_PHMAP_CACHELINE_SIZE;
inline constexpr auto PHMAP_HAS_UMUL128 = mwrap_parallel_hashmap_capture::value_PHMAP_HAS_UMUL128;
inline constexpr auto PHMAP_HAVE_ATTRIBUTE_ALWAYS_INLINE = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_ATTRIBUTE_ALWAYS_INLINE;
inline constexpr auto PHMAP_HAVE_ATTRIBUTE_NOINLINE = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_ATTRIBUTE_NOINLINE;
inline constexpr auto PHMAP_HAVE_ATTRIBUTE_NO_TAIL_CALL = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_ATTRIBUTE_NO_TAIL_CALL;
inline constexpr auto PHMAP_HAVE_ATTRIBUTE_SECTION = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_ATTRIBUTE_SECTION;
inline constexpr auto PHMAP_HAVE_ATTRIBUTE_WEAK = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_ATTRIBUTE_WEAK;
inline constexpr auto PHMAP_HAVE_CC17 = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_CC17;
inline constexpr auto PHMAP_HAVE_EXCEPTIONS = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_EXCEPTIONS;
inline constexpr auto PHMAP_HAVE_INTRINSIC_INT128 = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_INTRINSIC_INT128;
inline constexpr auto PHMAP_HAVE_MMAP = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_MMAP;
inline constexpr auto PHMAP_HAVE_SHARED_MUTEX = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_SHARED_MUTEX;
inline constexpr auto PHMAP_HAVE_SSE2 = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_SSE2;
inline constexpr auto PHMAP_HAVE_SSSE3 = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_SSSE3;
inline constexpr auto PHMAP_HAVE_STD_ANY = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_STD_ANY;
inline constexpr auto PHMAP_HAVE_STD_OPTIONAL = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_STD_OPTIONAL;
inline constexpr auto PHMAP_HAVE_STD_STRING_VIEW = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_STD_STRING_VIEW;
inline constexpr auto PHMAP_HAVE_STD_VARIANT = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_STD_VARIANT;
inline constexpr auto PHMAP_HAVE_THREAD_LOCAL = mwrap_parallel_hashmap_capture::value_PHMAP_HAVE_THREAD_LOCAL;
inline constexpr auto PHMAP_IS_LITTLE_ENDIAN = mwrap_parallel_hashmap_capture::value_PHMAP_IS_LITTLE_ENDIAN;
inline constexpr auto PHMAP_VERSION_MAJOR = mwrap_parallel_hashmap_capture::value_PHMAP_VERSION_MAJOR;
inline constexpr auto PHMAP_VERSION_MINOR = mwrap_parallel_hashmap_capture::value_PHMAP_VERSION_MINOR;
inline constexpr auto PHMAP_VERSION_PATCH = mwrap_parallel_hashmap_capture::value_PHMAP_VERSION_PATCH;

// PHMAP_ARRAYSIZE(array): the number of elements of an array.
template <class T, unsigned long long N>
constexpr auto PHMAP_ARRAYSIZE(const T (&)[N]) noexcept {
    return N;
}
}  // namespace mcpplibs::mwrap::parallel_hashmap::macros
