// The header and the module in one translation unit: the same entities.
#include <jemalloc/jemalloc.h>

import mcpplibs.mwrap.jemalloc;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest jemalloc_header_mix{"a block of the header's functions freed by the module's", tag{"header mix"}, [] {
    void* block = je_mallocx(32, MALLOCX_ZERO);
    expect(block != nullptr);
    expect(eq(::je_sallocx(block, 0), decltype(::je_sallocx(block, 0)){32}));
    je_dallocx(block, 0);
}};
