// mcpplibs.mwrap.reproc.macros — the macro of the reproc headers that is a value, under its original
// name in mcpplibs::mwrap::reproc::macros (a named module cannot export a macro).
module;
#include <reproc/reproc.h>
#include <reproc/drain.h>
#include <reproc/run.h>

namespace mwrap_reproc_capture {
}  // namespace mwrap_reproc_capture

#undef REPROC_STOP_ACTIONS_NULL

export module mcpplibs.mwrap.reproc.macros;

export namespace mcpplibs::mwrap::reproc::macros {
inline constexpr ::reproc_stop_actions REPROC_STOP_ACTIONS_NULL = {
    {::REPROC_STOP_NOOP, 0}, {::REPROC_STOP_NOOP, 0}, {::REPROC_STOP_NOOP, 0}};
}  // namespace mcpplibs::mwrap::reproc::macros
