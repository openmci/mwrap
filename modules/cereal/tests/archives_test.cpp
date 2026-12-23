// cereal from an importer: the program's own types with each kind of serialization function, the standard library's types
// through each archive, smart pointers, a type without a default constructor, and the errors of a bad input.
import std;
import mcpplibs.mwrap.cereal;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace shapes {
// A member serialize.
struct Point {
    int x{}, y{};
    bool operator==(const Point&) const = default;
    template <class Archive>
    void serialize(Archive& ar) {
        ar(cereal::make_nvp("x", x), cereal::make_nvp("y", y));
    }
};
// Non-member save and load, found by argument-dependent lookup.
struct Celsius {
    double degrees{};
};
template <class Archive>
void save(Archive& ar, const Celsius& c) {
    ar(c.degrees);
}
template <class Archive>
void load(Archive& ar, Celsius& c) {
    ar(c.degrees);
}
// Private members, a split member save/load and a version the functions receive.
class Account {
public:
    Account() = default;
    Account(std::string owner, long balance) : owner_(std::move(owner)), balance_(balance) {}
    const std::string& owner() const { return owner_; }
    long balance() const { return balance_; }

private:
    friend class cereal::access;
    template <class Archive>
    void save(Archive& ar, const std::uint32_t version) const {
        ar(owner_, balance_, version);
    }
    template <class Archive>
    void load(Archive& ar, const std::uint32_t version) {
        std::uint32_t written = 99;
        ar(owner_, balance_, written);
        if (written != version) throw std::runtime_error("version");
    }
    std::string owner_;
    long balance_{};
};
// Written as one value.
struct Id {
    int value{};
};
template <class Archive>
std::string save_minimal(const Archive&, const Id& id) {
    return "#" + std::to_string(id.value);
}
template <class Archive>
void load_minimal(const Archive&, Id& id, const std::string& text) {
    id.value = std::stoi(text.substr(1));
}
// No default constructor: load_and_construct builds it.
struct Named {
    explicit Named(std::string n) : name(std::move(n)) {}
    std::string name;
    template <class Archive>
    void serialize(Archive& ar) {
        ar(name);
    }
    template <class Archive>
    static void load_and_construct(Archive& ar, cereal::construct<Named>& construct) {
        std::string n;
        ar(n);
        construct(std::move(n));
    }
};
struct Base {
    int id{};
    template <class Archive>
    void serialize(Archive& ar) {
        ar(id);
    }
};
struct Derived : Base {
    std::string label;
    template <class Archive>
    void serialize(Archive& ar) {
        ar(cereal::base_class<Base>(this), label);
    }
};
enum class Mode : short { off, on, automatic };
}  // namespace shapes

namespace {
template <class Out, class In, class T>
T round_trip(const T& value) {
    std::stringstream stream(std::ios::in | std::ios::out | std::ios::binary);
    {
        Out out(stream);
        out(value);
    }
    T back{};
    In in(stream);
    in(back);
    return back;
}

struct Bundle {
    std::vector<shapes::Point> points;
    std::map<std::string, int> ages;
    std::unordered_map<int, std::string> names;
    std::set<int> primes;
    std::unordered_set<std::string> words;
    std::multimap<int, int> pairs;
    std::array<int, 3> triple{};
    int raw[2]{};
    std::deque<int> deque;
    std::list<std::string> list;
    std::forward_list<int> forward;
    std::tuple<int, std::string, double> tuple;
    std::pair<int, int> pair;
    std::optional<int> some, none;
    std::variant<int, std::string> either;
    std::chrono::milliseconds wait{};
    std::complex<double> z;
    std::bitset<12> bits;
    std::valarray<int> numbers;
    std::stack<int> stack;
    std::queue<int> queue;
    std::priority_queue<int> heap;
    std::vector<bool> flags;
    shapes::Mode mode{};
    shapes::Celsius temperature;
    shapes::Id id;
    shapes::Derived derived;
    long double big{};

