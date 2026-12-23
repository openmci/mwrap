// libcurl through the module: the build's version and TLS backend, the URL API, escaping, and real transfers over
// file:// and over HTTP to a server this test runs on the loopback address.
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
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <string>
#include <string_view>
#include <thread>

import mcpplibs.mwrap.curl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::curl::macros;

static_assert(macros::LIBCURL_VERSION_MAJOR == 8);
static_assert(macros::LIBCURL_VERSION_NUM == 0x081500);
static_assert(macros::CURL_VERSION_BITS(8, 21, 0) == 0x081500);
static_assert(macros::CURL_AT_LEAST_VERSION(8, 0, 0));
static_assert(!macros::CURL_AT_LEAST_VERSION(9, 0, 0));
static_assert(macros::CURLOPT_ENCODING == CURLOPT_ACCEPT_ENCODING);

static std::size_t collect(char* data, std::size_t size, std::size_t count, void* out) {
    static_cast<std::string*>(out)->append(data, size * count);
    return size * count;
}

#if defined(_WIN32)
using socket_type = SOCKET;
static void close_socket(socket_type s) { closesocket(s); }
#else
using socket_type = int;
static void close_socket(socket_type s) { close(s); }
#endif

// One HTTP/1.1 exchange: accept a connection, read the request with its body, answer, close.
struct one_request_server {
    socket_type listener{};
    int port{};
    std::string request;
    std::thread thread;

