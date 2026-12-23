#if defined(_WIN32)
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/select.h>
#include <sys/socket.h>
#include <unistd.h>
#endif
#include <string>
#include <thread>
#include <utility>
#include <vector>

        import mcpplibs.mwrap.nats_c;
        import mcpplibs.mtest;

        using namespace mcpplibs::mtest;
        namespace macros = mcpplibs::mwrap::nats_c::macros;

        static_assert(macros::NATS_VERSION_MAJOR == 3 && macros::NATS_VERSION_NUMBER == 0x030F00);

#if defined(_WIN32)
using socket_type = SOCKET;
inline void close_socket(socket_type s) { closesocket(s); }
struct winsock {
    winsock() { WSADATA data; WSAStartup(MAKEWORD(2, 2), &data); }
};
inline winsock started;
#else
using socket_type = int;
inline void close_socket(socket_type s) { close(s); }
#endif

// The part of the NATS protocol these tests need, for one client: CONNECT, PING, SUB, PUB and HPUB. Every
// publication goes back to the subscriptions its subject matches. The thread ends when the client closes, or
// if none connects.
struct mock_server {
    socket_type listener{};
    int port{};
    std::thread thread;

    mock_server() {
        listener = socket(AF_INET, SOCK_STREAM, 0);
        sockaddr_in address{};
        address.sin_family = AF_INET;
        address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
        bind(listener, reinterpret_cast<sockaddr*>(&address), sizeof address);
        listen(listener, 1);
        socklen_t length = sizeof address;
        getsockname(listener, reinterpret_cast<sockaddr*>(&address), &length);
        port = ntohs(address.sin_port);
        thread = std::thread([this] { serve(); });
    }
    ~mock_server() {
        thread.join();
        close_socket(listener);
    }
    std::string url() const { return "nats://127.0.0.1:" + std::to_string(port); }

    static bool matches(const std::string& pattern, const std::string& subject) {
        std::size_t p = 0, s = 0;
        while (true) {
            const std::size_t pe = pattern.find('.', p), se = subject.find('.', s);
            const std::string token = pattern.substr(p, pe - p);
            if (token == ">") return true;
            if (token != "*" && token != subject.substr(s, se - s)) return false;
            if (pe == std::string::npos || se == std::string::npos) return pe == se;
            p = pe + 1;
            s = se + 1;
        }
    }

    static void send_all(socket_type peer, const std::string& text) {
        std::size_t sent = 0;
        while (sent < text.size()) {
            const auto n = send(peer, text.data() + sent, static_cast<int>(text.size() - sent), 0);
            if (n <= 0) return;
            sent += static_cast<std::size_t>(n);
        }
    }