    template <class Archive>
    void serialize(Archive& ar) {
        ar(points, ages, names, primes, words, pairs, triple, raw, deque, list, forward, tuple, pair, some, none, either,
           wait, z, bits, numbers, stack, queue, heap, flags, mode, temperature, id, derived, big);
    }
};

Bundle sample() {
    Bundle b;
    b.points = {{1, 2}, {3, 4}};
    b.ages = {{"ada", 36}, {"alan", 41}};
    b.names = {{1, "one"}, {2, "two"}};
    b.primes = {2, 3, 5};
    b.words = {"a", "b"};
    b.pairs = {{1, 1}, {1, 2}};
    b.triple = {7, 8, 9};
    b.raw[0] = 4, b.raw[1] = 5;
    b.deque = {1, 2};
    b.list = {"x", "y"};
    b.forward = {3, 2, 1};
    b.tuple = {1, "t", 2.5};
    b.pair = {6, 7};
    b.some = 3;
    b.either = std::string("text");
    b.wait = std::chrono::milliseconds{1500};
    b.z = {1.0, -1.0};
    b.bits = 0b101101;
    b.numbers = {1, 2, 3};
    b.stack.push(1), b.stack.push(2);
    b.queue.push(3), b.queue.push(4);
    b.heap.push(5), b.heap.push(9);
    b.flags = {true, false, true};
    b.mode = shapes::Mode::automatic;
    b.temperature = {21.5};
    b.id = {42};
    b.derived.id = 11;
    b.derived.label = "derived";
    b.big = 0.5L;
    return b;
}

std::vector<std::pair<int, int>> sorted(const std::multimap<int, int>& m) {
    std::vector<std::pair<int, int>> v(m.begin(), m.end());
    std::ranges::sort(v);
    return v;
}

void check(const Bundle& back) {
    const Bundle want = sample();
    expect(back.points == want.points);
    expect(back.ages == want.ages);
    expect(back.names == want.names);
    expect(back.primes == want.primes);
    expect(back.words == want.words);
    // cereal's load inserts each element before the one it inserted last, so equal keys come back in the reverse order.
    expect(sorted(back.pairs) == sorted(want.pairs));
    expect(back.triple == want.triple);
    expect(eq(back.raw[1], 5));
    expect(back.deque == want.deque);
    expect(back.list == want.list);
    expect(back.forward == want.forward);
    expect(back.tuple == want.tuple);
    expect(back.pair == want.pair);
    expect(back.some == want.some);
    expect(!back.none.has_value());
    expect(back.either == want.either);
    expect(back.wait == want.wait);
    expect(back.z == want.z);
    expect(back.bits == want.bits);
    expect(eq(back.numbers.sum(), 6));
    expect(back.stack == want.stack);
    expect(back.queue == want.queue);
    expect(eq(back.heap.top(), 9));
    expect(back.flags == want.flags);
    expect(back.mode == want.mode);
    expect(eq(back.temperature.degrees, 21.5));
    expect(eq(back.id.value, 42));
    expect(eq(back.derived.id, 11));
    expect(eq(back.derived.label, std::string("derived")));
    expect(back.big == 0.5L);
}
}  // namespace

UTest binary{"binary archive: the standard library's types and the program's own", tag{"api"}, [] {
    check(round_trip<cereal::BinaryOutputArchive, cereal::BinaryInputArchive>(sample()));
}};

UTest portable{"portable binary archive", tag{"api"}, [] {
    check(round_trip<cereal::PortableBinaryOutputArchive, cereal::PortableBinaryInputArchive>(sample()));
}};

UTest json{"JSON archive: names in the text, and the same values back", tag{"api"}, [] {
    check(round_trip<cereal::JSONOutputArchive, cereal::JSONInputArchive>(sample()));
    std::stringstream stream;
    {
        cereal::JSONOutputArchive out(stream, cereal::JSONOutputArchive::Options::NoIndent());
        out(cereal::make_nvp("origin", shapes::Point{0, 7}), cereal::make_nvp("id", shapes::Id{5}));
    }
    const std::string text = stream.str();
    expect(text.find("\"origin\"") != std::string::npos);
    expect(text.find("\"#5\"") != std::string::npos);
    cereal::JSONInputArchive in(stream);
    shapes::Id id;
    shapes::Point origin;
    in(cereal::make_nvp("id", id), cereal::make_nvp("origin", origin));  // by name, in another order
    expect(eq(id.value, 5));
    expect(origin == shapes::Point{0, 7});
}};

UTest xml{"XML archive", tag{"api"}, [] {
    check(round_trip<cereal::XMLOutputArchive, cereal::XMLInputArchive>(sample()));
}};

UTest members{"private and versioned save/load through cereal::access", tag{"api"}, [] {
    const auto back = round_trip<cereal::BinaryOutputArchive, cereal::BinaryInputArchive>(shapes::Account{"ada", 100});
    expect(eq(back.owner(), std::string("ada")));
    expect(eq(back.balance(), 100L));
}};

UTest pointers{"smart pointers: sharing is kept, and a type without a default constructor", tag{"api"}, [] {
    std::stringstream stream;
    {
        auto shared = std::make_shared<shapes::Point>(1, 2);
        auto also = shared;
        std::unique_ptr<int> empty;
        auto named = std::make_unique<shapes::Named>("n");
        cereal::BinaryOutputArchive out(stream);
        out(shared, also, empty, named);
    }
    std::shared_ptr<shapes::Point> first, second;
    std::unique_ptr<int> empty = std::make_unique<int>(1);
    std::unique_ptr<shapes::Named> named;
    cereal::BinaryInputArchive in(stream);
    in(first, second, empty, named);
    expect(first == second);
    expect(*first == shapes::Point{1, 2});
    expect(!empty);
    expect(eq(named->name, std::string("n")));
}};

