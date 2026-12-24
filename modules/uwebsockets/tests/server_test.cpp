            // HTTP routes, a request body and a WebSocket over 127.0.0.1.
            import std;
            import mcpplibs.mwrap.uwebsockets;
            import mcpplibs.mtest;

            using namespace mcpplibs::mtest;

            namespace {

// A server of uWS and a client of uSockets on one loop, so that one thread runs both. A watchdog closes what is
// open, so that a case that goes wrong fails instead of waiting.
struct Exchange {
    std::string request;
    std::string response;
    // Called with everything received so far; true ends the exchange.
    std::function<bool(us_socket_t*, const std::string&)> received;
    uWS::App* app = nullptr;
    us_socket_context_t* context = nullptr;
    us_socket_t* client = nullptr;
    us_timer_t* watchdog = nullptr;
    bool timed_out = false;
};
Exchange* current = nullptr;

void finish() {
    if (current->client) us_socket_close(0, std::exchange(current->client, nullptr), 0, nullptr);
    if (current->watchdog) us_timer_close(std::exchange(current->watchdog, nullptr));
    current->app->close();
}

void run(uWS::App& app, Exchange& exchange) {
    current = &exchange;
    exchange.app = &app;
    int port = 0;
    app.listen("127.0.0.1", 0, [&port](us_listen_socket_t* listener) {
        if (listener) port = us_socket_local_port(0, reinterpret_cast<us_socket_t*>(listener));
    });
    expect(fatal(gt(port, 0)));
    auto* loop = reinterpret_cast<us_loop_t*>(uWS::Loop::get());
    exchange.context = us_create_socket_context(0, loop, 0, us_socket_context_options_t{});
    us_socket_context_on_open(0, exchange.context, [](us_socket_t* s, int, char*, int) {
        current->client = s;
        us_socket_write(0, s, current->request.data(), static_cast<int>(current->request.size()), 0);
        return s;
    });
    us_socket_context_on_data(0, exchange.context, [](us_socket_t* s, char* data, int length) {
        current->response.append(data, static_cast<std::size_t>(length));
        if (current->received(s, current->response)) finish();
        return s;
    });
    us_socket_context_on_writable(0, exchange.context, [](us_socket_t* s) { return s; });
    us_socket_context_on_timeout(0, exchange.context, [](us_socket_t* s) { return s; });
    us_socket_context_on_long_timeout(0, exchange.context, [](us_socket_t* s) { return s; });
    us_socket_context_on_close(0, exchange.context, [](us_socket_t* s, int, void*) {
        current->client = nullptr;
        return s;
    });
    us_socket_context_on_end(0, exchange.context, [](us_socket_t* s) { return us_socket_close(0, s, 0, nullptr); });
    exchange.watchdog = us_create_timer(loop, 0, 0);
    us_timer_set(exchange.watchdog, [](us_timer_t*) {
        current->timed_out = true;
        finish();
    }, 10000, 0);
    expect(fatal(us_socket_context_connect(0, exchange.context, "127.0.0.1", port, nullptr, 0, 0) != nullptr));
    app.run();
    us_socket_context_free(0, exchange.context);
}

            }  // namespace

            UTest routes{"a GET request is routed with its parameter and query", tag{"uwebsockets"}, [] {
                uWS::App app;
                app.get("/greet/:name", [](auto* response, auto* request) {
                    std::string text = "hello " + std::string(request->getParameter(0));
                    text += " " + std::string(request->getQuery("lang"));
                    response->writeStatus("201 Created")->writeHeader("X-Kind", "greeting")->end(text);
                });
                Exchange exchange;
                exchange.request = "GET /greet/mwrap?lang=c%2B%2B HTTP/1.1\r\nHost: x\r\n\r\n";
                exchange.received = [](us_socket_t*, const std::string& all) { return all.ends_with("hello mwrap c++"); };
                run(app, exchange);
                expect(!exchange.timed_out);
                expect(exchange.response.starts_with("HTTP/1.1 201 Created\r\n"));
                expect(exchange.response.contains("X-Kind: greeting\r\n"));
                expect(exchange.response.ends_with("hello mwrap c++"));
            }};

            UTest body{"a POST body arrives through onData", tag{"uwebsockets"}, [] {
                uWS::App app;
                app.post("/upload", [](auto* response, auto*) {
                    response->onAborted([] {});
                    response->onData([response, all = std::string()](std::string_view chunk, bool last) mutable {
                        all.append(chunk);
                        if (last) response->end("got " + std::to_string(all.size()) + " " + all.substr(0, 4));
                    });
                });
                Exchange exchange;
                exchange.request =
                    "POST /upload HTTP/1.1\r\nHost: x\r\nContent-Length: 1000\r\n\r\n" + std::string(1000, 'z');
                exchange.received = [](us_socket_t*, const std::string& all) { return all.ends_with("got 1000 zzzz"); };
                run(app, exchange);
                expect(!exchange.timed_out);
                expect(exchange.response.starts_with("HTTP/1.1 200 OK\r\n"));
                expect(exchange.response.ends_with("got 1000 zzzz"));
            }};

            UTest websocket{"a WebSocket is upgraded with permessage-deflate and echoes", tag{"uwebsockets"}, [] {
                struct PerSocket {};
                static int messages = 0;
                uWS::App app;
                app.ws<PerSocket>("/echo", {
                    .compression = uWS::SHARED_COMPRESSOR,
                    .message = [](auto* socket, std::string_view message, uWS::OpCode code) {
                        ++messages;
                        socket->send(message, code);
                    },
                });
                Exchange exchange;
                exchange.request =
                    "GET /echo HTTP/1.1\r\nHost: x\r\nUpgrade: websocket\r\nConnection: Upgrade\r\n"
                    "Sec-WebSocket-Key: dGhlIHNhbXBsZSBub25jZQ==\r\nSec-WebSocket-Version: 13\r\n"
                    "Sec-WebSocket-Extensions: permessage-deflate\r\n\r\n";
                // The text frame "ping" as the server writes it: FIN and text, four bytes, not masked.
                static const std::string echoed = "\x81\x04ping";
                static bool sent = false;
                exchange.received = [](us_socket_t* s, const std::string& all) {
                    if (!sent && all.contains("\r\n\r\n")) {
                        sent = true;
                        // "ping" masked with the key 1 2 3 4, as a client's frame must be.
                        const char frame[] = {char(0x81), char(0x84), 1, 2, 3, 4, 'p' ^ 1, 'i' ^ 2, 'n' ^ 3, 'g' ^ 4};
                        us_socket_write(0, s, frame, sizeof frame, 0);
                    }
                    return all.ends_with(echoed);
                };
                run(app, exchange);
                expect(!exchange.timed_out);
                expect(exchange.response.starts_with("HTTP/1.1 101 Switching Protocols\r\n"));
                // The accept key of RFC 6455's example, and the extension the server agreed to.
                expect(exchange.response.contains("Sec-WebSocket-Accept: s3pPLMBiTxaQ9kYGzzhZRbK+xOo=\r\n"));
                expect(exchange.response.contains("Sec-WebSocket-Extensions: permessage-deflate"));
                expect(exchange.response.ends_with(echoed));
                expect(eq(messages, 1));
            }};
