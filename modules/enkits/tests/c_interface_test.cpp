// The C interface, with a custom allocator that counts.
#include <atomic>
#include <cstdint>

import mcpplibs.mwrap.enkits;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::enkits::macros;

static_assert(macros::ENKITS_TASK_PRIORITIES_NUM == 3 && enki::TASK_PRIORITY_NUM == 3);

namespace {
std::atomic<int> live{0};
void* counting_alloc(std::size_t align, std::size_t size, void* user, const char* file, int line) {
    ++live;
    return enkiDefaultAllocFunc(align, size, user, file, line);
}
void counting_free(void* ptr, std::size_t size, void* user, const char* file, int line) {
    if (ptr) --live;
    enkiDefaultFreeFunc(ptr, size, user, file, line);
}
void add_range(std::uint32_t start, std::uint32_t end, std::uint32_t, void* args) {
    auto& total = *static_cast<std::atomic<std::uint64_t>*>(args);
    for (std::uint32_t i = start; i < end; ++i) total += i;
}
}  // namespace

UTest enkits_c{"a task set of the C interface, and every allocation returned", tag{"c"}, [] {
    enkiCustomAllocator allocator{counting_alloc, counting_free, nullptr};
    enkiTaskScheduler* scheduler = enkiNewTaskSchedulerWithCustomAllocator(allocator);
    expect(fatal(scheduler != nullptr));
    enkiInitTaskSchedulerNumThreads(scheduler, 2);
    expect(eq(enkiGetNumTaskThreads(scheduler), 2u));
    expect(gt(live.load(), 0));

    std::atomic<std::uint64_t> total{0};
    enkiTaskSet* task = enkiCreateTaskSet(scheduler, add_range);
    enkiAddTaskSetMinRange(scheduler, task, &total, 10'000, 100);
    enkiWaitForTaskSet(scheduler, task);
    expect(eq(enkiIsTaskSetComplete(scheduler, task), 1));
    expect(eq(total.load(), std::uint64_t{49995000}));
    enkiDeleteTaskSet(scheduler, task);
    enkiDeleteTaskScheduler(scheduler);
    expect(eq(live.load(), 0));
}};
