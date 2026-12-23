// libwebsockets through the module: a server and a client of it in one event loop on the loopback address,
// an HTTP request and a WebSocket message that the server sends back.

#include <chrono>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>

import mcpplibs.mwrap.libwebsockets;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libwebsockets::macros;
namespace adapters = mcpplibs::mwrap::libwebsockets;
using macros::LWS_PRE;

namespace {
struct echo_state {
    std::string server_got;
    std::string client_got;
    std::string body;
    int status = 0;
    bool done = false;
    bool failed = false;
};

constexpr const char* message = "hello over a websocket";

int callback(lws* wsi, lws_callback_reasons reason, void*, void* in, std::size_t len) {
    auto* state = static_cast<echo_state*>(lws_context_user(lws_get_context(wsi)));
    unsigned char buffer[LWS_PRE + 256];
    unsigned char* start = buffer + LWS_PRE;
    switch (reason) {
    case LWS_CALLBACK_RECEIVE:
        state->server_got.assign(static_cast<const char*>(in), len);
        lws_callback_on_writable(wsi);
        break;
    case LWS_CALLBACK_SERVER_WRITEABLE:
        std::memcpy(start, state->server_got.data(), state->server_got.size());
        lws_write(wsi, start, state->server_got.size(), LWS_WRITE_TEXT);
        break;
    case LWS_CALLBACK_CLIENT_ESTABLISHED:
        lws_callback_on_writable(wsi);
        break;
    case LWS_CALLBACK_CLIENT_WRITEABLE:
        std::memcpy(start, message, std::strlen(message));
        lws_write(wsi, start, std::strlen(message), LWS_WRITE_TEXT);
        break;
    case LWS_CALLBACK_CLIENT_RECEIVE:
        state->client_got.assign(static_cast<const char*>(in), len);
        state->done = true;
        break;
    case LWS_CALLBACK_HTTP: {
        unsigned char* p = start;
        unsigned char* end = buffer + sizeof buffer - 1;
        if (lws_add_http_common_headers(wsi, HTTP_STATUS_OK, "text/plain", 12, &p, end) ||
            lws_finalize_write_http_header(wsi, start, &p, end))
            return 1;
        lws_callback_on_writable(wsi);
        return 0;
    }
    case LWS_CALLBACK_HTTP_WRITEABLE:
        std::memcpy(start, "plain answer", 12);
        if (lws_write(wsi, start, 12, LWS_WRITE_HTTP_FINAL) != 12) return 1;
        if (lws_http_transaction_completed(wsi)) return -1;
        return 0;
    case LWS_CALLBACK_ESTABLISHED_CLIENT_HTTP:
        state->status = static_cast<int>(lws_http_client_http_response(wsi));
        break;
    case LWS_CALLBACK_RECEIVE_CLIENT_HTTP: {
        char data[LWS_PRE + 256];
        char* at = data + LWS_PRE;
        int size = sizeof data - LWS_PRE;
        if (lws_http_client_read(wsi, &at, &size) < 0) return -1;
        return 0;
    }
    case LWS_CALLBACK_RECEIVE_CLIENT_HTTP_READ:
        state->body.append(static_cast<const char*>(in), len);
        return 0;
    case LWS_CALLBACK_COMPLETED_CLIENT_HTTP:
        state->done = true;
        lws_cancel_service(lws_get_context(wsi));
        break;
    case LWS_CALLBACK_CLIENT_CONNECTION_ERROR:
        state->failed = true;
        break;
    default:
        break;
    }
    return lws_callback_http_dummy(wsi, reason, nullptr, in, len);
}

void tick(lws_sorted_usec_list_t* sul);
struct timer {
    lws_sorted_usec_list_t sul{};
    lws_context* context = nullptr;
};

void tick(lws_sorted_usec_list_t* sul) {
    timer* t = reinterpret_cast<timer*>(reinterpret_cast<char*>(sul) - offsetof(timer, sul));
    lws_sul_schedule(t->context, 0, &t->sul, tick, 50 * 1000);
}

// Serves until the state says the exchange is over, at most 20 s.
bool run(lws_context* context, const echo_state& state) {
    timer t;
    t.context = context;
    tick(&t.sul);
    const auto limit = std::chrono::steady_clock::now() + std::chrono::seconds(20);
    while (!state.done && !state.failed && std::chrono::steady_clock::now() < limit)
        if (lws_service(context, 0) < 0) break;
    lws_sul_cancel(&t.sul);
    return state.done && !state.failed;
}

const lws_protocols protocols[] = {{"echo", callback, 0, 4096, 0, nullptr, 0}, {}};

// A server on an ephemeral port of the loopback address and, in the same event loop, a client of it.
bool exchange(lws_context_creation_info info, int client_flags, bool websocket, echo_state& state) {
    info.port = 0;
    info.iface = "127.0.0.1";
    info.http_proxy_address = "";  // not the http_proxy of the environment
    info.protocols = protocols;
    info.user = &state;
    lws_context* context = lws_create_context(&info);
    if (!context) return false;
    lws_vhost* vhost = lws_get_vhost_by_name(context, "default");
    const int port = vhost ? lws_get_vhost_listen_port(vhost) : 0;

    lws_client_connect_info connect{};
    connect.context = context;
    connect.address = "127.0.0.1";
    connect.port = port;
    connect.path = "/";
    connect.host = connect.address;
    connect.origin = connect.address;
    connect.ssl_connection = client_flags;
    if (websocket) connect.protocol = "echo";
    else {
        connect.method = "GET";
        connect.local_protocol_name = "echo";
    }
    const bool started = port > 0 && lws_client_connect_via_info(&connect) != nullptr;
    const bool finished = started && run(context, state);
    lws_context_destroy(context);
    return finished;
}
}  // namespace

UTest websocket{"a WebSocket message comes back", tag{"libwebsockets"}, [] {
    lws_set_log_level(0, nullptr);
    echo_state state;
    expect(fatal(exchange(lws_context_creation_info{}, 0, true, state)));
    expect(eq(state.server_got, std::string(message)));
    expect(eq(state.client_got, std::string(message)));
}};

UTest http{"an HTTP request is answered", tag{"libwebsockets"}, [] {
    lws_set_log_level(0, nullptr);
    echo_state state;
    expect(fatal(exchange(lws_context_creation_info{}, 0, false, state)));
    expect(eq(state.status, 200));
    expect(eq(state.body, std::string("plain answer")));
}};

UTest library{"version, adapters and macros", tag{"libwebsockets"}, [] {
    expect(std::string(lws_get_library_version()).starts_with("5.1.0"));
    static_assert(macros::LWS_LIBRARY_VERSION_NUMBER == 5001000);
    static_assert(macros::LWS_FOURCC('a', 'b', 'c', 'd') == 0x61626364);
    lws_dll2_owner_t owner{};
    expect(adapters::lws_dll2_is_empty(&owner) == 1);
    expect(eq(adapters::lws_dll2_count(&owner), 0u));
    char text[8]{};
    lws_strncpy(text, "truncated words", sizeof text);
    expect(eq(std::string(text), std::string("truncat")));
}};
