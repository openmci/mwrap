// Runtime reflection: a type registered with its members, found by name, its members read, written and
// called; containers seen through their traits; type-erased values.
import std;
import mcpplibs.mwrap.entt;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace entt::literals;

namespace {
struct Item {
    int count = 0;
    int twice(int x) const { return 2 * x; }
};
}  // namespace

UTest reflection{"members of a registered type are found by name", tag{"api"}, [] {
    entt::meta_factory<Item>{}.type("item").data<&Item::count>("count").func<&Item::twice>("twice");
    const entt::meta_type type = entt::resolve<Item>();
    expect(fatal(static_cast<bool>(type)));
    expect(type == entt::resolve("item"_hs));
    Item item;
    expect(type.data("count"_hs).set(item, 7));
    expect(eq(item.count, 7));
    expect(eq(type.data("count"_hs).get(item).cast<int>(), 7));
    const entt::meta_any result = type.func("twice"_hs).invoke(item, 21);
    expect(eq(result.cast<int>(), 42));
    const entt::meta_any made = type.construct();
    expect(static_cast<bool>(made));
    entt::meta_reset();
    expect(!entt::resolve("item"_hs));
}};

UTest containers{"a sequence inside a meta_any", tag{"api"}, [] {
    entt::meta_any any{std::vector<int>{1, 2, 3}};
    auto sequence = any.as_sequence_container();
    expect(fatal(static_cast<bool>(sequence)));
    expect(eq(sequence.size(), std::size_t{3}));
    int sum = 0;
    for (auto&& element : sequence) sum += element.cast<int>();
    expect(eq(sum, 6));
    entt::meta_any map{std::map<int, int>{{1, 2}}};
    expect(eq(map.as_associative_container().size(), std::size_t{1}));
}};

UTest erased{"entt::any keeps a value of any type", tag{"api"}, [] {
    entt::any value{std::string{"text"}};
    expect(fatal(entt::any_cast<std::string>(&value) != nullptr));
    expect(eq(entt::any_cast<std::string&>(value), "text"));
    expect(entt::any_cast<int>(&value) == nullptr);
    expect(value.info() == entt::type_id<std::string>());
}};
