// The kept macro header: the macros that take a type, assign or loop.
#include <mwrap/bdwgc/macros.hpp>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest kept{"the type macros and CORD_FOR", tag{"macros"}, [] {
    GC_INIT();
    struct Pair {
        Pair* next;
        long value;
    };
    static_assert(GC_WORD_OFFSET(Pair, value) == 1 && GC_WORD_LEN(Pair) == 2);
    Pair* pair = GC_NEW(Pair);
    expect(fatal(pair != nullptr));
    expect(pair->next == nullptr && pair->value == 0);

    CORD_pos position;
    int letters = 0;
    CORD_FOR(position, CORD_cat("abc", "def")) ++letters;
    expect(eq(letters, 6));
}};
