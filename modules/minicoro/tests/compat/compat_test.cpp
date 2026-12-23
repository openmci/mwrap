// compat.minicoro by itself, through its header.
#include <minicoro.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
void count_to_three(mco_coro* co) {
    for (int i = 1; i <= 3; ++i) {
        mco_push(co, &i, sizeof i);
        mco_yield(co);
    }
}
}  // namespace

UTest library{"the built library resumes and yields", tag{"compat"}, [] {
    mco_desc desc = mco_desc_init(count_to_three, 0);
    mco_coro* co = nullptr;
    expect(fatal(eq(mco_create(&co, &desc), MCO_SUCCESS)));
    int sum = 0, value = 0;
    while (mco_resume(co) == MCO_SUCCESS && mco_get_bytes_stored(co) == sizeof value) {
        mco_pop(co, &value, sizeof value);
        sum += value;
    }
    expect(eq(sum, 6));
    expect(eq(mco_status(co), MCO_DEAD));
    expect(eq(mco_destroy(co), MCO_SUCCESS));
}};
