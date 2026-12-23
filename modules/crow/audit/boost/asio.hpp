// Audit stub of <boost/asio.hpp>: the names and signatures that Crow's declarations are written with, so that the export
// audit (tools/surface.py) can read the headers without Boost. Nothing is compiled from it; the module includes the real
// Boost.Asio of compat.boost-asio.
#pragma once
// The real header brings these for htons and the signal numbers.
#if defined(_WIN32)
#include <winsock2.h>
#else
#include <arpa/inet.h>
#endif
#include <chrono>
#include <csignal>
#include <cstddef>
#include <cstdint>
#include <string>
#include <utility>

#include <boost/asio/version.hpp>

namespace boost {
namespace system {
namespace errc {
enum errc_t { too_many_files_open = 24, too_many_files_open_in_system = 23 };
}
struct error_code {
    error_code() = default;
    std::string message() const;
    int value() const;
    explicit operator bool() const;
    bool operator==(int) const;
    bool operator==(errc::errc_t) const;
};
}  // namespace system

namespace asio {
// What an operation returns when the headers do not look at its type.
struct any_result {
    template <class T> operator T() const;
};

struct const_buffer {
    const_buffer();
    const_buffer(const void*, std::size_t);
};
template <class... A> const_buffer buffer(A&&...);
template <class... A> any_result async_read(A&&...);
template <class... A> any_result async_write(A&&...);
template <class... A> std::size_t write(A&&...);
template <class... A> any_result post(A&&...);
template <class... A> any_result dispatch(A&&...);

namespace error {
inline constexpr int operation_aborted = 125;
}
struct socket_base {
    enum shutdown_type { shutdown_receive, shutdown_send, shutdown_both };
};

struct io_context {
    struct executor_type {
        io_context& context() const;
    };
    io_context();
    io_context(const io_context&) = delete;
    std::size_t run();
    void stop();
    executor_type get_executor();
};

struct signal_set {
    template <class... A> signal_set(A&&...);
    template <class... A> any_result add(A&&...);
    template <class... A> any_result async_wait(A&&...);
    void clear();
    void cancel();
};

template <class Clock> struct basic_waitable_timer {
    template <class... A> basic_waitable_timer(A&&...);
    template <class... A> any_result async_wait(A&&...);
    template <class... A> std::size_t expires_after(A&&...);
    std::size_t cancel();
};
using steady_timer = basic_waitable_timer<std::chrono::steady_clock>;

// The socket and acceptor members that both protocols have.
template <class Endpoint> struct basic_socket_stub : socket_base {
    template <class... A> basic_socket_stub(A&&...);
    template <class... A> any_result close(A&&...);
    template <class... A> any_result shutdown(A&&...);
    template <class... A> any_result set_option(A&&...);
    template <class... A> any_result async_read_some(A&&...);
    template <class... A> any_result async_write_some(A&&...);
    template <class... A> any_result async_connect(A&&...);
    bool is_open() const;
    template <class... A> Endpoint local_endpoint(A&&...) const;
    template <class... A> Endpoint remote_endpoint(A&&...) const;
    io_context::executor_type get_executor();
    basic_socket_stub& lowest_layer();
};

template <class Endpoint> struct basic_acceptor_stub : socket_base {
    struct reuse_address {
        explicit reuse_address(bool);
    };
    static const int max_listen_connections = 4096;
    template <class... A> basic_acceptor_stub(A&&...);
    template <class... A> any_result open(A&&...);
    template <class... A> any_result set_option(A&&...);
    template <class... A> any_result bind(A&&...);
    template <class... A> any_result listen(A&&...);
    template <class... A> any_result close(A&&...);
    template <class... A> any_result async_accept(A&&...);
    bool is_open() const;
    Endpoint local_endpoint() const;
};

namespace ip {
struct address {
    std::string to_string() const;
    bool is_v4() const;
};
template <class... A> address make_address(A&&...);
struct tcp {
    struct endpoint {
        endpoint();
        template <class... A> endpoint(A&&...);
        ip::address address() const;
        std::uint16_t port() const;
        tcp protocol() const;
    };
    struct no_delay {
        explicit no_delay(bool);
    };
    using socket = basic_socket_stub<endpoint>;
    using acceptor = basic_acceptor_stub<endpoint>;
};
}  // namespace ip

namespace local {
struct stream_protocol {
    struct endpoint {
        endpoint();
        template <class... A> endpoint(A&&...);
        std::string path() const;
        stream_protocol protocol() const;
    };
    using socket = basic_socket_stub<endpoint>;
    using acceptor = basic_acceptor_stub<endpoint>;
};
}  // namespace local
}  // namespace asio
}  // namespace boost
