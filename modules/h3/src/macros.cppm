// mcpplibs.mwrap.h3.macros — the macros of <h3api.h> under their original names in
// mcpplibs::mwrap::h3::macros (a named module cannot export a macro).
module;
#include <h3api.h>

namespace mwrap_h3_capture {
inline constexpr auto value_H3_NULL = (H3_NULL);
inline constexpr auto value_H3_VERSION_MAJOR = (H3_VERSION_MAJOR);
inline constexpr auto value_H3_VERSION_MINOR = (H3_VERSION_MINOR);
inline constexpr auto value_H3_VERSION_PATCH = (H3_VERSION_PATCH);
inline constexpr auto value_MAX_CELL_BNDRY_VERTS = (MAX_CELL_BNDRY_VERTS);
}  // namespace mwrap_h3_capture

#undef H3_NULL
#undef H3_VERSION_MAJOR
#undef H3_VERSION_MINOR
#undef H3_VERSION_PATCH
#undef MAX_CELL_BNDRY_VERTS

export module mcpplibs.mwrap.h3.macros;

export namespace mcpplibs::mwrap::h3::macros {
inline constexpr auto H3_NULL = mwrap_h3_capture::value_H3_NULL;
inline constexpr auto H3_VERSION_MAJOR = mwrap_h3_capture::value_H3_VERSION_MAJOR;
inline constexpr auto H3_VERSION_MINOR = mwrap_h3_capture::value_H3_VERSION_MINOR;
inline constexpr auto H3_VERSION_PATCH = mwrap_h3_capture::value_H3_VERSION_PATCH;
inline constexpr auto MAX_CELL_BNDRY_VERTS = mwrap_h3_capture::value_MAX_CELL_BNDRY_VERTS;
}  // namespace mcpplibs::mwrap::h3::macros
