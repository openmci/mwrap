// mcpplibs.mwrap.minicoro.macros — the value macro of <minicoro.h>, under its original name in
// mcpplibs::mwrap::minicoro::macros (a named module cannot export a macro).
module;
#include <minicoro.h>

namespace mwrap_minicoro_capture {
inline constexpr auto value_MCO_DEFAULT_STORAGE_SIZE = (MCO_DEFAULT_STORAGE_SIZE);
}  // namespace mwrap_minicoro_capture

#undef MCO_DEFAULT_STORAGE_SIZE

export module mcpplibs.mwrap.minicoro.macros;

export namespace mcpplibs::mwrap::minicoro::macros {
inline constexpr auto MCO_DEFAULT_STORAGE_SIZE = mwrap_minicoro_capture::value_MCO_DEFAULT_STORAGE_SIZE;
}  // namespace mcpplibs::mwrap::minicoro::macros
