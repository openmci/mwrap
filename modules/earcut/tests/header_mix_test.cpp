// The raw header and the module in one unit.
#include <array>
#include <vector>
#include <mapbox/earcut.hpp>

import mcpplibs.mwrap.earcut;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a unit may include earcut.hpp and import the module", tag{"header mix"}, [] {
    const std::vector<std::vector<std::array<int, 2>>> square{{{0, 0}, {1, 0}, {1, 1}, {0, 1}}};
    expect(eq(mapbox::earcut(square).size(), 6u));
}};
