// A timer, a buffer, a pair of bufferevents and an HTTP request over the loopback, through the module.
#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <sys/time.h>
#endif
#include <cstdint>
#include <string>

#include <mwrap/libevent/macros.hpp>

import mcpplibs.mwrap.libevent;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libevent::macros;

static_assert(macros::EV_READ == 0x02 && macros::HTTP_OK == 200);
static_assert(sizeof(macros::ev_uint64_t) == 8 && sizeof(macros::ev_int16_t) == 2);

namespace {
std::string drain(struct evbuffer* buffer) {
    std::string text(evbuffer_get_length(buffer), '\0');
    evbuffer_remove(buffer, text.data(), text.size());
    return text;
}

struct Answer {
    struct event_base* base;
    int status = 0;
    std::string body;
};

void serve(struct evhttp_request* request, void*) {
    struct evbuffer* reply = evbuffer_new();
    evbuffer_add_printf(reply, "hello %s", evhttp_request_get_uri(request));
    evhttp_send_reply(request, macros::HTTP_OK, "OK", reply);
    evbuffer_free(reply);
}

void answered(struct evhttp_request* request, void* arg) {
    auto* answer = static_cast<Answer*>(arg);
    if (request != nullptr) {
        answer->status = evhttp_request_get_response_code(request);
        answer->body = drain(evhttp_request_get_input_buffer(request));
    }
    event_base_loopbreak(answer->base);
}
}  // namespace

UTest libevent_timer{"a timer fires once", tag{"libevent"}, [] {
    struct event_base* base = event_base_new();
    expect(fatal(base != nullptr));
    int fired = 0;
    struct event* timer = macros::evtimer_new(
        base, [](macros::evutil_socket_t, short, void* count) { ++*static_cast<int*>(count); }, &fired);
    const struct timeval delay{0, 10'000};
    expect(eq(macros::evtimer_add(timer, &delay), 0));
    expect(macros::evtimer_pending(timer, nullptr) != 0);
    event_base_dispatch(base);
    expect(eq(fired, 1));

    struct timeval a{1, 600'000}, b{0, 500'000}, sum{};
    macros::evutil_timeradd(&a, &b, &sum);
    expect(sum.tv_sec == 2 && sum.tv_usec == 100'000);
    expect(evutil_timercmp(&sum, &a, >));

    event_free(timer);
    event_base_free(base);
}};

UTest libevent_pair{"bytes cross a pair of bufferevents", tag{"libevent"}, [] {
    struct event_base* base = event_base_new();
    struct bufferevent* pair[2]{};
    expect(fatal(eq(bufferevent_pair_new(base, 0, pair), 0)));
    bufferevent_enable(pair[1], macros::EV_READ);
    expect(eq(bufferevent_write(pair[0], "ping", 4), 0));
    event_base_loop(base, macros::EVLOOP_NONBLOCK);
    expect(eq(drain(bufferevent_get_input(pair[1])), std::string("ping")));
    bufferevent_free(pair[0]);
    bufferevent_free(pair[1]);
    event_base_free(base);
}};

UTest libevent_http{"an HTTP request to a server in the same loop", tag{"libevent"}, [] {
#ifdef _WIN32
    WSADATA data;
    expect(fatal(eq(WSAStartup(MAKEWORD(2, 2), &data), 0)));
#endif
    struct event_base* base = event_base_new();
    struct evhttp* server = evhttp_new(base);
    evhttp_set_gencb(server, serve, nullptr);
    struct evhttp_bound_socket* bound = evhttp_bind_socket_with_handle(server, "127.0.0.1", 0);
    expect(fatal(bound != nullptr));
    sockaddr_in address{};
    macros::ev_socklen_t length = sizeof address;
    expect(fatal(eq(getsockname(evhttp_bound_socket_get_fd(bound), reinterpret_cast<sockaddr*>(&address), &length), 0)));

    Answer answer{base};
    struct evhttp_connection* connection =
        evhttp_connection_base_new(base, nullptr, "127.0.0.1", ntohs(address.sin_port));
    struct evhttp_request* request = evhttp_request_new(answered, &answer);
    evhttp_add_header(evhttp_request_get_output_headers(request), "Host", "localhost");
    expect(eq(evhttp_make_request(connection, request, EVHTTP_REQ_GET, "/mwrap"), 0));
    const struct timeval limit{10, 0};
    event_base_loopexit(base, &limit);
    event_base_dispatch(base);

    expect(eq(answer.status, macros::HTTP_OK));
    expect(eq(answer.body, std::string("hello /mwrap")));
    evhttp_connection_free(connection);
    evhttp_free(server);
    event_base_free(base);
    expect(eq(std::string(event_get_version()), std::string(macros::LIBEVENT_VERSION)));
}};
