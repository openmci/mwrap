// parallel-hashmap from an importer: every container instantiated here, the program's own hash, the thread-safe
// interface of the parallel maps under four threads, and the utilities of namespace phmap.
import std;
import mcpplibs.mwrap.parallel_hashmap;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
struct Point {
    int x, y;
    bool operator==(const Point&) const = default;
    friend std::size_t hash_value(const Point& p) { return phmap::HashState().combine(0, p.x, p.y); }
};
struct Name {
    std::string text;
    bool operator==(const Name&) const = default;
};
}  // namespace

template <>
struct std::hash<Name> {
    std::size_t operator()(const Name& n) const noexcept { return std::hash<std::string>{}(n.text); }
};

UTest flat{"flat_hash_map and flat_hash_set: the std::unordered interface", tag{"api"}, [] {
    phmap::flat_hash_map<std::string, int> ages{{"ada", 36}, {"alan", 41}};
    ages["grace"] = 85;
    expect(eq(ages.size(), std::size_t{3}));
    expect(ages.contains("grace"));
    expect(eq(ages.at("ada"), 36));
    expect(!ages.try_emplace("ada", 1).second);
    expect(ages.find(std::string_view{"alan"}) != ages.end());  // a lookup without building a std::string
    expect(throws<std::out_of_range>([&] { (void)ages.at("nobody"); }));
    expect(eq(ages.erase("alan"), std::size_t{1}));
    int sum = 0;
    for (const auto& [name, age] : ages) sum += age;
    expect(eq(sum, 121));
    auto copy = ages;
    expect(copy == ages);
    copy["ada"] = 0;
    expect(copy != ages);

    phmap::flat_hash_set<int> numbers;
    numbers.reserve(1000);
    for (int i = 0; i < 1000; ++i) numbers.insert(i % 500);
    expect(eq(numbers.size(), std::size_t{500}));
    expect(eq(phmap::erase_if(numbers, [](int n) { return n % 2 != 0; }), std::size_t{250}));
    expect(eq(numbers.size(), std::size_t{250}));
}};

UTest own_hash{"a hash of the program's own: hash_value and std::hash", tag{"api"}, [] {
    phmap::flat_hash_set<Point> points{{1, 2}, {3, 4}, {1, 2}};
    expect(eq(points.size(), std::size_t{2}));
    expect(points.contains(Point{3, 4}));
    phmap::flat_hash_set<Name> names{{"ada"}, {"ada"}, {"alan"}};
    expect(eq(names.size(), std::size_t{2}));
    expect(phmap::Hash<int>{}(7) == phmap::Hash<int>{}(7));
}};

UTest node{"node_hash_map and node_hash_set keep their values where they are", tag{"api"}, [] {
    phmap::node_hash_map<int, std::string> map{{0, "zero"}};
    const std::string* first = &map[0];
    for (int i = 1; i < 5000; ++i) map[i] = std::to_string(i);
    expect(&map[0] == first);
    phmap::node_hash_set<std::string> set{"a", "b"};
    const std::string* a = &*set.find("a");
    for (int i = 0; i < 5000; ++i) set.insert(std::to_string(i));
    expect(&*set.find("a") == a);
}};

UTest parallel{"parallel_flat_hash_map with a mutex per submap, written by four threads", tag{"api"}, [] {
    using Map = phmap::parallel_flat_hash_map<int, int, phmap::Hash<int>, phmap::EqualTo<int>,
                                              std::allocator<std::pair<const int, int>>, 4, std::mutex>;
    Map counts;
    std::vector<std::jthread> threads;
    for (int t = 0; t < 4; ++t)
        threads.emplace_back([&] {
            for (int i = 0; i < 4000; ++i)
                counts.lazy_emplace_l(i % 100, [](Map::value_type& v) { ++v.second; },
                                      [&](const Map::constructor& make) { make(i % 100, 1); });
        });
    threads.clear();
    expect(eq(counts.size(), std::size_t{100}));
    int total = 0;
    counts.for_each([&](const Map::value_type& v) { total += v.second; });
    expect(eq(total, 16000));
    int seen = 0;
    expect(counts.if_contains(7, [&](const Map::value_type& v) { seen = v.second; }));
    expect(eq(seen, 160));
    expect(counts.modify_if(7, [](Map::value_type& v) { v.second = 1; }));
    expect(counts.erase_if(7, [](Map::value_type& v) { return v.second == 1; }));
    expect(!counts.contains(7));

    phmap::parallel_flat_hash_set_m<std::string> words{"x", "y"};
    expect(eq(words.size(), std::size_t{2}));
    phmap::parallel_node_hash_map<std::string, int> plain{{"k", 1}};
    expect(eq(plain.at("k"), 1));
    phmap::parallel_node_hash_set<int> nodes{1, 2, 3};
    expect(nodes.contains(3));
}};

UTest btrees{"btree containers keep their keys in order", tag{"api"}, [] {
    phmap::btree_map<int, std::string> map{{3, "c"}, {1, "a"}, {2, "b"}};
    expect(eq(map.begin()->first, 1));
    expect(eq(map.lower_bound(2)->second, std::string("b")));
    expect(throws<std::out_of_range>([&] { (void)map.at(9); }));
    phmap::btree_set<int> set;
    for (int i = 1000; i > 0; --i) set.insert(i);
    expect(std::ranges::is_sorted(set));
    expect(eq(*set.upper_bound(500), 501));
    phmap::btree_multiset<int> many{2, 2, 1};
    expect(eq(many.count(2), std::size_t{2}));
    phmap::btree_multimap<int, int> pairs{{1, 1}, {1, 2}};
    const auto [from, to] = pairs.equal_range(1);
    expect(eq(std::distance(from, to), std::ptrdiff_t{2}));
    expect(set != phmap::btree_set<int>{1});
}};

UTest utilities{"Span, optional, byte order and the macros", tag{"api"}, [] {
    std::vector<int> values{1, 2, 3, 4};
    const auto span = phmap::MakeSpan(values);
    expect(eq(span.size(), std::size_t{4}));
    expect(span.subspan(2) == phmap::MakeConstSpan(values.data() + 2, 2));
    expect(span != phmap::MakeConstSpan(values.data(), 2));
    expect(eq(phmap::Span<int>::npos, ~std::size_t{0}));

    phmap::optional<int> none = phmap::nullopt;
    expect(!none.has_value());
    expect(eq(phmap::make_optional(3).value(), 3));
    expect(eq(*phmap::make_unique<int>(5), 5));

    expect(eq(phmap::gbswap_32(0x01020304u), 0x04030201u));
    char bytes[4];
    phmap::big_endian::Store32(bytes, 0x01020304u);
    expect(eq(static_cast<int>(bytes[0]), 1));
    expect(eq(phmap::big_endian::Load32(bytes), 0x01020304u));

    namespace macros = mcpplibs::mwrap::parallel_hashmap::macros;
    static_assert(macros::PHMAP_VERSION_MAJOR >= 1);
    constexpr int array[7]{};
    static_assert(macros::PHMAP_ARRAYSIZE(array) == 7);
    expect(eq(macros::PHMAP_ARRAYSIZE(array), 7ull));
}};
