// <libunwind.h> and the module in one unit.
#include <libunwind.h>

import mcpplibs.mwrap.libunwind;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the header's functions and the module's types agree", tag{"libunwind"}, [] {
    unw_context_t context;
    unw_cursor_t cursor;
    expect(eq(unw_getcontext(&context), 0));
    expect(eq(unw_init_local(&cursor, &context), 0));
    expect(unw_step(&cursor) > 0);
    void* frames[4] = {};
    expect(unw_backtrace(frames, 4) > 0);
}};
