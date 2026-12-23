// The headers and the module in one translation unit name the same entities.
#include <TaskScheduler.h>
#include <TaskScheduler_c.h>

import mcpplibs.mwrap.enkits;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

static_assert(mcpplibs::mwrap::enkits::NO_THREAD_NUM == enki::NO_THREAD_NUM);
static_assert(mcpplibs::mwrap::enkits::ENKI_NO_THREAD_NUM == ::ENKI_NO_THREAD_NUM);

UTest enkits_header_mix{"a scheduler of the header runs", tag{"header mix"}, [] {
    enki::TaskScheduler scheduler;
    scheduler.Initialize(2u);
    int ran = 0;
    enki::TaskSet task{[&](enki::TaskSetPartition, std::uint32_t) { ++ran; }};
    scheduler.AddTaskSetToPipe(&task);
    scheduler.WaitforTask(&task);
    expect(eq(ran, 1));
}};