    void serve() {
        fd_set set;
        FD_ZERO(&set);
        FD_SET(listener, &set);
        timeval wait{10, 0};
        if (select(static_cast<int>(listener) + 1, &set, nullptr, nullptr, &wait) <= 0) return;
        const socket_type peer = accept(listener, nullptr, nullptr);
        send_all(peer, "INFO {\"server_id\":\"mock\",\"version\":\"2.10.0\",\"proto\":1,\"headers\":true,"
                       "\"max_payload\":1048576}\r\n");
        std::string in;
        std::vector<std::pair<std::string, std::string>> subscriptions;  // subject pattern, sid
        auto more = [&] {
            char buffer[4096];
            const auto n = recv(peer, buffer, sizeof buffer, 0);
            if (n <= 0) return false;
            in.append(buffer, static_cast<std::size_t>(n));
            return true;
        };
        while (true) {
            const std::size_t end = in.find("\r\n");
            if (end == std::string::npos) {
                if (!more()) break;
                continue;
            }
            std::vector<std::string> words;
            for (std::size_t i = 0; i < end;) {
                std::size_t next = in.find(' ', i);
                if (next == std::string::npos || next > end) next = end;
                if (next > i) words.push_back(in.substr(i, next - i));
                i = next + 1;
            }
            in.erase(0, end + 2);
            if (words.empty()) continue;
            const std::string& verb = words[0];
            if (verb == "PING") {
                send_all(peer, "PONG\r\n");
            } else if (verb == "SUB") {
                subscriptions.emplace_back(words[1], words.back());
            } else if (verb == "PUB" || verb == "HPUB") {
                const bool headers = verb == "HPUB";
                const std::size_t total = std::stoul(words.back());
                while (in.size() < total + 2)
                    if (!more()) return close_socket(peer);
                const std::string payload = in.substr(0, total + 2);
                in.erase(0, total + 2);
                const std::size_t sizes = headers ? 2 : 1;
                const std::string reply = words.size() == 3 + sizes ? words[2] + " " : "";
                const std::string lengths = headers ? words[words.size() - 2] + " " + words.back() : words.back();
                for (const auto& [pattern, sid] : subscriptions)
                    if (matches(pattern, words[1]))
                        send_all(peer, std::string(headers ? "HMSG " : "MSG ") + words[1] + " " + sid + " " + reply +
                                           lengths + "\r\n" + payload);
            }
        }
        close_socket(peer);
    }
};

        namespace {
        // A connection to the server, with no reconnection: a failure ends the test instead of waiting.
        natsConnection* connect(const std::string& url) {
            natsOptions* options = nullptr;
            natsConnection* connection = nullptr;
            if (natsOptions_Create(&options) != NATS_OK) return nullptr;
            natsOptions_SetURL(options, url.c_str());
            natsOptions_SetAllowReconnect(options, false);
            natsOptions_SetTimeout(options, 5000);
            natsConnection_Connect(&connection, options);
            natsOptions_Destroy(options);
            return connection;
        }

        void respond(natsConnection* connection, natsSubscription*, natsMsg* message, void*) {
            const std::string answer = std::string("re: ") + natsMsg_GetData(message);
            natsConnection_PublishString(connection, natsMsg_GetReply(message), answer.c_str());
            natsMsg_Destroy(message);
        }
        }  // namespace

        UTest nats_publish{"publish and subscribe through a server", tag{"api"}, [] {
            mock_server server;
            natsConnection* connection = connect(server.url());
            expect(fatal(connection != nullptr)) << nats_GetLastError(nullptr);
            natsSubscription* subscription = nullptr;
            expect(eq(natsConnection_SubscribeSync(&subscription, connection, "orders.*"), NATS_OK));
            expect(eq(natsConnection_PublishString(connection, "orders.new", "one"), NATS_OK));
            expect(eq(natsConnection_Publish(connection, "other", "no", 2), NATS_OK));
            expect(eq(natsConnection_PublishString(connection, "orders.paid", "two"), NATS_OK));
            expect(eq(natsConnection_Flush(connection), NATS_OK));
            for (const char* expected : {"one", "two"}) {
                natsMsg* message = nullptr;
                expect(fatal(eq(natsSubscription_NextMsg(&message, subscription, 5000), NATS_OK)));
                expect(eq(std::string(natsMsg_GetData(message), natsMsg_GetDataLength(message)), std::string(expected)));
                natsMsg_Destroy(message);
            }
            natsMsg* none = nullptr;
            expect(eq(natsSubscription_NextMsg(&none, subscription, 50), NATS_TIMEOUT));
            natsSubscription_Destroy(subscription);
            natsConnection_Destroy(connection);
        }};

        UTest nats_request{"a request answered by a callback", tag{"api"}, [] {
            mock_server server;
            natsConnection* connection = connect(server.url());
            expect(fatal(connection != nullptr));
            natsSubscription* responder = nullptr;
            expect(eq(natsConnection_Subscribe(&responder, connection, "greet", respond, nullptr), NATS_OK));
            natsMsg* reply = nullptr;
            expect(fatal(eq(natsConnection_RequestString(&reply, connection, "greet", "hello", 5000), NATS_OK)));
            expect(eq(std::string(natsMsg_GetData(reply)), std::string("re: hello")));
            natsMsg_Destroy(reply);
            natsSubscription_Destroy(responder);
            natsConnection_Destroy(connection);
        }};

        UTest nats_headers{"a message with headers arrives with them", tag{"api"}, [] {
            mock_server server;
            natsConnection* connection = connect(server.url());
            expect(fatal(connection != nullptr));
            natsSubscription* subscription = nullptr;
            natsConnection_SubscribeSync(&subscription, connection, "h");
            natsMsg* message = nullptr;
            expect(fatal(eq(natsMsg_Create(&message, "h", nullptr, "body", 4), NATS_OK)));
            expect(eq(natsMsgHeader_Set(message, "Trace", "abc"), NATS_OK));
            expect(eq(natsMsgHeader_Add(message, "Trace", "def"), NATS_OK));
            expect(eq(natsConnection_PublishMsg(connection, message), NATS_OK));
            natsMsg_Destroy(message);
            natsMsg* got = nullptr;
            expect(fatal(eq(natsSubscription_NextMsg(&got, subscription, 5000), NATS_OK)));
            const char** values = nullptr;
            int count = 0;
            expect(fatal(eq(natsMsgHeader_Values(got, "Trace", &values, &count), NATS_OK)));
            expect(fatal(eq(count, 2)));
            expect(eq(std::string(values[1]), std::string("def")));
            std::free(values);
            expect(eq(std::string(natsMsg_GetData(got)), std::string("body")));
            natsMsg_Destroy(got);
            natsSubscription_Destroy(subscription);
            natsConnection_Destroy(connection);
        }};

        UTest nats_errors{"no server, and TLS without a TLS build", tag{"api"}, [] {
            expect(macros::nats_CheckCompatibility());
            expect(eq(std::string(nats_GetVersion()), std::string(macros::NATS_VERSION_STRING)));
            expect(eq(std::string(natsStatus_GetText(NATS_TIMEOUT)), std::string("Timeout")));
            natsConnection* connection = nullptr;
            expect(eq(natsConnection_ConnectTo(&connection, "nats://127.0.0.1:1"), NATS_NO_SERVER));
            natsOptions* options = nullptr;
            expect(fatal(eq(natsOptions_Create(&options), NATS_OK)));
            expect(eq(natsOptions_SetSecure(options, true), NATS_ILLEGAL_STATE));
            natsOptions_Destroy(options);
            natsInbox* generated = nullptr;
            expect(eq(natsInbox_Create(&generated), NATS_OK));
            expect(std::string(generated).starts_with("_INBOX."));
            natsInbox_Destroy(generated);
        }};
