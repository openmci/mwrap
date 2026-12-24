// With the `tracy-enable` feature: the same macros record. No profiler is connected, and the client is built to
// listen on localhost only and not to broadcast.
#include <mwrap/tracy/macros.hpp>

import std;
import mcpplibs.mwrap.tracy;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

#ifndef TRACY_ENABLE
#error "tracy-enable must reach the program"
#endif

namespace {
struct Guarded {
    TracyLockable(std::mutex, mutex);
};

int work(int n) {
    ZoneScopedN("work");
    ZoneValue(static_cast<std::uint64_t>(n));
    int sum = 0;
    for (int i = 0; i < n; ++i) sum += i;
    return sum;
}
}  // namespace

UTest records{"zones, frames, plots, messages, allocations and locks are recorded", tag{"enabled"}, [] {
    expect(tracy::ProfilerAvailable());
    ZoneScoped;
    ZoneText("text", 4);
    expect(eq(work(10), 45));
    Guarded guarded;
    std::jthread other([&] {
        tracy::SetThreadName("locker");
        std::scoped_lock lock(guarded.mutex);
        LockMark(guarded.mutex);
    });
    other.join();
    TracyPlot("value", std::int64_t{42});
    TracyPlot("ratio", 0.5);
    TracyMessageL("hello");
    TracyAppInfo("enabled_test", 12);
    int cell = 0;
    TracyAlloc(&cell, sizeof cell);
    TracyFree(&cell);
    FrameMark;
    FrameMarkStart("named");
    FrameMarkEnd("named");
    expect(!TracyIsConnected);
}};

UTest running{"the client runs its thread", tag{"enabled"}, [] {
    std::error_code error;
    const std::filesystem::directory_iterator tasks("/proc/self/task", error);
    if (!error) expect(gt(std::ranges::distance(tasks), std::ptrdiff_t{1}));
}};
