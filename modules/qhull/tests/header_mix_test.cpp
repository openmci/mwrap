// The upstream header and the module in one unit, with the kept macros beside them.
#include <libqhull_r/libqhull_r.h>
#include <libqhull_r/qset_r.h>
#include <mwrap/qhull/macros.hpp>

import mcpplibs.mwrap.qhull;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_and_module{"the header beside the module", tag{"header mix"}, [] {
    qhT state{};
    qhT* qh = &state;
    qh_zero(qh, stderr);
    QHULL_LIB_CHECK
    realT points[] = {0, 0, 1, 0, 0, 1, 1, 1};
    char options[] = "qhull s";
    expect(eq(qh_new_qhull(qh, 2, 4, points, False, options, nullptr, stderr), 0));
    expect(eq(qh->num_facets, 4));
    qh_freeqhull(qh, !qh_ALL);
    int current = 0, total = 0;
    qh_memfreeshort(qh, &current, &total);
    expect(eq(total, 0));
}};
