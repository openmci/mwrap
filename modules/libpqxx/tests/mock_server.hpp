// A PostgreSQL server of a few lines on loopback, enough for one client connection: the start-up exchange, the simple and
// the extended query protocols, and canned answers. Included before any import.
#pragma once

#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>
#endif

#include <cstdint>
#include <cstring>
#include <mutex>
#include <optional>
#include <string>
#include <thread>
#include <vector>

namespace mock {

#ifdef _WIN32
using socket_type = SOCKET;
inline void close_socket(socket_type s) { closesocket(s); }
struct Startup {
    Startup() {
        WSADATA data;
        WSAStartup(MAKEWORD(2, 2), &data);
    }
    ~Startup() { WSACleanup(); }
};
#else
using socket_type = int;
inline void close_socket(socket_type s) { ::close(s); }
struct Startup {};
#endif

// One answer: the columns (name, type oid), the rows (a missing value is NULL), and the command tag. With `sqlstate`
// set, an error instead.
struct Answer {
    std::vector<std::pair<std::string, int>> columns;
    std::vector<std::vector<std::optional<std::string>>> rows;
    std::string tag = "SELECT 0";
    std::string sqlstate;
    std::string message;
};

class Server {
public:
    explicit Server(Answer (*respond)(const std::string& query, const std::vector<std::string>& parameters))
        : respond_(respond) {
        listener_ = ::socket(AF_INET, SOCK_STREAM, 0);
        sockaddr_in address{};
        address.sin_family = AF_INET;
        address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
        ::bind(listener_, reinterpret_cast<sockaddr*>(&address), sizeof address);
        ::listen(listener_, 1);
#ifdef _WIN32
        int size = sizeof address;
#else
        socklen_t size = sizeof address;
#endif
        ::getsockname(listener_, reinterpret_cast<sockaddr*>(&address), &size);
        port_ = ntohs(address.sin_port);
        thread_ = std::thread([this] { serve(); });
    }
    Server(const Server&) = delete;
    // The client has to be closed first (or never to have connected: the listener is closed to end accept()).
    ~Server() {
        if (!accepted_) {
            // Unblock accept() by connecting once.
            socket_type self = ::socket(AF_INET, SOCK_STREAM, 0);
            sockaddr_in address{};
            address.sin_family = AF_INET;
            address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
            address.sin_port = htons(static_cast<std::uint16_t>(port_));
            ::connect(self, reinterpret_cast<sockaddr*>(&address), sizeof address);
            close_socket(self);
        }
        thread_.join();
        close_socket(listener_);
    }

    int port() const { return port_; }
    std::string connection_string() const {
        return "host=127.0.0.1 port=" + std::to_string(port_) +
               " user=tester dbname=testdb password=unused sslmode=disable gssencmode=disable connect_timeout=10";
    }
    std::vector<std::string> queries() {
        std::lock_guard lock(mutex_);
        return queries_;
    }

private:
    static void put32(std::string& out, std::uint32_t v) {
        for (int shift = 24; shift >= 0; shift -= 8) out.push_back(static_cast<char>(v >> shift));
    }
    static void put16(std::string& out, int v) {
        out.push_back(static_cast<char>(v >> 8));
        out.push_back(static_cast<char>(v));
    }
    static void putz(std::string& out, const std::string& text) { out.append(text).push_back('\0'); }
    static void message(std::string& out, char type, const std::string& body) {
        out.push_back(type);
        put32(out, static_cast<std::uint32_t>(body.size() + 4));
        out += body;
    }
    bool read(void* into, std::size_t size) {
        char* at = static_cast<char*>(into);
        while (size > 0) {
            const auto n = ::recv(client_, at, static_cast<int>(size), 0);
            if (n <= 0) return false;
            at += n;
            size -= static_cast<std::size_t>(n);
        }
        return true;
    }
    void write(const std::string& data) { ::send(client_, data.data(), static_cast<int>(data.size()), 0); }
    std::uint32_t read32() {
        unsigned char b[4] = {};
        if (!read(b, 4)) return 0;
        return (std::uint32_t{b[0]} << 24) | (std::uint32_t{b[1]} << 16) | (std::uint32_t{b[2]} << 8) | b[3];
    }

    static std::string row_description(const Answer& answer) {
        std::string body;
        put16(body, static_cast<int>(answer.columns.size()));
        for (const auto& [name, type] : answer.columns) {
            putz(body, name);
            put32(body, 0);
            put16(body, 0);
            put32(body, static_cast<std::uint32_t>(type));
            put16(body, -1);
            put32(body, static_cast<std::uint32_t>(-1));
            put16(body, 0);  // text
        }
        std::string out;
        message(out, 'T', body);
        return out;
    }
    static std::string results(const Answer& answer) {
        std::string out;
        if (!answer.sqlstate.empty()) {
            std::string body;
            body += 'S';
            putz(body, "ERROR");
            body += 'V';
            putz(body, "ERROR");
            body += 'C';
            putz(body, answer.sqlstate);
            body += 'M';
            putz(body, answer.message);
            body.push_back('\0');
            message(out, 'E', body);
            return out;
        }
        for (const auto& row : answer.rows) {
            std::string body;
            put16(body, static_cast<int>(row.size()));
            for (const auto& value : row) {
                if (!value) {
                    put32(body, static_cast<std::uint32_t>(-1));
                } else {
                    put32(body, static_cast<std::uint32_t>(value->size()));
                    body += *value;
                }
            }
            message(out, 'D', body);
        }
        std::string tag;
        putz(tag, answer.tag);
        message(out, 'C', tag);
        return out;
    }

