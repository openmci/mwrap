// mcpplibs.mwrap.enkits — enkiTS (a task scheduler) as a C++ module. Every exported name is the upstream entity
// of namespace enki or of the C interface (TaskScheduler_c.h), unchanged. NO_THREAD_NUM and ENKI_NO_THREAD_NUM
// are `static` constants of the headers (internal linkage, so they cannot be exported): they are declared again
// in mcpplibs::mwrap::enkits.
module;
#include <TaskScheduler.h>
#include <TaskScheduler_c.h>

namespace mwrap_enkits_constants {
inline constexpr ::uint32_t no_thread_num = ::enki::NO_THREAD_NUM;
inline constexpr ::uint32_t c_no_thread_num = ::ENKI_NO_THREAD_NUM;
}  // namespace mwrap_enkits_constants

export module mcpplibs.mwrap.enkits;

export import mcpplibs.mwrap.enkits.macros;

export {
// types
using ::enkiAllocFunc;
using ::enkiCompletable;
using ::enkiCompletionAction;
using ::enkiCompletionFunction;
using ::enkiCustomAllocator;
using ::enkiDependency;
using ::enkiFreeFunc;
using ::enkiParamsCompletionAction;
using ::enkiParamsPinnedTask;
using ::enkiParamsTaskSet;
using ::enkiPinnedTask;
using ::enkiPinnedTaskExecute;
using ::enkiProfilerCallbackFunc;
using ::enkiProfilerCallbacks;
using ::enkiTaskExecuteRange;
using ::enkiTaskScheduler;
using ::enkiTaskSchedulerConfig;
using ::enkiTaskSet;
// functions
using ::enkiAddPinnedTask;
using ::enkiAddPinnedTaskArgs;
using ::enkiAddTaskSet;
using ::enkiAddTaskSetArgs;
using ::enkiAddTaskSetMinRange;
using ::enkiCreateCompletable;
using ::enkiCreateCompletionAction;
using ::enkiCreateDependency;
using ::enkiCreatePinnedTask;
using ::enkiCreateTaskSet;
using ::enkiDeRegisterExternalTaskThread;
using ::enkiDefaultAllocFunc;
using ::enkiDefaultFreeFunc;
using ::enkiDeleteCompletable;
using ::enkiDeleteCompletionAction;
using ::enkiDeleteDependency;
using ::enkiDeletePinnedTask;
using ::enkiDeleteTaskScheduler;
using ::enkiDeleteTaskSet;
using ::enkiGetCompletableFromCompletionAction;
using ::enkiGetCompletableFromPinnedTask;
using ::enkiGetCompletableFromTaskSet;
using ::enkiGetIsRunning;
using ::enkiGetIsShutdownRequested;
using ::enkiGetIsWaitforAllCalled;
using ::enkiGetNumFirstExternalTaskThread;
using ::enkiGetNumRegisteredExternalTaskThreads;
using ::enkiGetNumTaskThreads;
using ::enkiGetParamsCompletionAction;
using ::enkiGetParamsPinnedTask;
using ::enkiGetParamsTaskSet;
using ::enkiGetTaskSchedulerConfig;
using ::enkiGetThreadNum;
using ::enkiInitTaskScheduler;
using ::enkiInitTaskSchedulerNumThreads;
using ::enkiInitTaskSchedulerWithConfig;
using ::enkiIsPinnedTaskComplete;
using ::enkiIsTaskSetComplete;
using ::enkiNewTaskScheduler;
using ::enkiNewTaskSchedulerWithCustomAllocator;
using ::enkiRegisterExternalTaskThread;
using ::enkiRegisterExternalTaskThreadNum;
using ::enkiRunPinnedTasks;
using ::enkiSetArgsPinnedTask;
using ::enkiSetArgsTaskSet;
using ::enkiSetDependency;
using ::enkiSetMinRangeTaskSet;
using ::enkiSetParamsCompletionAction;
using ::enkiSetParamsPinnedTask;
using ::enkiSetParamsTaskSet;
using ::enkiSetPriorityPinnedTask;
using ::enkiSetPriorityTaskSet;
using ::enkiSetSetSizeTaskSet;
using ::enkiWaitForAll;
using ::enkiWaitForCompletable;
using ::enkiWaitForCompletablePriority;
using ::enkiWaitForNewPinnedTasks;
using ::enkiWaitForPinnedTask;
using ::enkiWaitForPinnedTaskPriority;
using ::enkiWaitForTaskSet;
using ::enkiWaitForTaskSetPriority;
using ::enkiWaitforAllAndShutdown;
}

export namespace enki {
// types
using ::enki::AllocFunc;
using ::enki::CustomAllocator;
using ::enki::Dependency;
using ::enki::FreeFunc;
using ::enki::ICompletable;
using ::enki::IPinnedTask;
using ::enki::ITaskSet;
using ::enki::LambdaPinnedTask;
using ::enki::PinnedTaskFunction;
using ::enki::PinnedTaskList;
using ::enki::ProfilerCallbackFunc;
using ::enki::ProfilerCallbacks;
using ::enki::SubTaskSet;
using ::enki::TaskPipe;
using ::enki::TaskPriority;
using ::enki::TaskScheduler;
using ::enki::TaskSchedulerConfig;
using ::enki::TaskSet;
using ::enki::TaskSetFunction;
using ::enki::TaskSetPartition;
using ::enki::ThreadArgs;
using ::enki::ThreadDataStore;
using ::enki::semaphoreid_t;
// enumerators
using ::enki::TASK_PRIORITY_HIGH;
using ::enki::TASK_PRIORITY_LOW;
using ::enki::TASK_PRIORITY_MED;
using ::enki::TASK_PRIORITY_NUM;
// functions
using ::enki::DefaultAllocFunc;
using ::enki::DefaultFreeFunc;
using ::enki::GetNumHardwareThreads;
}

export namespace mcpplibs::mwrap::enkits {
inline constexpr ::uint32_t NO_THREAD_NUM = mwrap_enkits_constants::no_thread_num;
inline constexpr ::uint32_t ENKI_NO_THREAD_NUM = mwrap_enkits_constants::c_no_thread_num;
}  // namespace mcpplibs::mwrap::enkits
