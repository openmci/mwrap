// Fixed-capacity containers from an importer: they behave as their std counterparts and keep their storage
// inside the object.
import std;
import mcpplibs.mwrap.etl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest vectors{"a vector of at most eight, sorted and summed", tag{"etl"}, [] {
    etl::vector<int, 8> values{5, 1, 4, 2, 3};
    static_assert(sizeof(values) >= 8 * sizeof(int));
    expect(eq(values.size(), 5u) and eq(values.max_size(), 8u) and eq(values.available(), 3u));
    etl::sort(values.begin(), values.end());
    expect(values.front() == 1 && values.back() == 5);
    expect(eq(etl::accumulate(values.begin(), values.end(), 0), 15));
    values.push_back(6);
    values.insert(values.begin(), 0);
    const auto* first = reinterpret_cast<const std::byte*>(values.data());
    const auto* object = reinterpret_cast<const std::byte*>(&values);
    expect(first >= object && first < object + sizeof(values));
    etl::erase_if(values, [](int v) { return v % 2 == 0; });
    expect(eq(values.size(), 3u) and eq(values[0], 1) and eq(values[2], 5));
    const etl::vector<int, 8> copy = values;
    expect(copy == values);
    values.clear();
    expect(values.empty() && copy != values);
}};

UTest strings{"a string that truncates at its capacity", tag{"etl"}, [] {
    etl::string<8> text("abc");
    text += "def";
    expect(text == "abcdef" && !text.is_truncated());
    text.append("ghijkl");
    expect(eq(text.size(), 8u) && text.is_truncated());
    expect(eq(std::string_view(text.c_str()), "abcdefgh"));
    const etl::string_view view(text);
    expect(view.starts_with("abc"));
    etl::string<32> number;
    etl::to_string(255, number, etl::format_spec().base(16));
    expect(number == "ff");
    etl::to_string(3.25, number, etl::format_spec().precision(2));
    expect(number == "3.25");
    expect(eq(etl::to_arithmetic<int>(etl::string_view("-42")).value(), -42));
}};

UTest maps{"maps, sets, queues and a circular buffer", tag{"etl"}, [] {
    etl::map<int, etl::string<8>, 4> names;
    names[2] = "two";
    names[1] = "one";
    expect(eq(names.begin()->first, 1) and names.at(2) == "two" and eq(names.size(), 2u));
    etl::flat_set<int, 4> set;
    set.insert(3);
    set.insert(3);
    set.insert(1);
    expect(eq(set.size(), 2u) and eq(*set.begin(), 1));
    etl::unordered_map<int, int, 8> squares;
    for (int i = 0; i < 8; ++i) squares[i] = i * i;
    expect(squares.full() and eq(squares.at(7), 49));
    etl::deque<int, 4> deque;
    deque.push_back(2);
    deque.push_front(1);
    expect(eq(deque.front(), 1) and eq(deque.back(), 2));
    etl::circular_buffer<int, 3> ring;
    for (int i = 1; i <= 5; ++i) ring.push(i);
    expect(eq(ring.size(), 3u) and eq(ring.front(), 3) and eq(ring.back(), 5));
    etl::queue<int, 4> queue;
    queue.push(1);
    queue.push(2);
    expect(eq(queue.front(), 1));
    etl::pool<std::pair<int, int>, 2> pool;
    auto* first = pool.create(7, 8);
    expect(eq(first->second, 8) and eq(pool.size(), 1u));
    pool.destroy(first);
    expect(pool.empty());
}};

UTest values{"optional, expected, variant, span and bitset", tag{"etl"}, [] {
    etl::optional<int> nothing, something{4};
    expect(!nothing and something.value() == 4 and nothing.value_or(9) == 9);
    nothing = 1;
    expect(nothing != etl::nullopt);
    etl::expected<int, etl::string<8>> bad{etl::unexpected<etl::string<8>>("no")};
    expect(!bad and bad.error() == "no");
    etl::variant<int, float> either = 2.5f;
    expect(etl::holds_alternative<float>(either));
    expect(eq(etl::visit([](auto v) { return static_cast<int>(v * 2); }, either), 5));
    int raw[4] = {1, 2, 3, 4};
    const etl::span<int> span(raw);
    expect(eq(span.subspan(1, 2)[0], 2) and eq(span.size(), 4u));
    etl::array<int, 3> array{3, 2, 1};
    expect(eq(array.at(0), 3));
    etl::bitset<16> bits;
    bits.set(3);
    bits.set(5);
    expect(eq(bits.count(), 2u) and bits.test(5));
    static_assert(etl::is_same_v<etl::remove_cv_t<const int>, int>);
    static_assert(etl::gcd(12u, 18u) == 6u);
}};
