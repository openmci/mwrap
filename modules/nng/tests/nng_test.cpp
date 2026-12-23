// NNG through the module: the protocols over inproc, TCP, IPC and WebSocket on this machine, messages,
// asynchronous operations, URLs, and the HTTP server answering the HTTP client over loopback.
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <string>
#include <string_view>

import mcpplibs.mwrap.nng;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::nng::macros;

static_assert(macros::NNG_MAJOR_VERSION == 2 && macros::NNG_MINOR_VERSION == 1);
static_assert(macros::NNG_DURATION_INFINITE == -1);
static_assert(macros::NNG_PROTOCOL_NUMBER(5, 0) == 80);

namespace {

struct library {
    library() { nng_init(nullptr); }
    ~library() { nng_fini(); }
};

// A socket that is closed at the end, with timeouts so that a failure does not hang the test.
struct sock {
    nng_socket id = macros::NNG_SOCKET_INITIALIZER;
    explicit sock(int (*open)(nng_socket*)) {
        open(&id);
        nng_socket_set_ms(id, macros::NNG_OPT_RECVTIMEO, 10000);
        nng_socket_set_ms(id, macros::NNG_OPT_SENDTIMEO, 10000);
    }
    ~sock() { nng_socket_close(id); }
};

int send(const sock& s, std::string_view text) { return nng_send(s.id, text.data(), text.size(), 0); }

std::string receive(const sock& s) {
    nng_msg* message = nullptr;
    const int rv = nng_recvmsg(s.id, &message, 0);
    if (rv != 0) return std::string("error: ") + nng_strerror(static_cast<nng_err>(rv));
    std::string text(static_cast<const char*>(nng_msg_body(message)), nng_msg_len(message));
    nng_msg_free(message);
    return text;
}

// Listens on `url` (a port of 0 is chosen by the system) and returns the port.
int listen(const sock& s, const char* url) {
    nng_listener listener = macros::NNG_LISTENER_INITIALIZER;
    if (nng_listen(s.id, url, &listener, 0) != 0) return -1;
    int port = 0;
    nng_listener_get_int(listener, macros::NNG_OPT_BOUND_PORT, &port);
    return port;
}

}  // namespace

UTest version{"the version, the errors and URLs", tag{"api"}, [] {
    expect(std::string_view{nng_version()} == "2.1.0");
    expect(std::string_view{nng_strerror(NNG_ECONNREFUSED)} == "Connection refused");
    library nng;
    nng_url* url = nullptr;
    expect(fatal(eq(static_cast<int>(nng_url_parse(&url, "http://user@example.org:8080/a/b?x=1#top")), 0)));
    expect(std::string_view{nng_url_scheme(url)} == "http");
    expect(std::string_view{nng_url_hostname(url)} == "example.org");
    expect(eq(nng_url_port(url), 8080u));
    expect(std::string_view{nng_url_path(url)} == "/a/b");
    expect(std::string_view{nng_url_query(url)} == "x=1");
    expect(std::string_view{nng_url_fragment(url)} == "top");
    nng_url_free(url);
    expect(static_cast<int>(nng_url_parse(&url, "not a url")) != 0);
}};

UTest messages{"a message is built and taken apart", tag{"api"}, [] {
    library nng;
    nng_msg* message = nullptr;
    expect(fatal(eq(nng_msg_alloc(&message, 0), 0)));
    nng_msg_append(message, "body", 4);
    nng_msg_insert(message, "the ", 4);
    nng_msg_header_append_u32(message, 0x01020304u);
    expect(eq(nng_msg_len(message), std::size_t{8}));
    expect(eq(nng_msg_header_len(message), std::size_t{4}));
    expect(std::memcmp(nng_msg_body(message), "the body", 8) == 0);
    std::uint32_t value = 0;
    expect(eq(nng_msg_header_trim_u32(message, &value), 0));
    expect(eq(value, 0x01020304u));
    nng_msg_free(message);
}};

UTest request_reply{"request and reply over TCP loopback", tag{"api"}, [] {
    library nng;
    sock replier(nng_rep0_open);
    sock requester(nng_req0_open);
    const int port = listen(replier, "tcp://127.0.0.1:0");
    expect(fatal(port > 0));
    const std::string url = "tcp://127.0.0.1:" + std::to_string(port);
    expect(eq(nng_dial(requester.id, url.c_str(), nullptr, 0), 0));
    expect(eq(send(requester, "question"), 0));
    expect(receive(replier) == "question");
    expect(eq(send(replier, "answer"), 0));
    expect(receive(requester) == "answer");
    const char* name = nullptr;
    nng_socket_proto_name(requester.id, &name);
    expect(fatal(name != nullptr));
    expect(std::string_view{name} == "req");
    // a reply without a request is out of order
    expect(eq(send(replier, "again"), static_cast<int>(NNG_ESTATE)));
}};

UTest publish_subscribe{"a subscriber receives the topics it asked for", tag{"api"}, [] {
    library nng;
    sock publisher(nng_pub0_open);
    sock subscriber(nng_sub0_open);
    expect(eq(nng_sub0_socket_subscribe(subscriber.id, "news/", 5), 0));
    expect(eq(nng_listen(publisher.id, "inproc://mwrap-nng-pubsub", nullptr, 0), 0));
    expect(eq(nng_dial(subscriber.id, "inproc://mwrap-nng-pubsub", nullptr, 0), 0));
    nng_socket_set_ms(subscriber.id, macros::NNG_OPT_RECVTIMEO, 50);
    std::string received = "error";
    for (int i = 0; i < 100 && received.starts_with("error"); ++i) {
        send(publisher, "sport/ball");
        send(publisher, "news/flash");
        received = receive(subscriber);
    }
    expect(received == "news/flash") << received;
}};

