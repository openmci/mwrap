// immer from an importer: the containers instantiated here, their transients, box, atom, the algorithms and a memory
// policy of the program's own choosing.
import std;
import mcpplibs.mwrap.immer;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
struct User {
    int id;
    std::string name;
    bool operator==(const User&) const = default;
};
struct UserKey {
    auto operator()(const User& u) const { return u.id; }
    auto operator()(User u, int id) const {
        u.id = id;
        return u;
    }
};

// Plain counters and no locks: a container that stays in one thread.
using local_policy = immer::memory_policy<immer::unsafe_free_list_heap_policy<immer::cpp_heap>, immer::unsafe_refcount_policy,
                                          immer::no_lock_policy>;
}  // namespace

UTest vectors{"vector: every update is a new value", tag{"api"}, [] {
    immer::vector<int> empty;
    auto v = empty;
    for (int i = 0; i < 10000; ++i) v = std::move(v).push_back(i);
    expect(eq(empty.size(), std::size_t{0}));
    expect(eq(v.size(), std::size_t{10000}));
    const auto changed = v.set(5000, -1);
    expect(eq(v[5000], 5000));
    expect(eq(changed[5000], -1));
    expect(eq(changed.update(5000, [](int x) { return x - 1; })[5000], -2));
    expect(eq(immer::accumulate(v, 0L), 9999L * 10000 / 2));
    expect(v != changed);
    expect(changed.set(5000, 5000) == v);
    expect(eq(v.take(3).size(), std::size_t{3}));
    expect(immer::all_of(v, [](int x) { return x >= 0; }));
    std::size_t seen = 0;
    immer::for_each_chunk(v, [&](auto first, auto last) { seen += static_cast<std::size_t>(last - first); });
    expect(eq(seen, v.size()));
    std::vector<int> out(v.size());
    immer::copy(v.begin(), v.end(), out.begin());
    expect(eq(out.back(), 9999));
    expect(throws<std::out_of_range>([&] { (void)v.at(20000); }));
}};

UTest flex{"flex_vector: concatenation, insertion and slicing", tag{"api"}, [] {
    const immer::flex_vector<int> a{1, 2, 3};
    const immer::flex_vector<int> b{4, 5};
    const auto joined = a + b;
    expect(eq(joined.size(), std::size_t{5}));
    expect(joined == immer::flex_vector<int>{1, 2, 3, 4, 5});
    expect(joined.insert(2, 9) == immer::flex_vector<int>{1, 2, 9, 3, 4, 5});
    expect(joined.erase(0).drop(1) == immer::flex_vector<int>{3, 4, 5});
    expect(joined.push_front(0).front() == 0);
}};

UTest maps{"map, set and table, and the difference of two versions", tag{"api"}, [] {
    immer::map<std::string, int> ages;
    ages = ages.set("ada", 36).set("alan", 41);
    const auto older = ages.update("ada", [](int a) { return a + 1; });
    expect(eq(ages["ada"], 36));
    expect(eq(older["ada"], 37));
    expect(older.find("grace") == nullptr);
    expect(eq(older.erase("alan").count("alan"), std::size_t{0}));

    int changed = 0, added = 0, removed = 0;
    const auto next = older.set("grace", 85).erase("alan");
    immer::diff(older, next, immer::make_differ([&](const auto&) { ++added; }, [&](const auto&) { ++removed; },
                                                [&](const auto&, const auto&) { ++changed; }));
    expect(eq(added, 1));
    expect(eq(removed, 1));
    expect(eq(changed, 0));

    const immer::set<int> primes = immer::set<int>{}.insert(2).insert(3).insert(5).insert(3);
    expect(eq(primes.size(), std::size_t{3}));
    expect(eq(primes.erase(2).count(2), std::size_t{0}));

    const immer::table<User, UserKey> users = immer::table<User, UserKey>{}.insert({1, "ada"}).insert({2, "alan"});
    expect(eq(users[2].name, std::string("alan")));
    expect(eq(users.update(1, [](User u) { u.name += "!"; return u; })[1].name, std::string("ada!")));
}};

UTest transients{"a transient mutates in place and freezes back", tag{"api"}, [] {
    const immer::vector<int> start{1, 2, 3};
    auto t = start.transient();
    t.push_back(4);
    t.set(0, 0);
    const auto done = t.persistent();
    expect(start == immer::vector<int>{1, 2, 3});
    expect(done == immer::vector<int>{0, 2, 3, 4});
    auto m = immer::map<int, int>{}.transient();
    for (int i = 0; i < 100; ++i) m.set(i, i * i);
    expect(eq(m.persistent()[9], 81));
}};

UTest boxes{"box and atom: a shared immutable value, and a place that changes", tag{"api"}, [] {
    const immer::box<std::string> a{"x"};
    const auto b = a.update([](std::string s) { return s + "y"; });
    expect(eq(a.get(), std::string("x")));
    expect(eq(b.get(), std::string("xy")));
    expect(a == immer::box<std::string>{"x"});
    expect(a < b);
    expect(a == std::string("x"));
    expect(std::string("x") == a);
    expect(a != std::string("y"));
    expect(std::string("w") < a);

    immer::atom<int> counter{0};
    std::vector<std::jthread> threads;
    for (int t = 0; t < 4; ++t)
        threads.emplace_back([&] {
            for (int i = 0; i < 1000; ++i) counter.update([](int n) { return n + 1; });
        });
    threads.clear();
    expect(eq(counter.load().get(), 4000));
}};

UTest policies{"a memory policy and a branching factor of the program's own", tag{"api"}, [] {
    immer::vector<int, local_policy> local;
    for (int i = 0; i < 2000; ++i) local = local.push_back(i);
    expect(eq(local[1999], 1999));
    immer::vector<int, immer::default_memory_policy, 2> narrow;
    for (int i = 0; i < 200; ++i) narrow = narrow.push_back(i);
    expect(eq(narrow[137], 137));
}};

UTest constants{"the constants declared again in mcpplibs::mwrap::immer", tag{"api"}, [] {
    namespace wrap = mcpplibs::mwrap::immer;
    static_assert(wrap::default_bits == 5 && wrap::default_free_list_size == 1024);
    static_assert(wrap::macros::IMMER_HAS_CPP17 == 1);
    expect(eq(wrap::default_bits, 5));
}};
