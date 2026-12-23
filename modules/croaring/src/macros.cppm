// mcpplibs.mwrap.croaring.macros — the constants of the CRoaring headers and the two variadic macros, as
// functions, under their original names in mcpplibs::mwrap::croaring::macros (a named module cannot export
// a macro).
module;
// CRoaring's portability.h includes the SIMD intrinsics inside extern "C"; GCC rejects that beside a module that has
// them with C++ linkage (glaze, simdjson). The units need none of them: the kernels are in the library, which is
// compiled without these definitions, and a unit that includes the headers itself sees them as before.
#define ROARING_DISABLE_X64 1
#define DISABLENEON 1
#include <roaring/roaring.h>
#include <roaring/roaring64.h>
#include <roaring/roaring_types.h>
#include <roaring/roaring_version.h>
#include <roaring/memory.h>
#include <roaring/bitset/bitset.h>

namespace mwrap_croaring_capture {
inline constexpr auto value_ROARING_FLAG_COW = (ROARING_FLAG_COW);
inline constexpr auto value_ROARING_FLAG_FROZEN = (ROARING_FLAG_FROZEN);
inline constexpr auto value_ROARING_FLAG_FROZEN_ART = (ROARING_FLAG_FROZEN_ART);
inline constexpr auto value_ROARING_VERSION = (ROARING_VERSION);
}  // namespace mwrap_croaring_capture

#undef ROARING_FLAG_COW
#undef ROARING_FLAG_FROZEN
#undef ROARING_FLAG_FROZEN_ART
#undef ROARING_VERSION

#undef roaring64_bitmap_from
#undef roaring_bitmap_from

export module mcpplibs.mwrap.croaring.macros;

export namespace mcpplibs::mwrap::croaring::macros {
inline constexpr auto ROARING_FLAG_COW = mwrap_croaring_capture::value_ROARING_FLAG_COW;
inline constexpr auto ROARING_FLAG_FROZEN = mwrap_croaring_capture::value_ROARING_FLAG_FROZEN;
inline constexpr auto ROARING_FLAG_FROZEN_ART = mwrap_croaring_capture::value_ROARING_FLAG_FROZEN_ART;
inline constexpr auto ROARING_VERSION = mwrap_croaring_capture::value_ROARING_VERSION;

// A bitmap of the arguments, as upstream's variadic macros make it.
template <class... Values>
::roaring_bitmap_t* roaring_bitmap_from(Values... values) {
    const ::uint32_t array[] = {0u, static_cast<::uint32_t>(values)...};
    return ::roaring_bitmap_of_ptr(sizeof...(Values), array + 1);
}
template <class... Values>
::roaring64_bitmap_t* roaring64_bitmap_from(Values... values) {
    const ::uint64_t array[] = {0u, static_cast<::uint64_t>(values)...};
    return ::roaring64_bitmap_of_ptr(sizeof...(Values), array + 1);
}
}  // namespace mcpplibs::mwrap::croaring::macros
