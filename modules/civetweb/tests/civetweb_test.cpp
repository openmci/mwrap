// CivetWeb through the module: the helpers on known values, and a server and client of the library talking
// over the loopback address (HTTP, a form, a file, WebSockets).
#include <chrono>
#include <condition_variable>
#include <cstddef>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <mutex>
#include <string>
#include <string_view>

import mcpplibs.mwrap.civetweb;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::civetweb::macros;

static_assert(macros::CIVETWEB_VERSION_MAJOR == 1 && macros::CIVETWEB_VERSION_MINOR == 16);
static_assert(macros::MG_MAX_HEADERS == 64);
static_assert(sizeof(macros::mg_server_ports) == sizeof(mg_server_port));

namespace {

struct library {
    library() { mg_init_library(MG_FEATURES_DEFAULT); }
    ~library() { mg_exit_library(); }
};

// A server on a free loopback port.
struct server {
    mg_context* context{};
    int port{};

    explicit server(const char* document_root = nullptr) {
        const char* options[] = {"listening_ports", "127.0.0.1:0", "num_threads", "4",
                                 document_root ? "document_root" : nullptr, document_root, nullptr};
        mg_callbacks callbacks{};
        context = mg_start(&callbacks, nullptr, options);
        mg_server_port ports[4]{};
        if (context && mg_get_server_ports(context, 4, ports) > 0) port = ports[0].port;
    }
    ~server() {
        if (context) mg_stop(context);
    }
};

std::string body_of(mg_connection* connection) {
    std::string body;
    char buffer[512];
    for (int n; (n = mg_read(connection, buffer, sizeof(buffer))) > 0;) body.append(buffer, static_cast<std::size_t>(n));
    return body;
}

// One request with the client functions of the library; the response's status and body.
std::pair<int, std::string> request(int port, const std::string& head, const std::string& body = {}) {
    char error[256]{};
    mg_connection* connection = mg_connect_client("127.0.0.1", port, 0, error, sizeof(error));
    if (!connection) return {-1, error};
    mg_printf(connection, "%s\r\nHost: 127.0.0.1\r\nConnection: close\r\nContent-Length: %d\r\n\r\n",
              head.c_str(), static_cast<int>(body.size()));
    mg_write(connection, body.data(), body.size());
    std::pair<int, std::string> result{-1, {}};
    if (mg_get_response(connection, error, sizeof(error), 10000) >= 0) {
        result.first = mg_get_response_info(connection)->status_code;
        result.second = body_of(connection);
    }
    mg_close_connection(connection);
    return result;
}

int hello(mg_connection* connection, void* data) {
    const mg_request_info* info = mg_get_request_info(connection);
    std::string answer = std::string(static_cast<const char*>(data)) + " " + info->request_method + " " +
                         info->local_uri;
    if (info->query_string) {
        char name[32];
        if (mg_get_var(info->query_string, std::strlen(info->query_string), "name", name, sizeof(name)) > 0)
            answer += std::string(" name=") + name;
    }
    if (std::strcmp(info->request_method, "POST") == 0) answer += " body=" + body_of(connection);
    mg_send_http_ok(connection, "text/plain", static_cast<long long>(answer.size()));
    mg_write(connection, answer.data(), answer.size());
    return 200;
}

struct inbox {
    std::mutex mutex;
    std::condition_variable arrived;
    std::string text;
};

int echo_data(mg_connection* connection, int bits, char* data, std::size_t length, void*) {
    if ((bits & 0x0f) != MG_WEBSOCKET_OPCODE_TEXT) return 1;
    const std::string reply = "echo: " + std::string(data, length);
    mg_websocket_write(connection, MG_WEBSOCKET_OPCODE_TEXT, reply.data(), reply.size());
    return 1;
}

int client_data(mg_connection*, int bits, char* data, std::size_t length, void* user) {
    if ((bits & 0x0f) != MG_WEBSOCKET_OPCODE_TEXT) return 1;
    auto& box = *static_cast<inbox*>(user);
    std::lock_guard lock(box.mutex);
    box.text.assign(data, length);
    box.arrived.notify_all();
    return 1;
}

}  // namespace

UTest features{"the version and the built-in features", tag{"api"}, [] {
    expect(std::string_view{mg_version()} == "1.16");
    for (unsigned feature : {MG_FEATURES_FILES, MG_FEATURES_CGI, MG_FEATURES_IPV6, MG_FEATURES_WEBSOCKET})
        expect(mg_check_feature(feature) != 0u) << feature;
    expect(eq(mg_check_feature(MG_FEATURES_TLS), 0u));  // TLS is the sub-feature civetweb-openssl
    char info[2048]{};
    expect(mg_get_system_info(info, sizeof(info)) > 0);
    expect(std::string_view{info}.find("1.16") != std::string_view::npos);
}};

