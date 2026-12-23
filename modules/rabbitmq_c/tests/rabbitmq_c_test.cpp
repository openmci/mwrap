// rabbitmq-c through the module: URLs, tables and methods encoded and decoded, and a whole session over the
// loopback address with a broker that this test plays itself, with the same library.
#if defined(_WIN32)
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <sys/time.h>
#endif
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>
#include <string_view>
#include <thread>

#include <mwrap/rabbitmq_c/macros.hpp>

import mcpplibs.mwrap.rabbitmq_c;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::rabbitmq_c::macros;

static_assert(macros::AMQP_PROTOCOL_PORT == 5672 && macros::AMQP_REPLY_SUCCESS == 200);
static_assert(macros::AMQP_VERSION == macros::AMQP_VERSION_CODE(0, 18, 2, 1));
static_assert(std::string_view{AMQ_STRINGIFY(AMQP_FRAME_END)} == "AMQP_FRAME_END");

namespace {

std::string_view text(amqp_bytes_t bytes) { return {static_cast<const char*>(bytes.bytes), bytes.len}; }

#if defined(_WIN32)
using socket_type = SOCKET;
const bool winsock = [] {
    WSADATA data;
    return WSAStartup(MAKEWORD(2, 2), &data) == 0;
}();
#else
using socket_type = int;
#endif

socket_type listen_loopback(int& port) {
    const socket_type listener = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in address{};
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    bind(listener, reinterpret_cast<sockaddr*>(&address), sizeof(address));
    listen(listener, 2);
    socklen_t length = sizeof(address);
    getsockname(listener, reinterpret_cast<sockaddr*>(&address), &length);
    port = ntohs(address.sin_port);
    return listener;
}

// The broker's side of one session, written with the library itself. What it saw ends up in `log`.
struct broker {
    amqp_connection_state_t state = amqp_new_connection();
    std::string log;

    bool frame(amqp_frame_t& received) {
        timeval wait{10, 0};
        return amqp_simple_wait_frame_noblock(state, &received, &wait) == AMQP_STATUS_OK;
    }
    // The next method frame, which has to be `id`.
    void* method(amqp_method_number_t id) {
        amqp_frame_t received{};
        if (!frame(received) || received.frame_type != macros::AMQP_FRAME_METHOD ||
            received.payload.method.id != id) {
            log += "[unexpected frame]";
            return nullptr;
        }
        return received.payload.method.decoded;
    }
    void send(amqp_channel_t channel, amqp_method_number_t id, void* decoded) {
        if (amqp_send_method(state, channel, id, decoded) != AMQP_STATUS_OK) log += "[send failed]";
    }
    std::string content() {
        amqp_frame_t header{};
        if (!frame(header) || header.frame_type != macros::AMQP_FRAME_HEADER) return "[no header]";
        std::string body;
        const std::size_t size = header.payload.properties.body_size;
        while (body.size() < size) {
            amqp_frame_t part{};
            if (!frame(part) || part.frame_type != macros::AMQP_FRAME_BODY) return "[no body]";
            body += text(part.payload.body_fragment);
        }
        return body;
    }

