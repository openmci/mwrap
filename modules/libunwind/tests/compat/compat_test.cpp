// compat.libunwind through <libunwind.h> and <libunwind-ptrace.h>, beside the compiler's <unwind.h>.
#include <libunwind-ptrace.h>
#include <libunwind.h>
#include <unwind.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
_Unwind_Reason_Code count_frame(_Unwind_Context*, void* count) {
    ++*static_cast<int*>(count);
    return _URC_NO_REASON;
}
}  // namespace

UTest header_api{"compat.libunwind walks the stack it is called on", tag{"compat"}, [] {
    unw_context_t context;
    unw_cursor_t cursor;
    expect(eq(unw_getcontext(&context), 0));
    expect(eq(unw_init_local(&cursor, &context), 0));
    int frames = 0;
    while (unw_step(&cursor) > 0 && frames < 64) ++frames;
    expect(frames > 0);

    // <unwind.h> is the compiler's: upstream's own does not come before it.
    int counted = 0;
    _Unwind_Backtrace(count_frame, &counted);
    expect(counted > 0);

    void* upt = _UPT_create(1);
    expect(upt != nullptr);
    _UPT_destroy(upt);
}};
