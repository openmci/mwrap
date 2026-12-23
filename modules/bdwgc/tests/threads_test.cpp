// Threads that allocate, registered with the collector.
#include <atomic>
#include <thread>
#include <vector>
#if !defined(_WIN32)
#include <pthread.h>
#endif

import mcpplibs.mwrap.bdwgc;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::bdwgc::macros;

namespace {
std::atomic<int> good{0};

void build_and_check() {
    int** table = static_cast<int**>(macros::GC_MALLOC(1000 * sizeof(int*)));
    for (int i = 0; i < 1000; ++i) {
        table[i] = static_cast<int*>(macros::GC_MALLOC_ATOMIC(sizeof(int)));
        *table[i] = i;
        (void)macros::GC_MALLOC(2048);
    }
    GC_gcollect();
    for (int i = 0; i < 1000; ++i)
        if (*table[i] != i) return;
    ++good;
}
}  // namespace

UTest registered{"std::thread registered by hand", tag{"threads"}, [] {
    macros::GC_INIT();
    GC_allow_register_threads();
    good = 0;
    std::vector<std::thread> threads;
    for (int t = 0; t < 4; ++t)
        threads.emplace_back([] {
            GC_stack_base base;
            if (GC_get_stack_base(&base) != macros::GC_SUCCESS) return;
            GC_register_my_thread(&base);
            build_and_check();
            GC_unregister_my_thread();
        });
    for (std::thread& thread : threads) thread.join();
    expect(eq(good.load(), 4));
}};

#if !defined(_WIN32)
UTest wrapped{"GC_pthread_create registers the thread itself", tag{"threads"}, [] {
    macros::GC_INIT();
    good = 0;
    pthread_t thread;
    expect(fatal(eq(GC_pthread_create(&thread, nullptr,
                                      [](void*) -> void* {
                                          if (GC_thread_is_registered()) build_and_check();
                                          return nullptr;
                                      },
                                      nullptr),
                    0)));
    expect(eq(GC_pthread_join(thread, nullptr), 0));
    expect(eq(good.load(), 1));
}};
#endif
