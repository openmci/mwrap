// Hashed strings, type information, type lists, containers, bitmask enumerations, delegates, signals,
// events, processes, resources, the service locator, static polymorphism and graphs.
import std;
import mcpplibs.mwrap.entt;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace entt::literals;

static_assert("hp"_hs.value() == entt::hashed_string{"hp"}.value());
static_assert("hp"_hs != "mp"_hs);
static_assert(entt::type_list_index_v<char, entt::type_list<int, char>> == 1u);
static_assert((entt::type_list<int>{} + entt::type_list<char>{}).size == 2u);
static_assert(mcpplibs::mwrap::entt::macros::ENTT_VERSION_MAJOR == 4);
static_assert(std::is_same_v<mcpplibs::mwrap::entt::macros::ENTT_ID_TYPE, entt::id_type>);

namespace {
enum class Flag : unsigned { none = 0, a = 1, b = 2, _entt_enum_as_bitmask };

int add(int a, int b) { return a + b; }
int total_emitted = 0;
void collect(int v) { total_emitted += v; }

struct Hit {
    int damage;
};
struct Counter {
    int total = 0;
    void receive(const Hit& hit) { total += hit.damage; }
};
struct Bus : entt::emitter<Bus> {};

struct Countdown : entt::process {
    int left;
    int* done;
    Countdown(const allocator_type& allocator, int steps, int* finished)
        : entt::process{allocator}, left{steps}, done{finished} {}
    void update(const delta_type, void*) override {
        if (--left == 0) succeed();
    }
    void succeeded() override { ++*done; }
};

struct Text {
    std::string body;
};
struct Audio {
    int volume = 3;
};

struct Drawable : entt::type_list<> {
    template <class Base> struct type : Base {
        int draw() const { return entt::poly_call<0>(*this); }
    };
    template <class Type> using impl = entt::value_list<&Type::draw>;
};
struct Square {
    int draw() const { return 4; }
};
}  // namespace

UTest strings{"hashed strings and type information", tag{"api"}, [] {
    const entt::hashed_string name{"health"};
    expect(eq(std::string_view{name.data()}, "health"));
    expect(eq(name.value(), "health"_hs.value()));
    expect(entt::type_id<int>() == entt::type_id<int>());
    expect(entt::type_id<int>().hash() != entt::type_id<float>().hash());
    expect(entt::type_id<Text>().name().contains("Text"));
}};

UTest containers{"dense_map, dense_set and table", tag{"api"}, [] {
    entt::dense_map<int, std::string> map;
    map[1] = "one";
    map.emplace(2, "two");
    expect(fatal(map.find(2) != map.end()));
    expect(eq(map.find(2)->second, "two"));
    int keys = 0;
    for (auto&& [key, value] : map) keys += key;
    expect(eq(keys, 3));
    map.erase(1);
    expect(eq(map.size(), std::size_t{1}));
    entt::dense_set<int> set;
    set.insert(4);
    set.insert(4);
    expect(eq(set.size(), std::size_t{1}));
    expect(set.contains(4));
    entt::table<int, float> table;
    table.emplace(1, 2.0f);
    const auto [number, ratio] = table[0];
    expect(eq(number, 1));
    expect(eq(ratio, 2.0f));
}};

UTest bitmask{"operators of an enumeration that opts in", tag{"api"}, [] {
    Flag flags = Flag::a | Flag::b;
    expect((flags & Flag::a) == Flag::a);
    flags &= Flag::b;
    expect(flags == Flag::b);
    flags ^= Flag::b;
    expect(!flags);
    flags |= ~Flag::none & Flag::a;
    expect(flags == Flag::a);
}};

UTest callbacks{"delegates, signals, dispatcher and emitter", tag{"api"}, [] {
    entt::delegate<int(int, int)> call{entt::connect_arg<&add>};
    expect(eq(call(2, 3), 5));
    entt::sigh<void(int)> signal;
    entt::sink sink{signal};
    sink.connect<&collect>();
    signal.publish(4);
    expect(eq(total_emitted, 4));

    entt::dispatcher dispatcher;
    Counter counter;
    dispatcher.sink<Hit>().connect<&Counter::receive>(counter);
    dispatcher.enqueue<Hit>(3);
    dispatcher.trigger(Hit{4});
    expect(eq(counter.total, 4));
    dispatcher.update();
    expect(eq(counter.total, 7));

    Bus bus;
    int heard = 0;
    bus.on<int>([&](int& value, Bus&) { heard += value; });
    bus.publish(5);
    expect(eq(heard, 5));
}};

UTest services{"processes, resources, locator and poly", tag{"api"}, [] {
    entt::scheduler scheduler;
    int finished = 0, ticks = 0;
    scheduler.attach<Countdown>(2, &finished);
    scheduler.attach([&](entt::process& process, std::uint32_t, void*) {
        ++ticks;
        process.succeed();
    });
    while (!scheduler.empty()) scheduler.update(1u);
    expect(eq(finished, 1));
    expect(eq(ticks, 1));

    entt::resource_cache<Text> cache;
    const auto [it, loaded] = cache.load("greeting"_hs, "hello");
    expect(loaded);
    expect(fatal(cache.contains("greeting"_hs)));
    expect(eq(cache["greeting"_hs]->body, "hello"));

    entt::locator<Audio>::emplace();
    expect(eq(entt::locator<Audio>::value().volume, 3));
    entt::locator<Audio>::reset();
    expect(!entt::locator<Audio>::has_value());

    entt::poly<Drawable> shape{Square{}};
    expect(eq(shape->draw(), 4));
}};

UTest graphs{"an adjacency matrix, its dot form and a flow of tasks", tag{"api"}, [] {
    entt::adjacency_matrix<entt::directed_tag> matrix{3u};
    matrix.insert(0u, 1u);
    matrix.insert(1u, 2u);
    expect(matrix.contains(0u, 1u));
    expect(!matrix.contains(1u, 0u));
    std::ostringstream out;
    entt::dot(out, matrix);
    expect(out.str().contains("0->1"));
    entt::flow builder;
    builder.bind("write"_hs).rw("data"_hs).bind("read"_hs).ro("data"_hs);
    const auto order = builder.graph();
    expect(order.contains(0u, 1u));
}};
