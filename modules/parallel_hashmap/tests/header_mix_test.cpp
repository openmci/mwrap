// A unit that includes parallel-hashmap's headers and imports the module: every #include before the first import.
#include <parallel_hashmap/phmap.h>

import std;
import mcpplibs.mwrap.parallel_hashmap;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    phmap::flat_hash_map<int, int> map{{1, 2}};
    const phmap::btree_set<int> ordered{2, 1};  // btree only the module declares here
    static_assert(PHMAP_VERSION_MAJOR >= 1);    // the header's own macro
    expect(eq(map.at(1), 2));
    expect(eq(*ordered.begin(), 1));
}};
