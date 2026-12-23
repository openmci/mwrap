// compat.enkits through its headers: the library is linked and called.
#include <TaskScheduler.h>
#include <TaskScheduler_c.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest enkits_compat_linked{"the library is linked", tag{"compat"}, [] {
    enki::TaskScheduler scheduler;
    scheduler.Initialize(2u);
    int ran = 0;
    enki::TaskSet task{[&](enki::TaskSetPartition, uint32_t) { ++ran; }};
    scheduler.AddTaskSetToPipe(&task);
    scheduler.WaitforTask(&task);
    expect(eq(ran, 1));

    enkiTaskScheduler* c = enkiNewTaskScheduler();
    enkiInitTaskSchedulerNumThreads(c, 2);
    expect(eq(enkiGetNumTaskThreads(c), 2u));
    enkiDeleteTaskScheduler(c);
}};
