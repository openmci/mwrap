// mcpplibs.mwrap.tinyxml2.macros — the macros of <tinyxml2.h> that are values, under their original names in
// mcpplibs::mwrap::tinyxml2::macros (a named module cannot export a macro): the version numbers.
module;
#include <tinyxml2.h>

namespace mwrap_tinyxml2_capture {
inline constexpr auto value_TINYXML2_MAJOR_VERSION = (TINYXML2_MAJOR_VERSION);
inline constexpr auto value_TINYXML2_MINOR_VERSION = (TINYXML2_MINOR_VERSION);
inline constexpr auto value_TINYXML2_PATCH_VERSION = (TINYXML2_PATCH_VERSION);
}  // namespace mwrap_tinyxml2_capture

#undef TINYXML2_MAJOR_VERSION
#undef TINYXML2_MINOR_VERSION
#undef TINYXML2_PATCH_VERSION

export module mcpplibs.mwrap.tinyxml2.macros;

export namespace mcpplibs::mwrap::tinyxml2::macros {
inline constexpr auto TINYXML2_MAJOR_VERSION = mwrap_tinyxml2_capture::value_TINYXML2_MAJOR_VERSION;
inline constexpr auto TINYXML2_MINOR_VERSION = mwrap_tinyxml2_capture::value_TINYXML2_MINOR_VERSION;
inline constexpr auto TINYXML2_PATCH_VERSION = mwrap_tinyxml2_capture::value_TINYXML2_PATCH_VERSION;
}  // namespace mcpplibs::mwrap::tinyxml2::macros