    Answer answer(const std::string& query, const std::vector<std::string>& parameters) {
        {
            std::lock_guard lock(mutex_);
            queries_.push_back(query);
        }
        if (query.starts_with("BEGIN")) return Answer{{}, {}, "BEGIN", {}, {}};
        if (query.starts_with("COMMIT")) return Answer{{}, {}, "COMMIT", {}, {}};
        if (query.starts_with("ROLLBACK") || query.starts_with("ABORT")) return Answer{{}, {}, "ROLLBACK", {}, {}};
        return respond_(query, parameters);
    }

    void serve() {
        client_ = ::accept(listener_, nullptr, nullptr);
        accepted_ = true;
        // The start-up packet: length, protocol, parameters.
        for (;;) {
            const std::uint32_t length = read32();
            if (length < 8) return finish();
            std::string body(length - 4, '\0');
            if (!read(body.data(), body.size())) return finish();
            std::uint32_t code = 0;
            for (int i = 0; i < 4; ++i) code = (code << 8) | static_cast<unsigned char>(body[static_cast<std::size_t>(i)]);
            if (code == 80877103 || code == 80877104) {  // SSLRequest, GSSENCRequest: not offered
                write("N");
                continue;
            }
            break;
        }
        std::string hello, body;
        put32(body, 0);
        message(hello, 'R', body);  // trust authentication
        for (auto [name, value] : {std::pair{"server_version", "17.2"}, std::pair{"server_encoding", "UTF8"},
                                   std::pair{"client_encoding", "UTF8"}, std::pair{"standard_conforming_strings", "on"},
                                   std::pair{"integer_datetimes", "on"}, std::pair{"DateStyle", "ISO, MDY"}}) {
            body.clear();
            putz(body, name);
            putz(body, value);
            message(hello, 'S', body);
        }
        body.clear();
        put32(body, 4242);
        put32(body, 1);
        message(hello, 'K', body);
        message(hello, 'Z', "I");
        write(hello);

        char status = 'I';
        std::string statement;
        std::vector<std::string> parameters;
        Answer pending;
        std::string out;
        for (;;) {
            char type = 0;
            if (!read(&type, 1)) break;
            const std::uint32_t length = read32();
            if (length < 4) break;
            std::string request(length - 4, '\0');
            if (!read(request.data(), request.size())) break;
            if (type == 'X') break;
            auto after = [&](const std::string& tag) {
                if (tag == "BEGIN") status = 'T';
                if (tag == "COMMIT" || tag == "ROLLBACK") status = 'I';
            };
            if (type == 'Q') {
                const Answer a = answer(request.c_str(), {});
                out.clear();
                if (!a.columns.empty() && a.sqlstate.empty()) out += row_description(a);
                out += results(a);
                after(a.tag);
                message(out, 'Z', std::string(1, a.sqlstate.empty() ? status : 'E'));
                write(out);
            } else if (type == 'P') {
                const std::size_t name_end = request.find('\0');
                statement = request.c_str() + name_end + 1;
                out.clear();
                message(out, '1', "");
            } else if (type == 'B') {
                // portal name, statement name, format codes, then the parameter values.
                std::size_t at = request.find('\0') + 1;
                at = request.find('\0', at) + 1;
                auto int16 = [&] {
                    const int v = (static_cast<unsigned char>(request[at]) << 8) |
                                  static_cast<unsigned char>(request[at + 1]);
                    at += 2;
                    return v;
                };
                const int formats = int16();
                at += 2 * static_cast<std::size_t>(formats);
                const int count = int16();
                parameters.clear();
                for (int i = 0; i < count; ++i) {
                    std::uint32_t size = 0;
                    for (int k = 0; k < 4; ++k) size = (size << 8) | static_cast<unsigned char>(request[at++]);
                    if (size == 0xffffffffu) {
                        parameters.push_back("NULL");
                    } else {
                        parameters.push_back(request.substr(at, size));
                        at += size;
                    }
                }
                pending = answer(statement, parameters);
                message(out, '2', "");
            } else if (type == 'D') {
                if (!pending.columns.empty() && pending.sqlstate.empty()) out += row_description(pending);
                else if (pending.sqlstate.empty()) message(out, 'n', "");
            } else if (type == 'E') {
                out += results(pending);
                after(pending.tag);
            } else if (type == 'S') {
                message(out, 'Z', std::string(1, pending.sqlstate.empty() ? status : 'E'));
                write(out);
                out.clear();
            }
        }
        finish();
    }
    void finish() { close_socket(client_); }

    Startup startup_;
    Answer (*respond_)(const std::string&, const std::vector<std::string>&);
    socket_type listener_{};
    socket_type client_{};
    bool accepted_ = false;
    int port_ = 0;
    std::mutex mutex_;
    std::vector<std::string> queries_;
    std::thread thread_;
};

}  // namespace mock
