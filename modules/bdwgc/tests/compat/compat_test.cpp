#include <cord.h>
#include <gc.h>

#include <cstddef>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

// A program that includes gc.h takes these from the package.
#if !defined(GC_THREADS) || !defined(GC_NOT_DLL)
#error "compat.bdwgc's feature defines did not reach the consumer"
#endif

UTest header_api{"compat.bdwgc allocates, collects and concatenates", tag{"compat"}, [] {
    GC_INIT();
    expect(eq(GC_get_version() >> 16, 8u));
    for (int i = 0; i < 20000; ++i) expect(fatal(GC_MALLOC(1024) != nullptr));
    expect(lt(GC_get_heap_size(), std::size_t{16} * 1024 * 1024));
    expect(eq(CORD_len(CORD_cat("ab", "cde")), std::size_t{5}));
}};
