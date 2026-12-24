// A small HTTP client and a one-request server over loopback sockets. Included before any import.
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

#include <cstdlib>
#include <string>
#include <thread>

namespace http {

#ifdef _WIN32
using socket_type = SOCKET;
inline void close_socket(socket_type s) { closesocket(s); }
struct Startup {
    Startup() {
        WSADATA data;
        WSAStartup(MAKEWORD(2, 2), &data);
    }
};
#else
using socket_type = int;
inline void close_socket(socket_type s) { ::close(s); }
struct Startup {};
#endif

inline sockaddr_in loopback(int port) {
    sockaddr_in address{};
    address.sin_family = AF_INET;
    address.sin_port = htons(static_cast<unsigned short>(port));
    address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    return address;
}

// The whole response to `GET path`, headers and body; empty when the server cannot be reached.
inline std::string get(int port, const std::string& path, const std::string& extra_headers = {}) {
    static Startup startup;
    const socket_type s = ::socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in address = loopback(port);
    if (::connect(s, reinterpret_cast<sockaddr*>(&address), sizeof address) != 0) {
        close_socket(s);
        return {};
    }
    const std::string request =
        "GET " + path + " HTTP/1.1\r\nHost: 127.0.0.1\r\nConnection: close\r\n" + extra_headers + "\r\n";
    ::send(s, request.data(), static_cast<int>(request.size()), 0);
    std::string response;
    char buffer[4096];
    for (;;) {
        const auto n = ::recv(s, buffer, static_cast<int>(sizeof buffer), 0);
        if (n <= 0) break;
        response.append(buffer, static_cast<std::size_t>(n));
    }
    close_socket(s);
    return response;
}

// A server that takes `count` requests on a port the system picks, keeps the last one and answers 200.
class Server {
public:
    explicit Server(int count) {
        static Startup startup;
        listener_ = ::socket(AF_INET, SOCK_STREAM, 0);
        sockaddr_in address = loopback(0);
        ::bind(listener_, reinterpret_cast<sockaddr*>(&address), sizeof address);
        ::listen(listener_, 4);
#ifdef _WIN32
        int size = sizeof address;
#else
        socklen_t size = sizeof address;
#endif
        ::getsockname(listener_, reinterpret_cast<sockaddr*>(&address), &size);
        port_ = ntohs(address.sin_port);
        thread_ = std::thread([this, count] {
            for (int i = 0; i < count; ++i) serve_one();
        });
    }
    Server(const Server&) = delete;
    ~Server() {
        join();
        close_socket(listener_);
    }
    void join() {
        if (thread_.joinable()) thread_.join();
    }
    int port() const { return port_; }
    const std::string& request() const { return request_; }  // after join()

private:
    void serve_one() {
        const socket_type client = ::accept(listener_, nullptr, nullptr);
        std::string request;
        char buffer[4096];
        std::size_t body_end = std::string::npos;
        while (body_end == std::string::npos || request.size() < body_end) {
            const auto n = ::recv(client, buffer, static_cast<int>(sizeof buffer), 0);
            if (n <= 0) break;
            request.append(buffer, static_cast<std::size_t>(n));
            const std::size_t headers_end = request.find("\r\n\r\n");
            if (body_end == std::string::npos && headers_end != std::string::npos) {
                const std::size_t at = request.find("Content-Length:");
                const std::size_t length =
                    at == std::string::npos ? 0 : std::strtoul(request.c_str() + at + 15, nullptr, 10);
                body_end = headers_end + 4 + length;
            }
        }
        const std::string answer = "HTTP/1.1 200 OK\r\nContent-Length: 0\r\nConnection: close\r\n\r\n";
        ::send(client, answer.data(), static_cast<int>(answer.size()), 0);
        close_socket(client);
        request_ = request;
    }

    socket_type listener_{};
    int port_ = 0;
    std::string request_;
    std::thread thread_;
};

}  // namespace http
