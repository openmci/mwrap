// mcpplibs.mwrap.frozen.macros — the version macros of <frozen/bits/version.h> under their original names in
// mcpplibs::mwrap::frozen::macros (a named module cannot export a macro). The other macros are switches of the headers'
// own code (surface.toml).
module;
#include <frozen/algorithm.h>
#include <frozen/map.h>
#include <frozen/random.h>
#include <frozen/set.h>
#include <frozen/string.h>
#include <frozen/unordered_map.h>
#include <frozen/unordered_set.h>
#include <frozen/bits/elsa_std.h>

namespace mwrap_frozen_capture {
inline constexpr auto value_FROZEN_MAJOR_VERSION = (FROZEN_MAJOR_VERSION);
inline constexpr auto value_FROZEN_MINOR_VERSION = (FROZEN_MINOR_VERSION);
inline constexpr auto value_FROZEN_PATCH_VERSION = (FROZEN_PATCH_VERSION);
}  // namespace mwrap_frozen_capture

#undef FROZEN_MAJOR_VERSION
#undef FROZEN_MINOR_VERSION
#undef FROZEN_PATCH_VERSION

export module mcpplibs.mwrap.frozen.macros;

export namespace mcpplibs::mwrap::frozen::macros {
inline constexpr auto FROZEN_MAJOR_VERSION = mwrap_frozen_capture::value_FROZEN_MAJOR_VERSION;
inline constexpr auto FROZEN_MINOR_VERSION = mwrap_frozen_capture::value_FROZEN_MINOR_VERSION;
inline constexpr auto FROZEN_PATCH_VERSION = mwrap_frozen_capture::value_FROZEN_PATCH_VERSION;
}  // namespace mcpplibs::mwrap::frozen::macros
