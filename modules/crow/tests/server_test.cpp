// A server on a port of 127.0.0.1 that the system picks, asked with libcurl. Every request and every wait has a
// limit, and the server is stopped when the case ends, however it ends.
#include <mwrap/crow/macros.hpp>

import std;
import mcpplibs.mwrap.crow;
import mcpplibs.mwrap.curl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace curl_macros = mcpplibs::mwrap::curl::macros;

namespace {
struct Server {
    crow::App<crow::CookieParser, crow::CORSHandler> app;
    std::future<void> running;
    std::string url;

    bool start() {
        app.loglevel(crow::LogLevel::Warning).signal_clear().bindaddr("127.0.0.1").port(0).concurrency(2);
        running = app.run_async();
        if (app.wait_for_server_start(std::chrono::seconds(10)) != std::cv_status::no_timeout) return false;
        url = "127.0.0.1:" + std::to_string(app.port());
        return app.port() != 0;
    }
    ~Server() {
        app.stop();
        if (running.valid()) running.wait();
    }
};

std::size_t collect(char* data, std::size_t size, std::size_t count, void* out) {
    static_cast<std::string*>(out)->append(data, size * count);
    return size * count;
}

using Handle = std::unique_ptr<CURL, void (*)(CURL*)>;

Handle handle(const std::string& url) {
    Handle curl(curl_easy_init(), curl_easy_cleanup);
    curl_easy_setopt(curl.get(), CURLOPT_URL, url.c_str());
    curl_easy_setopt(curl.get(), CURLOPT_PROXY, "");
    curl_easy_setopt(curl.get(), CURLOPT_TIMEOUT, 10L);
    return curl;
}

// Runs what stops a server when a case ends, however it ends.
struct Stop {
    std::function<void()> run;
    ~Stop() { run(); }
};

struct Answer {
    CURLcode code = CURLE_OK;
    long status = 0;
    std::string headers, body;
};

Answer fetch(const std::string& url, const char* body = nullptr, const char* cookie = nullptr) {
    Answer answer;
    const Handle curl = handle(url);
    if (body) curl_easy_setopt(curl.get(), CURLOPT_POSTFIELDS, body);
    if (cookie) curl_easy_setopt(curl.get(), CURLOPT_COOKIE, cookie);
    curl_easy_setopt(curl.get(), CURLOPT_WRITEFUNCTION, collect);
    curl_easy_setopt(curl.get(), CURLOPT_WRITEDATA, &answer.body);
    curl_easy_setopt(curl.get(), CURLOPT_HEADERFUNCTION, collect);
    curl_easy_setopt(curl.get(), CURLOPT_HEADERDATA, &answer.headers);
    answer.code = curl_easy_perform(curl.get());
    curl_easy_getinfo(curl.get(), CURLINFO_RESPONSE_CODE, &answer.status);
    return answer;
}
}  // namespace

UTest loopback{"CROW_ROUTE answers HTTP requests, with the CORS and cookie middlewares", tag{"crow"}, [] {
    expect(fatal(curl_global_init(curl_macros::CURL_GLOBAL_DEFAULT) == CURLE_OK));
    Server server;
    crow::App<crow::CookieParser, crow::CORSHandler>& app = server.app;
    CROW_ROUTE(app, "/twice/<int>")([](int n) { return std::to_string(2 * n); });
    CROW_ROUTE(app, "/echo").methods("POST"_method)([](const crow::request& request) { return request.body; });
    CROW_ROUTE(app, "/who")([&app](const crow::request& request) {
        auto& cookies = app.get_context<crow::CookieParser>(request);
        cookies.set_cookie("seen", "yes");
        return std::string(cookies.get_cookie("name"));
    });
    expect(fatal(server.start()));

    const Answer twice = fetch(server.url + "/twice/21");
    expect(fatal(eq(twice.code, CURLE_OK)));
    expect(eq(twice.status, 200l) and eq(twice.body, "42"));
    expect(twice.headers.contains("Access-Control-Allow-Origin: *"));
    expect(eq(fetch(server.url + "/echo", "posted").body, "posted"));
    const Answer who = fetch(server.url + "/who", nullptr, "name=ada");
    expect(eq(who.body, "ada") and who.headers.contains("Set-Cookie: seen=yes"));
    expect(eq(fetch(server.url + "/absent").status, 404l));
}};

UTest sessions{"the session middleware keeps a value between two requests", tag{"crow"}, [] {
    using Session = crow::SessionMiddleware<crow::InMemoryStore>;
    crow::App<crow::CookieParser, Session> app{Session{crow::InMemoryStore{}}};
    CROW_ROUTE(app, "/count")([&app](const crow::request& request) {
        auto& session = app.get_context<Session>(request);
        const int seen = session.get("seen", 0) + 1;
        session.set("seen", seen);
        return std::to_string(seen);
    });
    app.loglevel(crow::LogLevel::Warning).signal_clear().bindaddr("127.0.0.1").port(0).concurrency(2);
    std::future<void> running = app.run_async();
    const Stop stop{[&] {
        app.stop();
        running.wait();
    }};
    expect(fatal(app.wait_for_server_start(std::chrono::seconds(10)) == std::cv_status::no_timeout));
    const std::string url = "127.0.0.1:" + std::to_string(app.port()) + "/count";

    const Answer first = fetch(url);
    expect(fatal(eq(first.body, "1")));
    const std::size_t begin = first.headers.find("Set-Cookie: ");
    expect(fatal(begin != std::string::npos));
    const std::size_t value = begin + std::string_view("Set-Cookie: ").size();
    const std::string cookie = first.headers.substr(value, first.headers.find_first_of(";\r", value) - value);
    expect(eq(fetch(url, nullptr, cookie.c_str()).body, "2"));
}};

UTest websocket{"CROW_WEBSOCKET_ROUTE echoes a text message", tag{"crow"}, [] {
    Server server;
    crow::App<crow::CookieParser, crow::CORSHandler>& app = server.app;
    CROW_WEBSOCKET_ROUTE(app, "/ws").onmessage(
        [](crow::websocket::connection& connection, const std::string& data, bool) {
            connection.send_text("echo " + data);
        });
    expect(fatal(server.start()));

    const Handle curl = handle("ws://" + server.url + "/ws");
    curl_easy_setopt(curl.get(), CURLOPT_CONNECT_ONLY, 2L);
    expect(fatal(eq(curl_easy_perform(curl.get()), CURLE_OK)));
    std::size_t sent = 0;
    expect(fatal(eq(curl_ws_send(curl.get(), "hello", 5, &sent, 0, curl_macros::CURLWS_TEXT), CURLE_OK)));
    char buffer[64];
    std::size_t received = 0;
    const curl_ws_frame* frame = nullptr;
    CURLcode code = CURLE_AGAIN;
    const auto limit = std::chrono::steady_clock::now() + std::chrono::seconds(10);
    while (code == CURLE_AGAIN && std::chrono::steady_clock::now() < limit) {
        code = curl_ws_recv(curl.get(), buffer, sizeof buffer, &received, &frame);
        if (code == CURLE_AGAIN) std::this_thread::sleep_for(std::chrono::milliseconds(5));
    }
    expect(fatal(eq(code, CURLE_OK)));
    expect(eq(std::string_view(buffer, received), "echo hello"));
}};
