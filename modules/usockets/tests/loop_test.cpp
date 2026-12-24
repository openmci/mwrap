// Timers, the wake-up from another thread and a TCP echo over 127.0.0.1. Every loop has a watchdog timer that
// closes what is open, so a case that goes wrong fails instead of waiting.
import std;
import mcpplibs.mwrap.usockets;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::usockets::macros;

static_assert(macros::LIBUS_EXT_ALIGNMENT == 16 && macros::LIBUS_TIMEOUT_GRANULARITY == 4);
static_assert(std::is_integral_v<macros::LIBUS_SOCKET_DESCRIPTOR>);

namespace {
struct State {
    int ticks = 0, woken = 0, opened = 0, closed = 0, refused = 0;
    bool timed_out = false;
    std::string received;
    us_listen_socket_t* listener = nullptr;
    us_socket_context_t* server = nullptr;
    us_socket_context_t* client = nullptr;
    us_timer_t* watchdog = nullptr;
};
State state;

void ignore(us_loop_t*) {}

void finish() {
    if (state.listener) us_listen_socket_close(0, std::exchange(state.listener, nullptr));
    if (state.watchdog) us_timer_close(std::exchange(state.watchdog, nullptr));
}

void watch(us_loop_t* loop) {
    state.watchdog = us_create_timer(loop, 0, 0);
    us_timer_set(state.watchdog, [](us_timer_t*) {
        state.timed_out = true;
        if (state.server) us_socket_context_close(0, state.server);
        if (state.client) us_socket_context_close(0, state.client);
        state.listener = nullptr;  // closed with its context
        finish();
    }, 10000, 0);
}

us_socket_context_t* context(us_loop_t* loop) {
    us_socket_context_t* made = us_create_socket_context(0, loop, 0, us_socket_context_options_t{});
    us_socket_context_on_close(0, made, [](us_socket_t* s, int, void*) {
        ++state.closed;
        return s;
    });
    us_socket_context_on_writable(0, made, [](us_socket_t* s) { return s; });
    us_socket_context_on_timeout(0, made, [](us_socket_t* s) { return s; });
    us_socket_context_on_long_timeout(0, made, [](us_socket_t* s) { return s; });
    us_socket_context_on_end(0, made, [](us_socket_t* s) { return us_socket_close(0, s, 0, nullptr); });
    return made;
}
}  // namespace

UTest timers{"a repeating timer ticks until it is closed", tag{"usockets"}, [] {
    state = {};
    us_loop_t* loop = us_create_loop(nullptr, ignore, ignore, ignore, 0);
    expect(fatal(loop != nullptr));
    us_timer_t* timer = us_create_timer(loop, 0, sizeof(int));
    *static_cast<int*>(us_timer_ext(timer)) = 3;
    expect(us_timer_loop(timer) == loop);
    us_timer_set(timer, [](us_timer_t* t) {
        if (++state.ticks == *static_cast<int*>(us_timer_ext(t))) us_timer_close(t);
    }, 1, 1);
    us_loop_run(loop);
    expect(eq(state.ticks, 3));
    expect(gt(us_loop_iteration_number(loop), 0ll));
    us_loop_free(loop);
}};

UTest wakeup{"another thread wakes the loop", tag{"usockets"}, [] {
    state = {};
    us_loop_t* loop = us_create_loop(nullptr, [](us_loop_t*) {
        ++state.woken;
        finish();
    }, ignore, ignore, 0);
    watch(loop);
    std::jthread other([loop] { us_wakeup_loop(loop); });
    us_loop_run(loop);
    other.join();
    expect(!state.timed_out);
    expect(gt(state.woken, 0));
    us_loop_free(loop);
}};

UTest echo{"a client and a server of one loop talk over 127.0.0.1", tag{"usockets"}, [] {
    state = {};
    us_loop_t* loop = us_create_loop(nullptr, ignore, ignore, ignore, 0);
    state.server = context(loop);
    state.client = context(loop);
    us_socket_context_on_open(0, state.server, [](us_socket_t* s, int is_client, char*, int) {
        state.opened += is_client == 0;
        return s;
    });
    us_socket_context_on_data(0, state.server, [](us_socket_t* s, char* data, int length) {
        us_socket_write(0, s, data, length, 0);
        return s;
    });
    us_socket_context_on_open(0, state.client, [](us_socket_t* s, int is_client, char*, int) {
        state.opened += is_client == 1;
        us_socket_write(0, s, "ping", 4, 0);
        return s;
    });
    us_socket_context_on_data(0, state.client, [](us_socket_t* s, char* data, int length) {
        state.received.append(data, static_cast<std::size_t>(length));
        if (state.received.size() < 4) return s;
        finish();
        return us_socket_close(0, s, 0, nullptr);
    });
    state.listener =
        us_socket_context_listen(0, state.server, "127.0.0.1", 0, LIBUS_LISTEN_EXCLUSIVE_PORT, 0);
    expect(fatal(state.listener != nullptr));
    const int port = us_socket_local_port(0, reinterpret_cast<us_socket_t*>(state.listener));
    expect(fatal(gt(port, 0)));
    watch(loop);
    expect(fatal(us_socket_context_connect(0, state.client, "127.0.0.1", port, nullptr, 0, 0) != nullptr));
    us_loop_run(loop);
    expect(!state.timed_out);
    expect(eq(state.received, "ping"));
    expect(eq(state.opened, 2) and eq(state.closed, 2));
    us_socket_context_free(0, state.server);
    us_socket_context_free(0, state.client);
    us_loop_free(loop);
}};
