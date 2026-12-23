// The raw header and the module in one unit.
#include <minicoro.h>

import mcpplibs.mwrap.minicoro;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a unit may include minicoro.h and import the module", tag{"header mix"}, [] {
    mco_desc desc = mco_desc_init([](mco_coro* co) { mco_yield(co); }, 0);
    mco_coro* co = nullptr;
    expect(fatal(eq(mco_create(&co, &desc), MCO_SUCCESS)));
    expect(eq(mco_resume(co), MCO_SUCCESS));
    expect(eq(mco_status(co), MCO_SUSPENDED));
    mco_destroy(co);
    static_assert(MCO_DEFAULT_STORAGE_SIZE == 1024);
}};
