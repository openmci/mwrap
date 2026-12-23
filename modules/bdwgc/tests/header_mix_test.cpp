// The upstream headers and the module in one unit.
#include <cord.h>
#include <gc.h>
#include <gc_allocator.h>
#include <gc_cpp.h>
#include <vector>

import mcpplibs.mwrap.bdwgc;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mixed{"a unit may include the headers and import the module", tag{"header mix"}, [] {
    GC_INIT();
    char* text = static_cast<char*>(GC_MALLOC_ATOMIC(8));
    expect(text != nullptr);
    std::vector<int, gc_allocator<int>> values{1, 2, 3};
    expect(eq(values.size(), 3u));
    expect(eq(CORD_len(CORD_cat("ab", "c")), 3u));
}};
