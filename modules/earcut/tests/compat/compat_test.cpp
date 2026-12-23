// compat.earcut by itself, through its header.
#include <array>
#include <vector>
#include <mapbox/earcut.hpp>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"the header triangulates a square", tag{"compat"}, [] {
    const std::vector<std::vector<std::array<int, 2>>> square{{{0, 0}, {1, 0}, {1, 1}, {0, 1}}};
    expect(eq(mapbox::earcut(square).size(), 6u));
}};
