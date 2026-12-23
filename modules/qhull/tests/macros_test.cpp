// The set helpers, on a set made by the library.
#include <cstdio>

#include <mwrap/qhull/macros.hpp>

import mcpplibs.mwrap.qhull;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::qhull::macros;

UTest sets{"elements of a set", tag{"macros"}, [] {
    qhT state{};
    qhT* qh = &state;
    qh_zero(qh, stderr);
    qh_meminit(qh, stderr);
    qh_meminitbuffers(qh, 0, macros::qh_MEMalign, 2, macros::qh_MEMbufsize, macros::qh_MEMinitbuf);
    qh_memsize(qh, 64);
    qh_memsetup(qh);

    int values[3] = {10, 20, 30};
    setT* set = qh_setnew(qh, 3);
    expect(macros::SETempty_(set));
    for (int& v : values) qh_setappend(qh, &set, &v);
    expect(!macros::SETempty_(set));
    expect(eq(qh_setsize(qh, set), 3));
    expect(macros::SETfirst_(set) == &values[0]);
    expect(macros::SETsecond_(set) == &values[1]);
    expect(macros::SETelem_(set, 2) == &values[2]);
    expect(eq(*SETfirstt_(set, int), 10));
    expect(eq(*SETelemt_(set, 1, int), 20));

    int* value;
    int** valuep;
    int sum = 0;
    FOREACHsetelement_(int, set, value) sum += *value;
    expect(eq(sum, 60));

    int size = 0;
    macros::SETreturnsize_(set, size);
    expect(eq(size, 3));
    macros::SETtruncate_(set, 2);
    expect(eq(qh_setsize(qh, set), 2));

    qh_setfree(qh, &set);
    int current = 0, total = 0;
    qh_memfreeshort(qh, &current, &total);
    expect(eq(current, 0));
}};
