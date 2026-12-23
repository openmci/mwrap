// Parallel task sets, dependencies and pinned tasks through the module.
// <functional> for the std::function of TaskSet and LambdaPinnedTask: GCC instantiates it in the importer.
#include <atomic>
#include <cstdint>
#include <functional>
#include <thread>
#include <vector>

import mcpplibs.mwrap.enkits;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using mcpplibs::mwrap::enkits::NO_THREAD_NUM;

namespace {
// The sum of 0 .. m_SetSize - 1, in partitions, one bucket for each thread.
struct Sum : enki::ITaskSet {
    std::vector<std::uint64_t> buckets;
    Sum(std::uint32_t size, std::uint32_t threads) : enki::ITaskSet(size, 1024), buckets(threads) {}
    void ExecuteRange(enki::TaskSetPartition range, std::uint32_t thread) override {
        for (std::uint32_t i = range.start; i < range.end; ++i) buckets[thread] += i;
    }
    std::uint64_t total() const {
        std::uint64_t sum = 0;
        for (auto b : buckets) sum += b;
        return sum;
    }
};
}  // namespace

UTest enkits_task_set{"a task set covers its range once, on more than one thread", tag{"api"}, [] {
    enki::TaskScheduler scheduler;
    scheduler.Initialize(4u);
    expect(eq(scheduler.GetNumTaskThreads(), 4u));
    expect(eq(scheduler.GetThreadNum(), 0u));
    Sum sum{1'000'000, scheduler.GetNumTaskThreads()};
    scheduler.AddTaskSetToPipe(&sum);
    scheduler.WaitforTask(&sum);
    expect(sum.GetIsComplete());
    expect(eq(sum.total(), std::uint64_t{499999500000}));
    std::uint32_t outside = 0;
    std::thread{[&] { outside = scheduler.GetThreadNum(); }}.join();
    expect(eq(outside, NO_THREAD_NUM));
}};

UTest enkits_dependencies{"a task runs after the task it depends on", tag{"api"}, [] {
    enki::TaskScheduler scheduler;
    enki::TaskSchedulerConfig config = scheduler.GetConfig();
    config.numTaskThreadsToCreate = 3;
    scheduler.Initialize(config);

    std::atomic<int> first{0};
    std::atomic<int> seen_by_second{-1};
    enki::TaskSet a{64u, [&](enki::TaskSetPartition range, std::uint32_t) {
        first += static_cast<int>(range.end - range.start);
    }};
    enki::TaskSet b{1u, [&](enki::TaskSetPartition, std::uint32_t) { seen_by_second = first.load(); }};
    enki::Dependency dependency;
    b.SetDependency(dependency, &a);
    scheduler.AddTaskSetToPipe(&a);
    scheduler.WaitforTask(&b);
    expect(eq(seen_by_second.load(), 64));
}};

UTest enkits_dependency_arrays{"several dependencies set at once", tag{"api"}, [] {
    enki::TaskScheduler scheduler;
    scheduler.Initialize(3u);
    std::atomic<int> done{0};
    int seen = -1;
    enki::TaskSet first{1u, [&](enki::TaskSetPartition, std::uint32_t) { ++done; }};
    enki::TaskSet second{1u, [&](enki::TaskSetPartition, std::uint32_t) { ++done; }};
    enki::TaskSet last{1u, [&](enki::TaskSetPartition, std::uint32_t) { seen = done.load(); }};
    enki::Dependency dependencies[2];
    last.SetDependenciesArr(dependencies, {&first, &second});
    scheduler.AddTaskSetToPipe(&first);
    scheduler.AddTaskSetToPipe(&second);
    scheduler.WaitforTask(&last);
    expect(eq(seen, 2));
}};

UTest enkits_pinned{"a pinned task runs on the thread it names", tag{"api"}, [] {
    enki::TaskScheduler scheduler;
    scheduler.Initialize(3u);
    std::atomic<std::uint32_t> ran_on{NO_THREAD_NUM};
    enki::LambdaPinnedTask pinned{2u, [&] { ran_on = scheduler.GetThreadNum(); }};
    scheduler.AddPinnedTask(&pinned);
    scheduler.WaitforTask(&pinned);
    expect(eq(ran_on.load(), 2u));
    expect(gt(enki::GetNumHardwareThreads(), 0u));
}};
