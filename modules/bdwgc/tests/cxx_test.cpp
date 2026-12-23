// The C++ classes and allocators through the module.
#include <vector>

import mcpplibs.mwrap.bdwgc;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::bdwgc::macros;

namespace {
int destroyed = 0;
struct Counted : gc_cleanup {
    ~Counted() { ++destroyed; }
    int payload[8] = {};
};
struct Plain : gc {
    int value = 7;
};
}  // namespace

UTest classes{"gc and gc_cleanup objects are collected", tag{"cxx"}, [] {
    macros::GC_INIT();
    destroyed = 0;
    for (int i = 0; i < 200; ++i) (void)new Counted;
    for (int i = 0; i < 3; ++i) {
        GC_gcollect();
        GC_invoke_finalizers();
    }
    expect(ge(destroyed, 150));
    Plain* plain = new (UseGC) Plain;
    expect(eq(plain->value, 7));
    expect(eq(GC_base(plain), static_cast<void*>(plain)));
}};

UTest placement{"new (PointerFreeGC) allocates in the collector's heap", tag{"cxx"}, [] {
    macros::GC_INIT();
    int* number = new (PointerFreeGC) int(42);
    expect(eq(*number, 42));
    expect(eq(GC_base(number), static_cast<void*>(number)));
}};

UTest containers{"a vector on gc_allocator and traceable_allocator", tag{"cxx"}, [] {
    macros::GC_INIT();
    std::vector<int*, gc_allocator<int*>> values;
    for (int i = 0; i < 1000; ++i) values.push_back(new (PointerFreeGC) int(i));
    GC_gcollect();
    long sum = 0;
    for (const int* value : values) sum += *value;
    expect(eq(sum, 999L * 1000 / 2));
    std::vector<int*, gc_allocator<int*>> moved;
    moved = static_cast<std::vector<int*, gc_allocator<int*>>&&>(values);
    expect(eq(moved.size(), 1000u));
    expect(gc_allocator<int>{} == gc_allocator<int>{});

    std::vector<int, traceable_allocator<int>> traced(100, 5);
    expect(eq(traced[99], 5));
}};