    void serve(socket_type listener) {
        const socket_type client = accept(listener, nullptr, nullptr);
        amqp_socket_t* socket = amqp_tcp_socket_new(state);
        amqp_tcp_socket_set_sockfd(socket, static_cast<int>(client));

        amqp_frame_t hello{};
        if (!frame(hello)) return;
        if (hello.payload.protocol_header.protocol_version_major == 9) log += "header ";

        amqp_connection_start_t start{};
        start.version_minor = 9;
        start.server_properties = amqp_empty_table;
        start.mechanisms = amqp_cstring_bytes("PLAIN");
        start.locales = amqp_cstring_bytes("en_US");
        send(0, macros::AMQP_CONNECTION_START_METHOD, &start);
        if (auto* ok = static_cast<amqp_connection_start_ok_t*>(method(macros::AMQP_CONNECTION_START_OK_METHOD)))
            log += "auth=" + std::string(text(ok->response).substr(1)) + " ";
        amqp_connection_tune_t tune{64, 131072, 0};
        send(0, macros::AMQP_CONNECTION_TUNE_METHOD, &tune);
        method(macros::AMQP_CONNECTION_TUNE_OK_METHOD);
        if (auto* open = static_cast<amqp_connection_open_t*>(method(macros::AMQP_CONNECTION_OPEN_METHOD)))
            log += "vhost=" + std::string(text(open->virtual_host)) + " ";
        amqp_connection_open_ok_t opened{amqp_empty_bytes};
        send(0, macros::AMQP_CONNECTION_OPEN_OK_METHOD, &opened);

        method(macros::AMQP_CHANNEL_OPEN_METHOD);
        amqp_channel_open_ok_t channel{amqp_empty_bytes};
        send(1, macros::AMQP_CHANNEL_OPEN_OK_METHOD, &channel);

        std::string body;
        if (auto* publish = static_cast<amqp_basic_publish_t*>(method(macros::AMQP_BASIC_PUBLISH_METHOD))) {
            const std::string key(text(publish->routing_key));
            body = content();
            log += "publish " + key + ":" + body + " ";
        }

        method(macros::AMQP_BASIC_CONSUME_METHOD);
        amqp_basic_consume_ok_t consumer{amqp_cstring_bytes("tag")};
        send(1, macros::AMQP_BASIC_CONSUME_OK_METHOD, &consumer);
        amqp_basic_deliver_t deliver{};
        deliver.consumer_tag = amqp_cstring_bytes("tag");
        deliver.delivery_tag = 7;
        deliver.routing_key = amqp_cstring_bytes("jobs");
        send(1, macros::AMQP_BASIC_DELIVER_METHOD, &deliver);
        const std::string reply = "re: " + body;
        amqp_basic_properties_t properties{};
        properties._flags = macros::AMQP_BASIC_CONTENT_TYPE_FLAG;
        properties.content_type = amqp_cstring_bytes("text/plain");
        amqp_frame_t header{};
        header.frame_type = macros::AMQP_FRAME_HEADER;
        header.channel = 1;
        header.payload.properties.class_id = macros::AMQP_BASIC_CLASS;
        header.payload.properties.body_size = reply.size();
        header.payload.properties.decoded = &properties;
        amqp_send_frame(state, &header);
        amqp_frame_t part{};
        part.frame_type = macros::AMQP_FRAME_BODY;
        part.channel = 1;
        part.payload.body_fragment = macros::amqp_bytes_from_buffer(reply.data(), reply.size());
        amqp_send_frame(state, &part);

        method(macros::AMQP_CONNECTION_CLOSE_METHOD);
        amqp_connection_close_ok_t closed{};
        send(0, macros::AMQP_CONNECTION_CLOSE_OK_METHOD, &closed);
        log += "closed";
    }
    ~broker() { amqp_destroy_connection(state); }
};

}  // namespace

UTest version{"the version and the error texts", tag{"api"}, [] {
    expect(std::string_view{amqp_version()} == "0.18.2");
    expect(eq(amqp_version_number(), static_cast<std::uint32_t>(macros::AMQP_VERSION)));
    expect(std::string_view{macros::AMQP_VERSION_STRING} == "0.18.2");
    expect(std::string_view{amqp_error_string2(AMQP_STATUS_TIMEOUT)} == "request timed out");
    expect(std::string_view{amqp_method_name(macros::AMQP_BASIC_PUBLISH_METHOD)} == "AMQP_BASIC_PUBLISH_METHOD");
    expect(amqp_method_has_content(macros::AMQP_BASIC_PUBLISH_METHOD) != 0);
    expect(amqp_method_has_content(macros::AMQP_CHANNEL_OPEN_METHOD) == 0);
    expect(macros::AMQP_EMPTY_BYTES.len == 0u && macros::AMQP_EMPTY_TABLE.num_entries == 0);
    expect(text(macros::amqp_literal_bytes("abc")) == "abc");
}};

UTest urls{"an AMQP URL is taken apart", tag{"api"}, [] {
    char url[] = "amqp://user:pa%20ss@example.org:10000/%2fstaging";
    amqp_connection_info info{};
    amqp_default_connection_info(&info);
    expect(fatal(eq(amqp_parse_url(url, &info), AMQP_STATUS_OK)));
    expect(std::string_view{info.user} == "user" && std::string_view{info.password} == "pa ss");
    expect(std::string_view{info.host} == "example.org" && std::string_view{info.vhost} == "/staging");
    expect(eq(info.port, 10000));
    expect(eq(info.ssl, 0));
    char bad[] = "http://example.org/";
    expect(eq(amqp_parse_url(bad, &info), AMQP_STATUS_BAD_URL));
}};

