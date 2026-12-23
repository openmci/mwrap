// compat.qhull by itself, through its header: what the descriptor builds, linked and called.
#include <cstdio>
#include <libqhull_r/libqhull_r.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_qhull{"the hull of four points in the plane", tag{"compat"}, [] {
    qhT state{};
    qhT* qh = &state;
    qh_zero(qh, stderr);
    coordT points[] = {0, 0, 2, 0, 0, 2, 0.5, 0.5};
    char options[] = "qhull s";
    expect(eq(qh_new_qhull(qh, 2, 4, points, False, options, nullptr, stderr), 0));
    expect(eq(qh->num_vertices, 3));
    qh_freeqhull(qh, !qh_ALL);
    int current = 0, total = 0;
    qh_memfreeshort(qh, &current, &total);
    expect(eq(total, 0));
}};
