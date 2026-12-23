// mcpplibs.mwrap.volk.macros — VOLK_HEADER_VERSION of <volk.h> under its original name in
// mcpplibs::mwrap::volk::macros (a named module cannot export a macro).
module;
#include <volk.h>

namespace mwrap_volk_capture {
inline constexpr auto value_VOLK_HEADER_VERSION = (VOLK_HEADER_VERSION);
}  // namespace mwrap_volk_capture

#undef VOLK_HEADER_VERSION

export module mcpplibs.mwrap.volk.macros;

export namespace mcpplibs::mwrap::volk::macros {
inline constexpr auto VOLK_HEADER_VERSION = mwrap_volk_capture::value_VOLK_HEADER_VERSION;
}  // namespace mcpplibs::mwrap::volk::macros