UTest helpers{"encoding, decoding, forms, cookies, MIME types and MD5", tag{"api"}, [] {
    char out[128]{};
    expect(mg_url_encode("a b&c=d", out, sizeof(out)) > 0);
    expect(std::string_view{out} == "a%20b%26c%3dd");
    expect(eq(mg_url_decode("a+b%21", 6, out, sizeof(out), 1), 4));
    expect(std::string_view{out} == "a b!");

    std::size_t length = sizeof(out);
    mg_base64_encode(reinterpret_cast<const unsigned char*>("civetweb"), 8, out, &length);
    expect(std::string_view{out} == "Y2l2ZXR3ZWI=");
    unsigned char decoded[32]{};
    length = sizeof(decoded);
    mg_base64_decode("Y2l2ZXR3ZWI=", 12, decoded, &length);
    expect(std::string_view{reinterpret_cast<const char*>(decoded)} == "civetweb");

    const std::string_view query = "x=1&y=two&x=3";
    expect(eq(mg_get_var(query.data(), query.size(), "y", out, sizeof(out)), 3));
    expect(std::string_view{out} == "two");
    expect(eq(mg_get_var2(query.data(), query.size(), "x", out, sizeof(out), 1), 1));
    expect(std::string_view{out} == "3");
    expect(eq(mg_get_var(query.data(), query.size(), "z", out, sizeof(out)), -1));

    char form[] = "a=1&b=%41";
    mg_header fields[4]{};
    expect(eq(mg_split_form_urlencoded(form, fields, 4), 2));
    expect(std::string_view{fields[1].name} == "b" && std::string_view{fields[1].value} == "A");

    expect(eq(mg_get_cookie("id=42; theme=dark", "theme", out, sizeof(out)), 4));
    expect(std::string_view{out} == "dark");
    expect(std::string_view{mg_get_builtin_mime_type("page.html")} == "text/html");
    expect(mg_strcasecmp("Content-Type", "content-type") == 0);

    char digest[33]{};
    mg_md5(digest, "a", "bc", nullptr);
    expect(std::string_view{digest} == "900150983cd24fb0d6963f7d28e17f72");

    expect(mg_get_valid_options() != nullptr);
    expect(mg_get_valid_options()[0].name != nullptr);
}};

UTest requests{"a request handler answers the client over loopback", tag{"api"}, [] {
    library civetweb;
    server web;
    expect(fatal(web.context != nullptr && web.port > 0));
    static char greeting[] = "hello";
    mg_set_request_handler(web.context, "/greet", hello, greeting);

    auto [status, body] = request(web.port, "GET /greet?name=a%20b HTTP/1.1");
    expect(eq(status, 200));
    expect(body == "hello GET /greet name=a b") << body;
    std::tie(status, body) = request(web.port, "POST /greet HTTP/1.1", "payload");
    expect(eq(status, 200));
    expect(body == "hello POST /greet body=payload") << body;
    std::tie(status, body) = request(web.port, "GET /nothing HTTP/1.1");
    expect(eq(status, 404));
    expect(std::string_view{mg_get_option(web.context, "num_threads")} == "4");
}};

UTest files{"a file of the document root is served", tag{"api"}, [] {
    library civetweb;
    const auto root = std::filesystem::current_path() / "civetweb-test-root";
    std::filesystem::create_directories(root);
    std::ofstream(root / "page.txt", std::ios::binary) << "served from a file\n";
    const std::string root_name = root.string();
    {
        server web(root_name.c_str());
        expect(fatal(web.context != nullptr && web.port > 0));
        const auto [status, body] = request(web.port, "GET /page.txt HTTP/1.1");
        expect(eq(status, 200));
        expect(body == "served from a file\n");
    }
    const std::string passwords = (root / "passwords").string();
    expect(eq(mg_modify_passwords_file(passwords.c_str(), "realm", "user", "secret"), 1));
    std::string line;
    {
        std::ifstream in(passwords);
        std::getline(in, line);
    }
    char ha1[33]{};
    mg_md5(ha1, "user:realm:secret", nullptr);
    expect(line == std::string("user:realm:") + ha1) << line;
    std::filesystem::remove_all(root);
}};

UTest websockets{"a WebSocket message is echoed", tag{"api"}, [] {
    library civetweb;
    server web;
    expect(fatal(web.context != nullptr && web.port > 0));
    mg_set_websocket_handler(web.context, "/echo", nullptr, nullptr, echo_data, nullptr, nullptr);

    inbox box;
    char error[256]{};
    mg_connection* connection = mg_connect_websocket_client("127.0.0.1", web.port, 0, error, sizeof(error),
                                                            "/echo", nullptr, client_data, nullptr, &box);
    expect(fatal(connection != nullptr)) << error;
    expect(mg_websocket_client_write(connection, MG_WEBSOCKET_OPCODE_TEXT, "ping", 4) > 0);
    {
        std::unique_lock lock(box.mutex);
        box.arrived.wait_for(lock, std::chrono::seconds(10), [&] { return !box.text.empty(); });
        expect(box.text == "echo: ping") << box.text;
    }
    mg_close_connection(connection);
}};
