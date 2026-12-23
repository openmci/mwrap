// Checksums with known values, delegates, the message router and the state machine, and the constants
// that patches/0001 gives external linkage.
import std;
import mcpplibs.mwrap.etl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::etl::macros;

static_assert(macros::ETL_VERSION_MAJOR == 20 && macros::ETL_VERSION_MINOR == 49);
static_assert(etl::traits::version_major == 20 && etl::traits::using_cpp23);

namespace {
int twice(int value) { return 2 * value; }

struct Add : etl::message<1> {
    explicit Add(int by) : value(by) {}
    int value;
};
struct Stop : etl::message<2> {};

// A router: a message is dispatched by its id to the handler of its type.
struct Counter : etl::message_router<Counter, Add, Stop> {
    Counter() : message_router(1) {}
    void on_receive(const Add& add) { total += add.value; }
    void on_receive(const Stop&) { stopped = true; }
    void on_receive_unknown(const etl::imessage&) {}
    int total = 0;
    bool stopped = false;
};

struct Machine : etl::fsm {
    Machine() : fsm(2) {}
    int total = 0;
};
struct Running;
struct Done;
struct Running : etl::fsm_state<Machine, Running, 0, Add, Stop> {
    etl::fsm_state_id_t on_event(const Add& add) {
        get_fsm_context().total += add.value;
        return STATE_ID;
    }
    etl::fsm_state_id_t on_event(const Stop&) { return 1; }
    etl::fsm_state_id_t on_event_unknown(const etl::imessage&) { return STATE_ID; }
};
struct Done : etl::fsm_state<Machine, Done, 1, Add> {
    etl::fsm_state_id_t on_event(const Add&) { return STATE_ID; }
    etl::fsm_state_id_t on_event_unknown(const etl::imessage&) { return STATE_ID; }
};
}  // namespace

UTest checksums{"CRCs and hashes of 123456789", tag{"etl"}, [] {
    constexpr std::string_view text = "123456789";
    expect(eq(etl::crc32(text.begin(), text.end()).value(), 0xCBF43926u));
    expect(eq(etl::crc16_ccitt(text.begin(), text.end()).value(), 0x29B1u));
    expect(eq(etl::fnv_1a_32(text.begin(), text.end()).value(), 0xbb86b11cu));
    expect(etl::hash<int>{}(42) == etl::hash<int>{}(42));
}};

UTest delegates{"a delegate to a function and to a lambda", tag{"etl"}, [] {
    const auto by_function = etl::delegate<int(int)>::create<twice>();
    expect(eq(by_function(21), 42));
    int offset = 1;
    auto lambda = [&offset](int value) { return value + offset; };
    const etl::delegate<int(int)> by_lambda(lambda);
    offset = 10;
    expect(eq(by_lambda(1), 11));
}};

UTest routing{"a message router dispatches by type, send_message included", tag{"etl"}, [] {
    Counter counter;
    counter.receive(Add(3));
    etl::send_message(counter, Add(4));
    etl::send_message(counter, Stop());
    expect(eq(counter.total, 7) and counter.stopped);
}};

UTest machine{"a state machine follows its transitions", tag{"etl"}, [] {
    Machine fsm;
    Running running;
    Done done;
    etl::ifsm_state* states[] = {&running, &done};
    fsm.set_states(states, 2);
    fsm.start();
    fsm.receive(Add(5));
    fsm.receive(Add(6));
    expect(eq(static_cast<int>(fsm.get_state_id()), 0) and eq(fsm.total, 11));
    fsm.receive(Stop());
    fsm.receive(Add(100));
    expect(eq(static_cast<int>(fsm.get_state_id()), 1) and eq(fsm.total, 11));
}};

UTest ranges_and_literals{"range views, chrono and the math constants", tag{"etl"}, [] {
    etl::vector<int, 16> values;
    for (int i = 0; i < 10; ++i) values.push_back(i);
    etl::vector<int, 16> odd_squares;
    for (int v : values | etl::views::filter([](int i) { return i % 2 == 1; })
                        | etl::views::transform([](int i) { return i * i; }))
        odd_squares.push_back(v);
    expect(eq(odd_squares.size(), 5u) and eq(odd_squares.back(), 81));
    expect(etl::ranges::is_sorted(odd_squares));
    const etl::chrono::seconds minutes = etl::chrono::minutes(2);
    expect(eq(minutes.count(), 120));
    expect(near(etl::math::pi, std::numbers::pi, 1e-12));
    etl::string<8> hex;
    etl::to_string(10, hex, etl::format_spec().base(etl::traits::using_cpp23 ? 16 : 10));
    expect(hex == "a");
}};
