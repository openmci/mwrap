// A world with components, a system, a query over pairs and entity paths, through the module alone.
#include <cstdint>
#include <cstring>
#include <string>

import mcpplibs.mwrap.flecs;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::flecs::macros;

static_assert(macros::FLECS_VERSION_MAJOR == 4 && macros::FLECS_VERSION_MINOR == 2);
static_assert(macros::ECS_PAIR_FIRST(macros::ecs_entity_t_comb(7, 9)) == 9);
static_assert(macros::ECS_PAIR_SECOND(macros::ecs_entity_t_comb(7, 9)) == 7);
static_assert(macros::ECS_ALIGN(13, 8) == 16 && macros::ECS_MAX(2, 3) == 3);

namespace {

struct Position {
    float x, y;
};
struct Velocity {
    float x, y;
};

template <class T>
ecs_entity_t component(ecs_world_t* world, const char* name) {
    ecs_entity_t id = macros::ecs_entity(world, {.name = name, .symbol = name});
    return macros::ecs_component(world, {.entity = id, .type = {.size = sizeof(T), .alignment = alignof(T)}});
}

void move(ecs_iter_t* it) {
    auto* p = static_cast<Position*>(ecs_field_w_size(it, sizeof(Position), 0));
    const auto* v = static_cast<const Velocity*>(ecs_field_w_size(it, sizeof(Velocity), 1));
    for (int i = 0; i < it->count; ++i) {
        p[i].x += v[i].x * it->delta_time;
        p[i].y += v[i].y * it->delta_time;
    }
}

UTest flecs_system{"flecs: a system moves entities every frame", tag{"flecs"}, [] {
    ecs_world_t* world = ecs_init();
    const ecs_entity_t position = component<Position>(world, "Position");
    const ecs_entity_t velocity = component<Velocity>(world, "Velocity");
    ecs_system_desc_t desc{};
    desc.query.terms[0].id = position;
    desc.query.terms[1].id = velocity;
    desc.query.terms[1].inout = EcsIn;
    desc.phase = EcsOnUpdate;
    desc.callback = move;
    expect(macros::ecs_system(world, desc) != 0);

    const ecs_entity_t e = ecs_new(world);
    const Position p{1, 2};
    const Velocity v{4, 8};
    ecs_set_id(world, e, position, sizeof p, &p);
    ecs_set_id(world, e, velocity, sizeof v, &v);
    ecs_progress(world, 0.5f);
    ecs_progress(world, 0.5f);

    const auto* moved = static_cast<const Position*>(ecs_get_id(world, e, position));
    expect(moved != nullptr && moved->x == 5 && moved->y == 10);
    ecs_fini(world);
}};

UTest flecs_pairs{"flecs: pairs, queries and paths", tag{"flecs"}, [] {
    ecs_world_t* world = ecs_init();
    const ecs_entity_t likes = macros::ecs_entity(world, {.name = "Likes"});
    const ecs_entity_t apples = macros::ecs_entity(world, {.name = "Apples"});
    const ecs_entity_t parent = macros::ecs_entity(world, {.name = "parent"});
    const ecs_entity_t child = macros::ecs_entity(world, {.name = "child"});
    macros::ecs_add_pair(world, child, likes, apples);
    macros::ecs_add_pair(world, child, EcsChildOf, parent);
    expect(macros::ecs_has_pair(world, child, likes, apples));
    const ecs_id_t pair = macros::ecs_pair(likes, apples);
    expect(macros::ECS_IS_PAIR(pair) && macros::ECS_HAS_RELATION(pair, likes));
    expect(eq(macros::ecs_pair_second(world, pair), apples));

    ecs_query_t* query = macros::ecs_query(world, {.terms = {{.id = pair}}});
    ecs_iter_t it = ecs_query_iter(world, query);
    int found = 0;
    while (ecs_query_next(&it)) {
        for (int i = 0; i < it.count; ++i) found += it.entities[i] == child;
    }
    expect(eq(found, 1));
    ecs_query_fini(query);

    char* path = macros::ecs_get_path(world, child);
    expect(eq(std::string(path), std::string("parent.child")));
    macros::ecs_os_free(path);
    expect(eq(ecs_lookup(world, "parent.child"), child));
    ecs_fini(world);
}};

UTest flecs_strings{"flecs: string builder and helpers", tag{"flecs"}, [] {
    ecs_os_set_api_defaults();
    ecs_strbuf_t buf = macros::ECS_STRBUF_INIT;
    macros::ecs_strbuf_appendlit(&buf, "ab");
    ecs_strbuf_appendch(&buf, 'c');
    char* text = ecs_strbuf_get(&buf);
    expect(eq(std::string(text), std::string("abc")));
    macros::ecs_os_free(text);

    std::uint32_t flags = 0;
    macros::ECS_BIT_SETN(flags, 3);
    macros::ECS_BIT_SET(flags, 1u);
    macros::ECS_BIT_CLEAR(flags, 1u);
    expect(eq(flags, std::uint32_t{8}));
}};

}  // namespace
