// Lazy views, eager actions and the range algorithms, used as with the headers.
import std;
import mcpplibs.mwrap.range_v3;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace views = ranges::views;
namespace actions = ranges::actions;

namespace {
struct Item {
    std::string name;
    int weight = 0;
};
}  // namespace

UTest pipelines{"views compose with | and are lazy", tag{"api"}, [] {
    int calls = 0;
    auto squares = views::iota(1) | views::transform([&](int i) { ++calls; return i * i; });
    expect(calls == 0);
    auto even = squares | views::filter([](int i) { return i % 2 == 0; }) | views::take(3);
    const auto got = even | ranges::to<std::vector>();
    expect(got == std::vector<int>{4, 16, 36});
    expect(calls > 0);
}};

UTest adaptors{"zip, enumerate, chunk, join, reverse, split", tag{"api"}, [] {
    const std::vector<int> a{1, 2, 3};
    const std::vector<std::string> b{"one", "two", "three"};
    std::string joined;
    for (auto&& [number, word] : views::zip(a, b)) joined += std::to_string(number) + word;
    expect(joined == "1one2two3three");
    std::size_t sum = 0;
    for (auto&& [index, value] : views::enumerate(a)) sum += static_cast<std::size_t>(index) * static_cast<std::size_t>(value);
    expect(sum == 8u);
    const auto chunks = views::iota(0, 5) | views::chunk(2) | views::transform(ranges::to_vector)
                        | ranges::to_vector;
    expect(chunks == std::vector<std::vector<int>>{{0, 1}, {2, 3}, {4}});
    const auto flat = chunks | views::join | views::reverse | ranges::to_vector;
    expect(flat == std::vector<int>{4, 3, 2, 1, 0});
    const std::string csv = "a,b,c";
    const auto parts = csv | views::split(',') | ranges::to<std::vector<std::string>>();
    expect(parts == std::vector<std::string>{"a", "b", "c"});
}};

UTest algorithms{"algorithms with projections, actions and the access objects", tag{"api"}, [] {
    std::vector<Item> items{{"c", 3}, {"a", 1}, {"b", 2}};
    ranges::sort(items, ranges::less{}, &Item::weight);
    expect(items.front().name == "a" && items.back().name == "c");
    const auto found = ranges::find(items, 2, &Item::weight);
    expect(fatal(found != ranges::end(items)));
    expect(found->name == "b");
    expect(ranges::accumulate(items, 0, std::plus<>{}, &Item::weight) == 6);
    expect(ranges::distance(ranges::begin(items), ranges::end(items)) == 3);
    expect(ranges::size(items) == 3u);
    std::vector<int> v{3, 1, 3, 2, 1};
    v |= actions::sort | actions::unique;
    expect(v == std::vector<int>{1, 2, 3});
    expect(ranges::count_if(v, [](int i) { return i > 1; }) == 2);
    ranges::swap(v[0], v[2]);
    expect(v == std::vector<int>{3, 2, 1});
    static_assert(ranges::random_access_range<std::vector<int>>);
    static_assert(ranges::view_<decltype(views::all(v))>);
    static_assert(concepts::same_as<ranges::range_value_t<std::vector<int>>, int>);
}};

UTest meta_lists{"meta works on type lists", tag{"api"}, [] {
    using list = meta::list<int, char, double>;
    static_assert(meta::size<list>::value == 3u);
    static_assert(std::is_same_v<meta::at_c<list, 1>, char>);
    namespace m = mcpplibs::mwrap::range_v3::macros;
    static_assert(m::RANGE_V3_MAJOR == 0 && m::RANGE_V3_MINOR == 12);
    static_assert(ranges::same_as<int, int> && ranges::convertible_to<int, long>);
    expect(true);
}};
