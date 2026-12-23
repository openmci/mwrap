// Frozen's containers and searchers from an importer: built at compile time, checked with static_assert and at run time.
import std;
import mcpplibs.mwrap.frozen;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace frozen::string_literals;

namespace {

enum class Color { red, green, blue };

constexpr auto ordered = frozen::make_map<int, frozen::string>({{3, "c"}, {1, "a"}, {2, "b"}});
constexpr auto keywords = frozen::make_unordered_set<frozen::string>({"if", "for", "while", "return", "switch"});
constexpr auto limits = frozen::make_unordered_map<frozen::string, int>({{"one", 1}, {"two", 2}, {"four", 4}});
constexpr auto names = frozen::make_unordered_map<Color, frozen::string>(
    {{Color::red, "red"}, {Color::green, "green"}, {Color::blue, "blue"}});
constexpr auto odd = frozen::make_set<int>({9, 1, 5, 3, 7});

static_assert(ordered.begin()->first == 1);
static_assert(ordered.at(2) == "b"_s);
static_assert(keywords.count("while") == 1 && keywords.count("until") == 0);
static_assert(limits.at("four") == 4);
static_assert(names.at(Color::green) == "green"_s);
// 1.2.0's lower_bound answers end() for a key that is not in the set (unlike std::set's).
static_assert(*odd.lower_bound(5) == 5 && odd.lower_bound(4) == odd.end() && odd.count(9) == 1);

// A key type of the user's own: the specialization point frozen::elsa.
struct Point {
    int x, y;
    constexpr bool operator==(const Point&) const = default;
};

}  // namespace

template <>
struct frozen::elsa<Point> {
    constexpr std::size_t operator()(const Point& p, std::size_t seed) const {
        return frozen::elsa<int>{}(p.x * 31 + p.y, seed);
    }
};

namespace {
constexpr auto corners = frozen::make_unordered_map<Point, int>({{{0, 0}, 1}, {{0, 1}, 2}, {{1, 0}, 3}, {{1, 1}, 4}});
static_assert(corners.at(Point{1, 0}) == 3);
}  // namespace

UTest ordered_map{"an ordered map iterates in key order", tag{"api"}, [] {
    std::string joined;
    for (const auto& [key, value] : ordered) joined += std::to_string(key) + std::string(value.data(), value.size());
    expect(eq(joined, std::string("1a2b3c")));
    expect(ordered.find(7) == ordered.end());
    expect(eq(ordered.size(), std::size_t{3}));
}};

UTest unordered{"perfect-hashed sets and maps find every key and no other", tag{"api"}, [] {
    for (const auto& word : keywords) expect(eq(keywords.count(word), std::size_t{1}));
    expect(eq(keywords.size(), std::size_t{5}));
    const std::string typed = "two";  // a key that is not known at compile time
    expect(eq(limits.at(frozen::string(typed)), 2));
    expect(limits.find(frozen::string("three")) == limits.end());
    expect(throws<std::out_of_range>([] { (void)limits.at(frozen::string("three")); }));
    expect(eq(corners.at(Point{1, 1}), 4));
}};

UTest std_keys{"std::string_view keys, through frozen's elsa specialization", tag{"api"}, [] {
    static constexpr auto table = frozen::make_unordered_map<std::string_view, int>({{"alpha", 1}, {"beta", 2}});
    static_assert(table.at("beta") == 2);
    expect(eq(table.at(std::string_view{"alpha"}), 1));
}};

UTest std_hash{"std::hash of a frozen string", tag{"api"}, [] {
    std::unordered_set<frozen::string, std::hash<frozen::string>> seen;
    seen.insert("x"_s);
    seen.insert("x"_s);
    seen.insert("y"_s);
    expect(eq(seen.size(), std::size_t{2}));
}};

UTest search{"Boyer-Moore and Knuth-Morris-Pratt searchers built at compile time", tag{"api"}, [] {
    static constexpr auto bm = frozen::make_boyer_moore_searcher("needle");
    static constexpr auto kmp = frozen::make_knuth_morris_pratt_searcher("needle");
    const std::string_view text = "a haystack with one needle in it";
    const auto expected = text.find("needle");
    expect(eq(static_cast<std::size_t>(std::search(text.begin(), text.end(), bm) - text.begin()), expected));
    expect(eq(static_cast<std::size_t>(std::search(text.begin(), text.end(), kmp) - text.begin()), expected));
}};

UTest generator{"frozen's constexpr minimal-standard generator matches std's", tag{"api"}, [] {
    frozen::minstd_rand ours(42);
    std::minstd_rand theirs(42);
    for (int i = 0; i < 100; ++i) expect(eq(ours(), static_cast<decltype(ours())>(theirs())));
}};
