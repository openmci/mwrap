// Without the `tracy-enable` feature the macros are empty and the program starts nothing: one thread, no socket.
#include <mwrap/tracy/macros.hpp>

import std;
import mcpplibs.mwrap.tracy;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

#ifdef TRACY_ENABLE
#error "this test is the client without tracy-enable"
#endif

namespace {
struct Guarded {
    TracyLockable(std::mutex, mutex);
};
}  // namespace

UTest inert{"every macro compiles to nothing or to the plain object", tag{"inert"}, [] {
    ZoneScoped;
    ZoneScopedN("named");
    FrameMark;
    TracyPlot("value", 1);
    TracyMessageL("nobody hears this");
    int cell = 0;
    TracyAlloc(&cell, sizeof cell);
    TracyFree(&cell);
    Guarded guarded;
    std::scoped_lock lock(guarded.mutex);
    static_assert(std::is_same_v<decltype(guarded.mutex), std::mutex>);
    expect(!ZoneIsActive);
}};

UTest threads{"the client has started no thread of its own", tag{"inert"}, [] {
    std::error_code error;
    const std::filesystem::directory_iterator tasks("/proc/self/task", error);
    if (!error) expect(eq(std::ranges::distance(tasks), std::ptrdiff_t{1}));
    static_assert(static_cast<unsigned>(tracy::Color::Red) == 0xff0000);
}};

UTest names{"thread names work without the profiler", tag{"api"}, [] {
    tracy::SetThreadName("tracy-inert");
    std::ifstream comm("/proc/thread-self/comm");
    if (std::string line; std::getline(comm, line)) expect(eq(line, std::string("tracy-inert")));
}};