UTest binary_block{"binary_data and size tags", tag{"api"}, [] {
    std::stringstream stream;
    const std::array<unsigned char, 4> bytes{1, 2, 3, 4};
    {
        cereal::BinaryOutputArchive out(stream);
        out(cereal::make_size_tag(cereal::size_type{4}), cereal::binary_data(bytes.data(), bytes.size()));
    }
    expect(eq(stream.str().size(), sizeof(cereal::size_type) + 4));
    cereal::BinaryInputArchive in(stream);
    cereal::size_type size = 0;
    std::array<unsigned char, 4> back{};
    in(cereal::make_size_tag(size), cereal::binary_data(back.data(), back.size()));
    expect(eq(size, cereal::size_type{4}));
    expect(back == bytes);
}};

namespace {
// Binary data in a text archive is written in base64.
template <class Out, class In>
std::string block_through(const std::array<unsigned char, 4>& bytes) {
    std::stringstream text;
    {
        Out out(text);
        out.saveBinaryValue(bytes.data(), bytes.size(), "block");
    }
    std::array<unsigned char, 4> back{};
    In in(text);
    in.loadBinaryValue(back.data(), back.size(), "block");
    expect(back == bytes);
    return text.str();
}
}  // namespace

UTest text_block{"binary values in the JSON and XML archives", tag{"api"}, [] {
    const std::array<unsigned char, 4> bytes{1, 2, 3, 4};
    expect(block_through<cereal::JSONOutputArchive, cereal::JSONInputArchive>(bytes).find("\"AQIDBA==\"") != std::string::npos);
    const auto xml = block_through<cereal::XMLOutputArchive, cereal::XMLInputArchive>(bytes);
    expect(xml.find("AQIDBA==") != std::string::npos);
    expect(xml.find("<cereal>") != std::string::npos);
}};

UTest errors{"a truncated or malformed input throws cereal::Exception", tag{"error"}, [] {
    expect(throws<cereal::Exception>([] {
        std::stringstream stream("ab");
        cereal::BinaryInputArchive in(stream);
        long long value = 0;
        in(value);
    }));
    expect(throws<cereal::RapidJSONException>([] {
        std::stringstream stream("{ not json");
        cereal::JSONInputArchive in(stream);
    }));
}};

namespace own {
// An archive of the program's own: it counts the bytes a value would take, and overrides nothing else.
class Counter : public cereal::OutputArchive<Counter> {
public:
    Counter() : cereal::OutputArchive<Counter>(this) {}
    std::size_t bytes = 0;
    int names = 0;
};
template <class T, cereal::traits::EnableIf<std::is_arithmetic_v<T>> = mcpplibs::mwrap::cereal::sfinae>
void save(Counter& ar, const T&) {
    ar.bytes += sizeof(T);
}
template <class T>
void save(Counter& ar, const cereal::NameValuePair<T>& pair) {
    ++ar.names;
    ar(pair.value);
}
template <class T>
void save(Counter& ar, const cereal::SizeTag<T>& tag) {
    ar(tag.size);
}
template <class T>
void save(Counter& ar, const cereal::BinaryData<T>& data) {
    ar.bytes += static_cast<std::size_t>(data.size);
}

// A base that serializes itself, and a derived class with a save and a load of its own: cereal is told which to use.
struct Base {
    int a = 1;
    template <class Archive>
    void serialize(Archive& ar) {
        ar(a);
    }
};
struct Both : Base {
    int b = 2;
    template <class Archive>
    void save(Archive& ar) const {
        ar(b);
    }
    template <class Archive>
    void load(Archive& ar) {
        ar(b);
    }
};
}  // namespace own

template <class Archive>
struct cereal::specialize<Archive, own::Both, cereal::specialization::member_load_save> {};

UTest custom{"an archive of the program's own, and specialize to choose between two functions", tag{"api"}, [] {
    own::Counter counter;
    counter(std::vector<std::int32_t>{1, 2, 3}, std::string("four"), cereal::make_nvp("n", std::int64_t{5}));
    expect(eq(counter.bytes, sizeof(cereal::size_type) * 2 + 12 + 4 + 8));
    expect(eq(counter.names, 1));
    static_assert(cereal::traits::is_output_serializable<std::map<int, int>, cereal::BinaryOutputArchive>::value);
    static_assert(cereal::traits::is_text_archive<cereal::JSONOutputArchive>::value);

    own::Both both;
    both.a = 7, both.b = 9;
    const auto back = round_trip<cereal::BinaryOutputArchive, cereal::BinaryInputArchive>(both);
    expect(eq(back.a, 1));  // the base's serialize is not the one chosen
    expect(eq(back.b, 9));
}};

UTest settings{"the constants of the macros module", tag{"api"}, [] {
    namespace macros = mcpplibs::mwrap::cereal::macros;
    static_assert(macros::CEREAL_VERSION == 10302);
    expect(eq(macros::CEREAL_VERSION_MAJOR, 1));
}};
