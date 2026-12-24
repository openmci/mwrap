// mcpplibs.mwrap.minhook.macros — the one macro of <MinHook.h>, under its original name in
// mcpplibs::mwrap::minhook::macros (a named module cannot export a macro). Upstream defines MH_ALL_HOOKS
// as NULL: here it is a null LPVOID, the type of the parameter it is passed to.
module;
#include <MinHook.h>

namespace mwrap_minhook_capture {
inline constexpr LPVOID value_MH_ALL_HOOKS = nullptr;
}  // namespace mwrap_minhook_capture

#undef MH_ALL_HOOKS

export module mcpplibs.mwrap.minhook.macros;

export namespace mcpplibs::mwrap::minhook::macros {
inline constexpr auto MH_ALL_HOOKS = mwrap_minhook_capture::value_MH_ALL_HOOKS;
}  // namespace mcpplibs::mwrap::minhook::macros