UTest pipeline{"push and pull over IPC", tag{"api"}, [] {
    library nng;
    sock pusher(nng_push0_open);
    sock puller(nng_pull0_open);
#if defined(_WIN32)
    const std::string url = "ipc://mwrap-nng-test-pipeline";
#else
    // a name in the working directory: relative, so that it stays within the length of a socket path
    const std::string url = "ipc://mwrap-nng-test.ipc";
    std::filesystem::remove("mwrap-nng-test.ipc");
#endif
    expect(fatal(eq(nng_listen(puller.id, url.c_str(), nullptr, 0), 0)));
    expect(eq(nng_dial(pusher.id, url.c_str(), nullptr, 0), 0));
    for (const char* job : {"one", "two", "three"}) expect(eq(send(pusher, job), 0));
    expect(receive(puller) == "one");
    expect(receive(puller) == "two");
    expect(receive(puller) == "three");
}};

UTest asynchronous{"an asynchronous receive completes, or times out", tag{"api"}, [] {
    library nng;
    sock left(nng_pair1_open);
    sock right(nng_pair1_open);
    expect(eq(nng_listen(left.id, "inproc://mwrap-nng-aio", nullptr, 0), 0));
    expect(eq(nng_dial(right.id, "inproc://mwrap-nng-aio", nullptr, 0), 0));
    int calls = 0;
    nng_aio* aio = nullptr;
    expect(fatal(eq(static_cast<int>(
                        nng_aio_alloc(&aio, [](void* count) { ++*static_cast<int*>(count); }, &calls)),
                    0)));
    nng_aio_set_timeout(aio, 20);
    nng_socket_recv(left.id, aio);
    nng_aio_wait(aio);
    expect(eq(static_cast<int>(nng_aio_result(aio)), static_cast<int>(NNG_ETIMEDOUT)));

    nng_aio_set_timeout(aio, 10000);
    nng_socket_recv(left.id, aio);
    expect(eq(send(right, "late"), 0));
    nng_aio_wait(aio);
    expect(fatal(eq(static_cast<int>(nng_aio_result(aio)), 0)));
    nng_msg* message = nng_aio_get_msg(aio);
    expect(eq(nng_msg_len(message), std::size_t{4}));
    nng_msg_free(message);
    nng_aio_stop(aio);
    expect(eq(calls, 2));
    nng_aio_free(aio);
}};

UTest websocket{"a pair over WebSocket on loopback", tag{"api"}, [] {
    library nng;
    sock server(nng_pair0_open);
    sock client(nng_pair0_open);
    const int port = listen(server, "ws://127.0.0.1:0/pair");
    expect(fatal(port > 0));
    const std::string url = "ws://127.0.0.1:" + std::to_string(port) + "/pair";
    expect(fatal(eq(nng_dial(client.id, url.c_str(), nullptr, 0), 0)));
    expect(eq(send(client, "over ws"), 0));
    expect(receive(server) == "over ws");
}};

UTest http{"the HTTP server answers the HTTP client", tag{"api"}, [] {
    library nng;
    static constexpr std::string_view page = "hello from nng";
    nng_url* url = nullptr;
    expect(fatal(eq(static_cast<int>(nng_url_parse(&url, "http://127.0.0.1:0")), 0)));
    nng_http_server* server = nullptr;
    expect(fatal(eq(static_cast<int>(nng_http_server_hold(&server, url)), 0)));
    nng_http_handler* handler = nullptr;
    expect(eq(static_cast<int>(
                  nng_http_handler_alloc_static(&handler, "/page", page.data(), page.size(), "text/plain")),
              0));
    expect(eq(static_cast<int>(nng_http_server_add_handler(server, handler)), 0));
    expect(fatal(eq(static_cast<int>(nng_http_server_start(server)), 0)));
    int port = 0;
    expect(eq(static_cast<int>(nng_http_server_get_port(server, &port)), 0));
    expect(fatal(port > 0));
    nng_url_free(url);

    const std::string target = "http://127.0.0.1:" + std::to_string(port) + "/page";
    expect(fatal(eq(static_cast<int>(nng_url_parse(&url, target.c_str())), 0)));
    nng_http_client* client = nullptr;
    expect(fatal(eq(static_cast<int>(nng_http_client_alloc(&client, url)), 0)));
    nng_aio* aio = nullptr;
    nng_aio_alloc(&aio, nullptr, nullptr);
    nng_aio_set_timeout(aio, 10000);
    nng_http_client_connect(client, aio);
    nng_aio_wait(aio);
    expect(fatal(eq(static_cast<int>(nng_aio_result(aio)), 0)));
    auto* connection = static_cast<nng_http*>(nng_aio_get_output(aio, 0));
    nng_http_set_uri(connection, "/page", nullptr);
    nng_http_transact(connection, aio);
    nng_aio_wait(aio);
    expect(fatal(eq(static_cast<int>(nng_aio_result(aio)), 0)));
    expect(eq(static_cast<int>(nng_http_get_status(connection)), static_cast<int>(NNG_HTTP_STATUS_OK)));
    void* body = nullptr;
    std::size_t size = 0;
    nng_http_get_body(connection, &body, &size);
    expect(std::string_view(static_cast<const char*>(body), size) == page);

    nng_http_close(connection);
    nng_aio_free(aio);
    nng_http_client_free(client);
    nng_url_free(url);
    nng_http_server_stop(server);
    nng_http_server_release(server);
}};

UTest no_tls{"without the openssl sub-feature TLS answers that it is not supported", tag{"api"}, [] {
    library nng;
    nng_tls_config* config = nullptr;
    expect(eq(nng_tls_config_alloc(&config, NNG_TLS_MODE_CLIENT), static_cast<int>(NNG_ENOTSUP)));
}};