UTest tables{"a field table survives the wire encoding", tag{"api"}, [] {
    amqp_table_entry_t entries[2]{};
    entries[0].key = amqp_cstring_bytes("x-match");
    entries[0].value.kind = AMQP_FIELD_KIND_UTF8;
    entries[0].value.value.bytes = amqp_cstring_bytes("all");
    entries[1].key = amqp_cstring_bytes("priority");
    entries[1].value.kind = AMQP_FIELD_KIND_I32;
    entries[1].value.value.i32 = -5;
    amqp_table_t table{2, entries};

    char buffer[128];
    std::size_t written = 0;
    expect(eq(amqp_encode_table(macros::amqp_bytes_from_buffer(buffer, sizeof(buffer)), &table, &written),
              AMQP_STATUS_OK));
    expect(eq(written, std::size_t{4 + (1 + 7 + 1 + 4 + 3) + (1 + 8 + 1 + 4)}));

    amqp_pool_t pool;
    init_amqp_pool(&pool, 4096);
    amqp_table_t decoded{};
    std::size_t read = 0;
    expect(eq(amqp_decode_table(macros::amqp_bytes_from_buffer(buffer, written), &pool, &decoded, &read),
              AMQP_STATUS_OK));
    expect(eq(read, written));
    expect(fatal(eq(decoded.num_entries, 2)));
    expect(text(decoded.entries[0].key) == "x-match" && text(decoded.entries[0].value.value.bytes) == "all");
    expect(eq(decoded.entries[1].value.value.i32, -5));
    empty_amqp_pool(&pool);
}};

UTest session{"login, publish and consume over loopback", tag{"api"}, [] {
    int port = 0;
    amqp_connection_state_t connection = amqp_new_connection();
    amqp_socket_t* socket = amqp_tcp_socket_new(connection);  // on Windows this starts Winsock
    expect(fatal(socket != nullptr));
    const socket_type listener = listen_loopback(port);
    broker server;
    std::thread thread([&] { server.serve(listener); });

    expect(eq(amqp_socket_open(socket, "127.0.0.1", port), AMQP_STATUS_OK));
    const amqp_rpc_reply_t login = amqp_login(connection, "/", 0, 131072, 0, AMQP_SASL_METHOD_PLAIN, "guest", "secret");
    expect(eq(static_cast<int>(login.reply_type), static_cast<int>(AMQP_RESPONSE_NORMAL)));
    expect(amqp_channel_open(connection, 1) != nullptr);
    expect(eq(static_cast<int>(amqp_get_rpc_reply(connection).reply_type), static_cast<int>(AMQP_RESPONSE_NORMAL)));

    expect(eq(amqp_basic_publish(connection, 1, amqp_empty_bytes, amqp_cstring_bytes("jobs"), 0, 0, nullptr,
                                 amqp_cstring_bytes("work")), AMQP_STATUS_OK));
    expect(amqp_basic_consume(connection, 1, amqp_cstring_bytes("jobs"), amqp_empty_bytes, 0, 1, 0,
                              amqp_empty_table) != nullptr);
    amqp_envelope_t envelope{};
    timeval wait{10, 0};
    const amqp_rpc_reply_t consumed = amqp_consume_message(connection, &envelope, &wait, 0);
    expect(fatal(eq(static_cast<int>(consumed.reply_type), static_cast<int>(AMQP_RESPONSE_NORMAL))))
        << amqp_error_string2(consumed.library_error);
    expect(text(envelope.message.body) == "re: work") << text(envelope.message.body);
    expect(text(envelope.message.properties.content_type) == "text/plain");
    expect(text(envelope.routing_key) == "jobs" && envelope.delivery_tag == 7u);
    amqp_destroy_envelope(&envelope);

    expect(eq(static_cast<int>(amqp_connection_close(connection, macros::AMQP_REPLY_SUCCESS).reply_type),
              static_cast<int>(AMQP_RESPONSE_NORMAL)));
    thread.join();
    // the PLAIN response is "\0user\0password": the first NUL was dropped, the second is between them
    expect(server.log == std::string("header auth=guest") + '\0' + "secret vhost=/ publish jobs:work closed")
        << server.log;
    expect(eq(amqp_destroy_connection(connection), AMQP_STATUS_OK));
}};
