// mcpplibs.mwrap.enkits.macros — the macros of the enkiTS headers that are values, under their original names in
// mcpplibs::mwrap::enkits::macros (a named module cannot export a macro): the number of task priorities.
module;
#include <TaskScheduler.h>
#include <TaskScheduler_c.h>

namespace mwrap_enkits_capture {
inline constexpr auto value_ENKITS_TASK_PRIORITIES_NUM = (ENKITS_TASK_PRIORITIES_NUM);
}  // namespace mwrap_enkits_capture

#undef ENKITS_TASK_PRIORITIES_NUM

export module mcpplibs.mwrap.enkits.macros;

export namespace mcpplibs::mwrap::enkits::macros {
inline constexpr auto ENKITS_TASK_PRIORITIES_NUM = mwrap_enkits_capture::value_ENKITS_TASK_PRIORITIES_NUM;
}  // namespace mcpplibs::mwrap::enkits::macros
