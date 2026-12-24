// Entities and components: creation, views, groups, exclusion, versions, signals, observers, handles,
// runtime views and snapshots.
import std;
import mcpplibs.mwrap.entt;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace entt::literals;

namespace {
struct Position {
    float x = 0, y = 0;
};
struct Velocity {
    float dx = 0, dy = 0;
};
struct Dead {};

struct Listener {
    int made = 0, gone = 0;
    void created(entt::registry&, entt::entity) { ++made; }
    void destroyed(entt::registry&, entt::entity) { ++gone; }
};

struct Output {
    std::vector<std::any> items;
    template <class T> void operator()(const T& value) { items.emplace_back(value); }
};
struct Input {
    const std::vector<std::any>& items;
    std::size_t at = 0;
    template <class T> void operator()(T& value) { value = std::any_cast<T>(items.at(at++)); }
};

void populate(entt::registry& registry) {
    for (int i = 0; i < 10; ++i) {
        const auto entity = registry.create();
        registry.emplace<Position>(entity, static_cast<float>(i), 0.0f);
        if (i % 2 == 0) registry.emplace<Velocity>(entity, 1.0f, 2.0f);
    }
}
}  // namespace

UTest views{"views and groups iterate the entities that have the components", tag{"api"}, [] {
    entt::registry registry;
    populate(registry);
    registry.view<Position, const Velocity>().each([](auto& position, const auto& velocity) {
        position.x += velocity.dx;
        position.y += velocity.dy;
    });
    float sum = 0;
    int moved = 0;
    for (auto [entity, position] : registry.view<Position>().each()) {
        sum += position.x;
        moved += position.y == 2.0f;
    }
    expect(eq(sum, 50.0f));
    expect(eq(moved, 5));
    // Sorted before the group: a group owns the order of the components it was made over.
    registry.sort<Position>([](const Position& a, const Position& b) { return a.x > b.x; });
    expect(eq(registry.get<Position>(registry.view<Position>().front()).x, 9.0f));
    auto group = registry.group<Position>(entt::get<Velocity>);
    expect(eq(group.size(), std::size_t{5}));
    registry.emplace<Dead>(registry.view<Position>().front());
    auto alive = registry.view<Position>(entt::exclude<Dead>);
    expect(eq(std::ranges::distance(alive.begin(), alive.end()), std::ptrdiff_t{9}));
    registry.clear<Velocity>();
    expect(registry.view<Velocity>().empty());
}};

UTest identity{"a destroyed entity's index returns with a new version", tag{"api"}, [] {
    entt::registry registry;
    const auto first = registry.create();
    registry.emplace<Position>(first, 1.0f, 1.0f);
    expect(registry.all_of<Position>(first));
    registry.destroy(first);
    expect(!registry.valid(first));
    const auto again = registry.create();
    expect(entt::to_entity(again) == entt::to_entity(first));
    expect(entt::to_version(again) != entt::to_version(first));
    expect(registry.try_get<Position>(again) == nullptr);
    const entt::entity none = entt::null;
    expect(none == entt::null);
    expect(again != entt::null);

    entt::handle handle{registry, again};
    handle.emplace<Position>(2.0f, 3.0f);
    expect(eq(handle.get<Position>().y, 3.0f));
    handle.destroy();
    expect(!registry.valid(again));
}};

UTest signals{"construction, destruction and update are observed", tag{"api"}, [] {
    entt::registry registry;
    Listener listener;
    registry.on_construct<Position>().connect<&Listener::created>(listener);
    registry.on_destroy<Position>().connect<&Listener::destroyed>(listener);
    auto& changed = registry.storage<entt::reactive>("changed"_hs);
    changed.on_update<Position>();
    const auto entity = registry.create();
    registry.emplace<Position>(entity);
    expect(changed.empty());
    registry.patch<Position>(entity, [](Position& p) { p.x = 5.0f; });
    expect(eq(changed.size(), std::size_t{1}));
    registry.remove<Position>(entity);
    expect(eq(listener.made, 1));
    expect(eq(listener.gone, 1));
}};

UTest runtime{"a runtime view over storages chosen at run time", tag{"api"}, [] {
    entt::registry registry;
    populate(registry);
    entt::runtime_view view;
    view.iterate(registry.storage<Position>()).iterate(registry.storage<Velocity>());
    int count = 0;
    view.each([&](entt::entity) { ++count; });
    expect(eq(count, 5));
}};

UTest snapshot{"a snapshot loads into an empty registry", tag{"api"}, [] {
    entt::registry registry;
    populate(registry);
    Output out;
    entt::snapshot{registry}.get<entt::entity>(out).get<Position>(out);
    entt::registry other;
    Input in{out.items};
    entt::snapshot_loader{other}.get<entt::entity>(in).get<Position>(in);
    float sum = 0;
    other.view<Position>().each([&](const Position& p) { sum += p.x; });
    expect(eq(sum, 45.0f));
}};

UTest organizer{"an organizer orders systems by the components they read and write", tag{"api"}, [] {
    entt::organizer organizer;
    organizer.emplace<+[](entt::view<entt::get_t<Position, const Velocity>>) {}>("move");
    organizer.emplace<+[](entt::view<entt::get_t<const Position>>) {}>("draw");
    const auto graph = organizer.graph();
    expect(fatal(eq(graph.size(), std::size_t{2})));
    expect(eq(std::string_view{graph[0].name()}, "move"));
    expect(eq(graph[0].out_edges().size(), std::size_t{1}));
}};
