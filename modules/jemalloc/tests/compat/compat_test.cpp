// compat.jemalloc through the upstream header: je_malloc allocates from jemalloc, and malloc is the C library's.
#include <jemalloc/jemalloc.h>

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
std::size_t allocated() {
    std::uint64_t epoch = 1;
    std::size_t size = sizeof epoch, bytes = 0;
    je_mallctl("epoch", &epoch, &size, &epoch, sizeof epoch);
    size = sizeof bytes;
    je_mallctl("stats.allocated", &bytes, &size, nullptr, 0);
    return bytes;
}
}  // namespace

UTest jemalloc_compat{"allocations are jemalloc's, and malloc's are not", tag{"compat"}, [] {
    void* first = je_malloc(100);
    expect(fatal(first != nullptr));
    expect(eq(je_malloc_usable_size(first), std::size_t{112}));
    std::memset(first, 1, 100);
    const std::size_t before = allocated();
    void* big = je_malloc(std::size_t{8} << 20);
    expect(fatal(big != nullptr));
    expect(ge(allocated() - before, std::size_t{8} << 20));
    je_free(big);
    const std::size_t mine = allocated();
    void* other = std::malloc(std::size_t{8} << 20);
    expect(eq(allocated(), mine)) << "malloc did not go to jemalloc";
    std::free(other);
    je_free(first);
}};
