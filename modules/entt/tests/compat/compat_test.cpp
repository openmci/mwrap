// compat.entt by itself, through its headers.
#include <entt/entt.hpp>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"a registry with a view", tag{"compat"}, [] {
    entt::registry registry;
    for (int i = 0; i < 4; ++i) registry.emplace<int>(registry.create(), i);
    int sum = 0;
    registry.view<int>().each([&](int v) { sum += v; });
    expect(sum == 6);
}};
