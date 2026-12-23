#include <flecs.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

struct Position { float x, y; };

UTest header_api{"compat.flecs keeps a component through the C++ API of its header", tag{"compat"}, [] {
    flecs::world world;
    const flecs::entity entity = world.entity("thing").set<Position>({1.0f, 2.0f});
    expect(fatal(entity.has<Position>()));
    expect(eq(entity.get<Position>().y, 2.0f));
    expect(eq(world.lookup("thing").id(), entity.id()));
}};
