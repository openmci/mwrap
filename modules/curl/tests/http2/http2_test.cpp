// The curl-http2 feature: the library reports nghttp2 and speaks HTTP/2 (cleartext, prior knowledge) to a server
// this test runs with the collection's nghttp2 module.
#if defined(_WIN32)
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>
#endif
#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <functional>
#include <string>
#include <string_view>
#include <thread>

import mcpplibs.mwrap.curl;
import mcpplibs.mwrap.nghttp2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace curl = mcpplibs::mwrap::curl::macros;
namespace h2 = mcpplibs::mwrap::nghttp2::macros;

#if defined(_WIN32)
using socket_type = SOCKET;
static void close_socket(socket_type s) { closesocket(s); }
#else
using socket_type = int;
static void close_socket(socket_type s) { close(s); }
#endif

constexpr std::string_view answer = "over HTTP/2";

struct exchange {
    std::string path;
    std::size_t sent = 0;
    std::int32_t stream = 0;
};

static int on_header(nghttp2_session*, const nghttp2_frame*, const std::uint8_t* name, std::size_t name_length,
                     const std::uint8_t* value, std::size_t value_length, std::uint8_t, void* user) {
    if (std::string_view{reinterpret_cast<const char*>(name), name_length} == ":path") {
        static_cast<exchange*>(user)->path.assign(reinterpret_cast<const char*>(value), value_length);
    }
    return 0;
}

static nghttp2_ssize read_body(nghttp2_session*, std::int32_t, std::uint8_t* buffer, std::size_t length,
                               std::uint32_t* flags, nghttp2_data_source* source, void*) {
    auto* state = static_cast<exchange*>(source->ptr);
    const std::size_t count = std::min(length, answer.size() - state->sent);
    std::memcpy(buffer, answer.data() + state->sent, count);
    state->sent += count;
    if (state->sent == answer.size()) *flags |= NGHTTP2_DATA_FLAG_EOF;
    return static_cast<nghttp2_ssize>(count);
}

static int on_frame(nghttp2_session* session, const nghttp2_frame* frame, void* user) {
    if (frame->hd.type != NGHTTP2_HEADERS) return 0;
    if ((frame->hd.flags & NGHTTP2_FLAG_END_STREAM) == 0) return 0;
    auto* state = static_cast<exchange*>(user);
    std::uint8_t name[] = ":status";
    std::uint8_t value[] = "200";
    const nghttp2_nv status{name, value, 7, 3, NGHTTP2_NV_FLAG_NONE};
    nghttp2_data_provider2 provider{};
    provider.source.ptr = state;
    provider.read_callback = read_body;
    state->stream = frame->hd.stream_id;
    return nghttp2_submit_response2(session, frame->hd.stream_id, &status, 1, &provider);
}

static void serve(socket_type listener, exchange& state) {
    socket_type peer = accept(listener, nullptr, nullptr);
    nghttp2_session_callbacks* callbacks = nullptr;
    nghttp2_session_callbacks_new(&callbacks);
    nghttp2_session_callbacks_set_on_header_callback(callbacks, on_header);
    nghttp2_session_callbacks_set_on_frame_recv_callback(callbacks, on_frame);
    nghttp2_session* session = nullptr;
    nghttp2_session_server_new(&session, callbacks, &state);
    nghttp2_session_callbacks_del(callbacks);
    nghttp2_submit_settings(session, NGHTTP2_FLAG_NONE, nullptr, 0);
    std::uint8_t buffer[4096];
    while (true) {
        const std::uint8_t* out = nullptr;
        nghttp2_ssize size = 0;
        while ((size = nghttp2_session_mem_send2(session, &out)) > 0) {
            send(peer, reinterpret_cast<const char*>(out), static_cast<int>(size), 0);
        }
        const auto received = recv(peer, reinterpret_cast<char*>(buffer), sizeof buffer, 0);
        if (received <= 0) break;
        if (nghttp2_session_mem_recv2(session, buffer, static_cast<std::size_t>(received)) < 0) break;
    }
    nghttp2_session_del(session);
    close_socket(peer);
}

static std::size_t collect(char* data, std::size_t size, std::size_t count, void* out) {
    static_cast<std::string*>(out)->append(data, size * count);
    return size * count;
}

UTest http2{"a GET over HTTP/2", tag{"http2"}, [] {
    expect(fatal(eq(curl_global_init(curl::CURL_GLOBAL_DEFAULT), CURLE_OK)));
    const curl_version_info_data* info = curl_version_info(curl::CURLVERSION_NOW);
    expect((info->features & curl::CURL_VERSION_HTTP2) != 0);
    expect(info->nghttp2_version != nullptr && std::string_view{info->nghttp2_version} == h2::NGHTTP2_VERSION);

    const socket_type listener = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in address{};
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    bind(listener, reinterpret_cast<sockaddr*>(&address), sizeof address);
    listen(listener, 1);
    socklen_t length = sizeof address;
    getsockname(listener, reinterpret_cast<sockaddr*>(&address), &length);
    exchange state;
    std::thread server(serve, listener, std::ref(state));

    const std::string url = "http://127.0.0.1:" + std::to_string(ntohs(address.sin_port)) + "/two";
    std::string body;
    CURL* handle = curl_easy_init();
    curl_easy_setopt(handle, CURLOPT_URL, url.c_str());
    curl_easy_setopt(handle, CURLOPT_PROXY, "");
    curl_easy_setopt(handle, CURLOPT_TIMEOUT, 20L);
    curl_easy_setopt(handle, CURLOPT_HTTP_VERSION, curl::CURL_HTTP_VERSION_2_PRIOR_KNOWLEDGE);
    curl_easy_setopt(handle, CURLOPT_WRITEFUNCTION, collect);
    curl_easy_setopt(handle, CURLOPT_WRITEDATA, &body);
    expect(eq(curl_easy_perform(handle), CURLE_OK));
    long version = 0;
    curl_easy_getinfo(handle, CURLINFO_HTTP_VERSION, &version);
    expect(eq(version, curl::CURL_HTTP_VERSION_2_0));
    curl_easy_cleanup(handle);
    server.join();
    close_socket(listener);
    expect(eq(state.path, std::string{"/two"}));
    expect(eq(body, std::string{answer}));
    curl_global_cleanup();
}};
