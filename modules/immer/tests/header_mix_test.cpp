// A unit that includes immer's headers and imports the module: every #include before the first import.
#include <immer/vector.hpp>

import std;
import mcpplibs.mwrap.immer;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    const immer::vector<int> v{1, 2, 3};
    const immer::set<int> s = immer::set<int>{}.insert(1);  // set only the module declares here
    static_assert(immer::default_bits == 5);                 // the header's own constant
    expect(eq(v[2], 3));
    expect(eq(s.size(), std::size_t{1}));
}};
