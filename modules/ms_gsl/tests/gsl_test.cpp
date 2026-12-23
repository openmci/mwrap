// Microsoft GSL from an importer: the types instantiated here, their operators, and a std specialization.
import std;
import mcpplibs.mwrap.ms_gsl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
int sum(gsl::span<const int> values) {
    int total = 0;
    for (const int v : values) total += v;
    return total;
}
}  // namespace

UTest narrowing{"narrow throws when the value changes, narrow_cast does not look", tag{"api"}, [] {
    expect(eq(static_cast<int>(gsl::narrow<std::uint8_t>(255)), 255));
    expect(throws<gsl::narrowing_error>([] { (void)gsl::narrow<std::uint8_t>(256); }));
    expect(throws<gsl::narrowing_error>([] { (void)gsl::narrow<unsigned>(-1); }));
    expect(throws<gsl::narrowing_error>([] { (void)gsl::narrow<int>(1.5); }));
    expect(eq(static_cast<int>(gsl::narrow_cast<std::uint8_t>(257)), 1));
}};

UTest spans{"span: views, sub-views, comparisons and iteration", tag{"api"}, [] {
    std::vector<int> data{1, 2, 3, 4, 5};
    const gsl::span<int> all{data};
    expect(eq(sum(all), 15));
    expect(eq(sum(all.subspan(1, 3)), 9));
    expect(eq(sum(all.first(2)), 3));
    expect(eq(sum(all.last(2)), 9));
    int array[] = {1, 2, 3};
    const gsl::span<int, 3> fixed{array};
    static_assert(decltype(fixed)::extent == 3);
    expect(all.first(3) == gsl::span<int>(fixed));
    expect(all != gsl::span<int>(fixed));
    expect(gsl::span<int>(fixed) < all);
    expect(eq(gsl::at(data, 4), 5));
    expect(eq(gsl::at(all, 0), 1));
    expect(eq(gsl::ssize(all), std::ptrdiff_t{5}));
    expect(eq(gsl::as_bytes(all).size(), data.size() * sizeof(int)));
    expect(eq(gsl::to_integer<int>(gsl::to_byte<200>()), 200));
    auto writable = gsl::as_writable_bytes(gsl::span<int>(fixed));
    writable[0] = gsl::to_byte<7>();
    expect(eq(array[0], std::endian::native == std::endian::little ? 7 : 7 << 24));
    int sorted[] = {0, 0, 0, 0, 0};
    gsl::copy(all, gsl::span<int>(sorted));
    expect(eq(sorted[4], 5));
    expect(eq(std::accumulate(all.begin(), all.end(), 0), 15));
    expect(eq(*all.rbegin(), 5));
    expect(eq(gsl::make_span(data.data(), data.size()).size(), std::size_t{5}));
}};

UTest pointers{"not_null, strict_not_null, owner and std::hash of not_null", tag{"api"}, [] {
    int a = 1, b = 2;
    const gsl::not_null<int*> pa{&a};
    const gsl::not_null<int*> pb = gsl::make_not_null(&b);
    const gsl::strict_not_null<int*> strict = gsl::make_strict_not_null(&a);
    static_assert(!std::is_constructible_v<gsl::not_null<int*>, std::nullptr_t>);
    expect(pa != pb);
    expect(pa == strict);
    expect(eq(*pa + *pb, 3));
    std::unordered_set<gsl::not_null<int*>> set{pa, pb, pa};
    expect(eq(set.size(), std::size_t{2}));
    gsl::owner<int*> owned = new int{7};
    const gsl::not_null<std::unique_ptr<int>> unique{std::make_unique<int>(9)};
    expect(eq(*owned + *unique, 16));
    delete owned;
}};

UTest cleanup{"finally runs when the scope ends, also by an exception", tag{"api"}, [] {
    int ran = 0;
    try {
        const auto guard = gsl::finally([&] { ++ran; });
        expect(eq(ran, 0));
        throw std::runtime_error("leave");
    } catch (const std::runtime_error&) {
    }
    expect(eq(ran, 1));
}};

UTest text{"zstring aliases and the index type", tag{"api"}, [] {
    gsl::czstring name = "gsl";
    static_assert(std::is_same_v<gsl::czstring, const char*>);
    static_assert(std::is_same_v<gsl::index, std::ptrdiff_t>);
    expect(eq(std::string_view{name}, std::string_view{"gsl"}));
}};

UTest dynamic{"dyn_array: a heap array of a size fixed at construction", tag{"api"}, [] {
    gsl::dyn_array<int> numbers(4, 9);
    expect(eq(numbers.size(), std::size_t{4}));
    expect(eq(std::accumulate(numbers.begin(), numbers.end(), 0), 36));
    numbers[0] = 1;
    const gsl::dyn_array<int> copy{numbers};
    expect(copy == numbers);
}};