    one_request_server() {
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

    void serve() {
        socket_type peer = accept(listener, nullptr, nullptr);
        char buffer[4096];
        std::size_t wanted = std::string::npos;
        while (request.size() < wanted) {
            const auto received = recv(peer, buffer, sizeof buffer, 0);
            if (received <= 0) break;
            request.append(buffer, static_cast<std::size_t>(received));
            const std::size_t end = request.find("\r\n\r\n");
            if (end != std::string::npos && wanted == std::string::npos) {
                const std::size_t field = request.find("Content-Length: ");
                wanted = end + 4 + (field < end ? std::strtoul(request.c_str() + field + 16, nullptr, 10) : 0);
            }
        }
        const std::string_view answer = "HTTP/1.1 201 Created\r\nContent-Length: 6\r\nX-Served-By: test\r\n"
                                        "Connection: close\r\n\r\nstored";
        send(peer, answer.data(), static_cast<int>(answer.size()), 0);
        close_socket(peer);
    }

    std::string url(std::string_view path) const {
        return "http://127.0.0.1:" + std::to_string(port) + std::string{path};
    }

    ~one_request_server() {
        if (thread.joinable()) thread.join();
        close_socket(listener);
    }
};

static std::string file_url(const char* name, std::string_view content) {
    std::ofstream(name, std::ios::binary) << content;
    const std::string path = std::filesystem::absolute(name).generic_string();
    return (path.starts_with('/') ? "file://" : "file:///") + path;
}

UTest build{"the linked library is the version the macros name, with TLS and the protocols", tag{"api"}, [] {
    expect(fatal(eq(curl_global_init(macros::CURL_GLOBAL_DEFAULT), CURLE_OK)));
    const curl_version_info_data* info = curl_version_info(macros::CURLVERSION_NOW);
    expect(eq(std::string_view{info->version}, std::string_view{macros::LIBCURL_VERSION}));
    expect(eq(info->version_num, static_cast<unsigned int>(macros::LIBCURL_VERSION_NUM)));
    expect((info->features & macros::CURL_VERSION_SSL) != 0);
#if defined(_WIN32)
    expect(std::string_view{info->ssl_version}.starts_with("Schannel"));
#else
    expect(std::string_view{info->ssl_version}.starts_with("OpenSSL/3."));
#endif
    int found = 0;
    for (const char* const* protocol = info->protocols; *protocol != nullptr; ++protocol) {
        const std::string_view name{*protocol};
        if (name == "file" || name == "http" || name == "https") ++found;
    }
    expect(eq(found, 3));
    expect(eq(std::string_view{curl_easy_strerror(CURLE_OK)}, std::string_view{"No error"}));
    curl_global_cleanup();
}};

UTest urls{"the URL API takes a URL apart, resolves a relative one and reports a bad one", tag{"api"}, [] {
    CURLU* url = curl_url();
    expect(fatal(ne(url, static_cast<CURLU*>(nullptr))));
    expect(eq(curl_url_set(url, CURLUPART_URL, "https://user@example.com:8443/a/b?x=1#top", 0), CURLUE_OK));
    const auto part = [&](CURLUPart what) {
        char* text = nullptr;
        std::string value;
        if (curl_url_get(url, what, &text, 0) == CURLUE_OK) value = text;
        curl_free(text);
        return value;
    };
    expect(eq(part(CURLUPART_HOST), std::string{"example.com"}));
    expect(eq(part(CURLUPART_PORT), std::string{"8443"}));
    expect(eq(part(CURLUPART_USER), std::string{"user"}));
    expect(eq(part(CURLUPART_PATH), std::string{"/a/b"}));
    expect(eq(part(CURLUPART_QUERY), std::string{"x=1"}));
    expect(eq(curl_url_set(url, CURLUPART_URL, "../c", 0), CURLUE_OK));
    expect(eq(part(CURLUPART_PATH), std::string{"/c"}));
    expect(ne(curl_url_set(url, CURLUPART_URL, "http://[broken", 0), CURLUE_OK));
    curl_url_cleanup(url);

    char* escaped = curl_easy_escape(nullptr, "a b&c", 0);
    expect(eq(std::string_view{escaped}, std::string_view{"a%20b%26c"}));
    int length = 0;
    char* plain = curl_easy_unescape(nullptr, escaped, 0, &length);
    expect(eq(std::string_view{plain, static_cast<std::size_t>(length)}, std::string_view{"a b&c"}));
    curl_free(plain);
    curl_free(escaped);
}};

UTest files{"two file:// transfers through the multi interface", tag{"transfer"}, [] {
    curl_global_init(macros::CURL_GLOBAL_DEFAULT);
    const std::string urls[] = {file_url("curl-test-one.txt", "first file"), file_url("curl-test-two.txt", "second")};
    std::string bodies[2];
    CURLM* multi = curl_multi_init();
    CURL* handles[2];
    for (int i = 0; i < 2; ++i) {
        handles[i] = curl_easy_init();
        curl_easy_setopt(handles[i], CURLOPT_URL, urls[i].c_str());
        curl_easy_setopt(handles[i], CURLOPT_WRITEFUNCTION, collect);
        curl_easy_setopt(handles[i], CURLOPT_WRITEDATA, &bodies[i]);
        expect(eq(curl_multi_add_handle(multi, handles[i]), CURLM_OK));
    }
    int running = 1;
    while (running != 0) {
        expect(fatal(eq(curl_multi_perform(multi, &running), CURLM_OK)));
        if (running != 0) curl_multi_poll(multi, nullptr, 0, 100, nullptr);
    }
    int left = 0;
    int succeeded = 0;
    while (const CURLMsg* message = curl_multi_info_read(multi, &left)) {
        if (message->msg == CURLMSG_DONE && message->data.result == CURLE_OK) ++succeeded;
    }
    expect(eq(succeeded, 2));
    expect(eq(bodies[0], std::string{"first file"}));
    expect(eq(bodies[1], std::string{"second"}));
    for (CURL* handle : handles) {
        curl_multi_remove_handle(multi, handle);
        curl_easy_cleanup(handle);
    }
    curl_multi_cleanup(multi);
    std::filesystem::remove("curl-test-one.txt");
    std::filesystem::remove("curl-test-two.txt");
    curl_global_cleanup();
}};

UTest posting{"an HTTP POST with a header of its own, and the response's code and headers", tag{"transfer"}, [] {
    curl_global_init(macros::CURL_GLOBAL_DEFAULT);
    std::string body;
    {
        one_request_server server;
        CURL* handle = curl_easy_init();
        curl_slist* headers = curl_slist_append(nullptr, "X-Test: through-the-module");
        const std::string url = server.url("/items");
        curl_easy_setopt(handle, CURLOPT_URL, url.c_str());
        curl_easy_setopt(handle, CURLOPT_PROXY, "");
        curl_easy_setopt(handle, CURLOPT_TIMEOUT, 20L);
        curl_easy_setopt(handle, CURLOPT_HTTPHEADER, headers);
        curl_easy_setopt(handle, CURLOPT_POSTFIELDS, "name=value");
        curl_easy_setopt(handle, CURLOPT_WRITEFUNCTION, collect);
        curl_easy_setopt(handle, CURLOPT_WRITEDATA, &body);
        expect(eq(curl_easy_perform(handle), CURLE_OK));
        long code = 0;
        expect(eq(curl_easy_getinfo(handle, CURLINFO_RESPONSE_CODE, &code), CURLE_OK));
        expect(eq(code, 201L));
        curl_header* served = nullptr;
        expect(eq(curl_easy_header(handle, "X-Served-By", 0, macros::CURLH_HEADER, -1, &served), CURLHE_OK));
        expect(served != nullptr && std::string_view{served->value} == "test");
        curl_easy_cleanup(handle);
        curl_slist_free_all(headers);
        server.thread.join();
        expect(server.request.starts_with("POST /items HTTP/1.1\r\n"));
        expect(server.request.find("X-Test: through-the-module\r\n") != std::string::npos);
        expect(server.request.ends_with("\r\n\r\nname=value"));
    }
    expect(eq(body, std::string{"stored"}));
    curl_global_cleanup();
}};

UTest form{"a multipart form built with the MIME API", tag{"transfer"}, [] {
    curl_global_init(macros::CURL_GLOBAL_DEFAULT);
    {
        one_request_server server;
        CURL* handle = curl_easy_init();
        curl_mime* mime = curl_mime_init(handle);
        curl_mimepart* part = curl_mime_addpart(mime);
        curl_mime_name(part, "upload");
        curl_mime_filename(part, "notes.txt");
        curl_mime_data(part, "part content", macros::CURL_ZERO_TERMINATED);
        const std::string url = server.url("/upload");
        std::string body;
        curl_easy_setopt(handle, CURLOPT_URL, url.c_str());
        curl_easy_setopt(handle, CURLOPT_PROXY, "");
        curl_easy_setopt(handle, CURLOPT_TIMEOUT, 20L);
        curl_easy_setopt(handle, CURLOPT_MIMEPOST, mime);
        curl_easy_setopt(handle, CURLOPT_WRITEFUNCTION, collect);
        curl_easy_setopt(handle, CURLOPT_WRITEDATA, &body);
        expect(eq(curl_easy_perform(handle), CURLE_OK));
        curl_mime_free(mime);
        curl_easy_cleanup(handle);
        server.thread.join();
        expect(server.request.find("Content-Type: multipart/form-data; boundary=") != std::string::npos);
        expect(server.request.find("name=\"upload\"; filename=\"notes.txt\"") != std::string::npos);
        expect(server.request.find("part content") != std::string::npos);
    }
    curl_global_cleanup();
}};
