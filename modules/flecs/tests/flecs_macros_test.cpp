// The kept macros, beside the module: components, tags and a system declared by name.
#include <mwrap/flecs/macros.hpp>

import mcpplibs.mwrap.flecs;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::flecs::macros;

namespace {

struct Health {
    int points;
};

void decay(ecs_iter_t* it) {
    Health* health = ecs_field(it, Health, 0);
    for (int i = 0; i < it->count; ++i) health[i].points -= 1;
}

UTest flecs_kept{"flecs: ECS_COMPONENT, ECS_TAG and ECS_SYSTEM", tag{"flecs"}, [] {
    ecs_world_t* world = ecs_init();
    ECS_COMPONENT(world, Health);
    ECS_TAG(world, Alive);
    ECS_SYSTEM(world, decay, EcsOnUpdate, Health, Alive);

    const ecs_entity_t e = ecs_new(world);
    const Health start{10};
    ecs_set_ptr(world, e, Health, &start);
    ecs_add(world, e, Alive);
    ecs_progress(world, 0);

    expect(ecs_has(world, e, Alive));
    const Health* now = ecs_get(world, e, Health);
    expect(now != nullptr && now->points == 9);

    // A descriptor shorthand, as the module's function.
    ecs_query_t* query = macros::ecs_query(world, {.terms = {{.id = ecs_id(Health)}}});
    ecs_iter_t it = ecs_query_iter(world, query);
    int count = 0;
    while (ecs_query_next(&it)) count += it.count;
    expect(eq(count, 1));
    ecs_query_fini(query);
    ecs_fini(world);
}};

}  // namespace
