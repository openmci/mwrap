// mcpplibs.mwrap.thorvg.macros — the version macros of <thorvg.h>, under their original names in
// mcpplibs::mwrap::thorvg::macros (a named module cannot export a macro).
module;
#include <thorvg.h>

namespace mwrap_thorvg_capture {
inline constexpr auto value_TVG_VERSION_MAJOR = (TVG_VERSION_MAJOR);
inline constexpr auto value_TVG_VERSION_MICRO = (TVG_VERSION_MICRO);
inline constexpr auto value_TVG_VERSION_MINOR = (TVG_VERSION_MINOR);
}  // namespace mwrap_thorvg_capture

#undef TVG_VERSION_MAJOR
#undef TVG_VERSION_MICRO
#undef TVG_VERSION_MINOR

export module mcpplibs.mwrap.thorvg.macros;

export namespace mcpplibs::mwrap::thorvg::macros {
inline constexpr auto TVG_VERSION_MAJOR = mwrap_thorvg_capture::value_TVG_VERSION_MAJOR;
inline constexpr auto TVG_VERSION_MICRO = mwrap_thorvg_capture::value_TVG_VERSION_MICRO;
inline constexpr auto TVG_VERSION_MINOR = mwrap_thorvg_capture::value_TVG_VERSION_MINOR;
}  // namespace mcpplibs::mwrap::thorvg::macros
