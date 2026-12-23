// compat.immer alone, through its headers: a persistent vector keeps its earlier version.
#include <immer/map.hpp>
#include <immer/vector.hpp>

#include <string>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest persistence{"an update makes a new value and leaves the old one", tag{"compat"}, [] {
    const immer::vector<int> one = immer::vector<int>{}.push_back(1);
    const auto two = one.push_back(2);
    expect(eq(one.size(), std::size_t{1}));
    expect(eq(two.size(), std::size_t{2}));
    const auto ages = immer::map<std::string, int>{}.set("ada", 36);
    expect(eq(*ages.find("ada"), 36));
}};
