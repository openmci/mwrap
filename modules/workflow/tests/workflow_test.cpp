// Workflow over loopback: an HTTP server and client, a Redis server and client, timers, counters, series and parallel
// flows, go tasks, file IO, and the URI and string utilities.
#include <arpa/inet.h>
#include <fcntl.h>
#include <netinet/in.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/socket.h>
#include <sys/uio.h>
#include <unistd.h>

import std;
import mcpplibs.mwrap.workflow;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

// The port a server listens on after start() with port 0.
int port_of(const WFServerBase& server) {
    sockaddr_in address{};
    socklen_t size = sizeof address;
    if (server.get_listen_addr(reinterpret_cast<sockaddr*>(&address), &size) != 0) return 0;
    return ntohs(address.sin_port);
}

struct Done {
    WFFacilities::WaitGroup group{1};
    void set() { group.done(); }
    bool wait() { return group.wait(20'000) == std::future_status::ready; }
};

// A protocol of the program's own: one line of text each way.
struct Line : protocol::ProtocolMessage {
    std::string text;
    int encode(struct iovec vectors[], int) override {
        vectors[0].iov_base = text.data();
        vectors[0].iov_len = text.size();
        return 1;
    }
    int append(const void* buffer, std::size_t* size) override {
        text.append(static_cast<const char*>(buffer), *size);
        return text.ends_with('\n') ? 1 : 0;
    }
};

}  // namespace

UTest custom{"a server and a client of a protocol of the program's own", tag{"api"}, [] {
    WFServer<Line, Line> server(
        [](WFNetworkTask<Line, Line>* task) { task->get_resp()->text = "echo: " + task->get_req()->text; });
    expect(fatal(eq(server.start("127.0.0.1", 0), 0)));
    Done done;
    std::string answer;
    auto* task = WFNetworkTaskFactory<Line, Line>::create_client_task(
        TT_TCP, "127.0.0.1", static_cast<unsigned short>(port_of(server)), 0, [&](WFNetworkTask<Line, Line>* finished) {
            if (finished->get_state() == WFT_STATE_SUCCESS) answer = finished->get_resp()->text;
            done.set();
        });
    task->get_req()->text = "hello\n";
    task->start();
    expect(fatal(done.wait()));
    expect(eq(answer, std::string("echo: hello\n")));
    server.stop();
}};

UTest http{"an HTTP server answers an HTTP client task", tag{"api"}, [] {
    WFHttpServer server([](WFHttpTask* task) {
        protocol::HttpRequest* request = task->get_req();
        protocol::HttpResponse* response = task->get_resp();
        const void* body = nullptr;
        std::size_t size = 0;
        request->get_parsed_body(&body, &size);
        response->add_header_pair("X-Method", request->get_method());
        response->append_output_body(std::string("you asked for ") + request->get_request_uri() + " with " +
                                     std::string(static_cast<const char*>(body), size));
    });
    expect(fatal(eq(server.start("127.0.0.1", 0), 0)));
    const int port = port_of(server);
    expect(fatal(ne(port, 0)));

    Done done;
    std::string status, answer, method;
    int state = -1;
    WFHttpTask* task = WFTaskFactory::create_http_task(
        std::format("http://127.0.0.1:{}/hello?x=1", port), 0, 0, [&](WFHttpTask* finished) {
            state = finished->get_state();
            if (state == WFT_STATE_SUCCESS) {
                protocol::HttpResponse* response = finished->get_resp();
                status = response->get_status_code();
                const void* body = nullptr;
                std::size_t size = 0;
                if (response->get_parsed_body(&body, &size)) answer.assign(static_cast<const char*>(body), size);
                protocol::HttpHeaderCursor cursor(response);
                cursor.find("X-Method", method);
            }
            done.set();
        });
    task->get_req()->set_method("POST");
    task->get_req()->append_output_body("payload");
    task->start();
    expect(fatal(done.wait()));
    expect(eq(state, static_cast<int>(WFT_STATE_SUCCESS)));
    expect(eq(status, std::string("200")));
    expect(eq(method, std::string("POST")));
    expect(eq(answer, std::string("you asked for /hello?x=1 with payload")));
    server.stop();
}};

UTest redis{"a Redis server and client speak the protocol", tag{"api"}, [] {
    std::mutex mutex;
    std::map<std::string, std::string> store;
    WFRedisServer server([&](WFRedisTask* task) {
        std::string command;
        std::vector<std::string> arguments;
        protocol::RedisValue result;
        task->get_req()->get_command(command);
        task->get_req()->get_params(arguments);
        std::lock_guard lock(mutex);
        if (command == "SET" && arguments.size() == 2) {
            store[arguments[0]] = arguments[1];
            result.set_status("OK");
        } else if (command == "GET" && arguments.size() == 1 && store.contains(arguments[0])) {
            result.set_string(store[arguments[0]]);
        } else {
            result.set_nil();
        }
        task->get_resp()->set_result(result);
    });
    expect(fatal(eq(server.start("127.0.0.1", 0), 0)));
    const std::string url = std::format("redis://127.0.0.1:{}", port_of(server));

    Done done;
    std::string status, value;
    WFRedisTask* set = WFTaskFactory::create_redis_task(url, 0, [&](WFRedisTask* finished) {
        protocol::RedisValue result;
        finished->get_resp()->get_result(result);
        status = result.string_value();
        WFRedisTask* get = WFTaskFactory::create_redis_task(url, 0, [&](WFRedisTask* second) {
            protocol::RedisValue answer;
            second->get_resp()->get_result(answer);
            value = answer.string_value();
            done.set();
        });
        get->get_req()->set_request("GET", {"colour"});
        series_of(finished)->push_back(get);
    });
    set->get_req()->set_request("SET", {"colour", "green"});
    set->start();
    expect(fatal(done.wait()));
    expect(eq(status, std::string("OK")));
    expect(eq(value, std::string("green")));
    server.stop();
}};

UTest flows{"series, parallel, counters, timers and go tasks", tag{"api"}, [] {
    std::vector<int> order;
    Done done;
    auto* first = WFTaskFactory::create_go_task("order", [&] { order.push_back(1); });
    SeriesWork* series = Workflow::create_series_work(first, [&](const SeriesWork*) { done.set(); });
    series->push_back(WFTaskFactory::create_timer_task(0, 1'000'000, [&](WFTimerTask*) { order.push_back(2); }));
    series->push_back(WFTaskFactory::create_go_task("order", [&](int value) { order.push_back(value); }, 3));
    series->start();
    expect(fatal(done.wait()));
    expect(order == std::vector{1, 2, 3});

    std::atomic<int> sum = 0;
    Done all;
    ParallelWork* parallel = Workflow::create_parallel_work([&](const ParallelWork*) { all.set(); });
    for (int i = 1; i <= 10; ++i)
        parallel->add_series(
            Workflow::create_series_work(WFTaskFactory::create_go_task("sum", [&sum, i] { sum += i; }), nullptr));
    parallel->start();
    expect(fatal(all.wait()));
    expect(eq(sum.load(), 55));

    Done counted;
    WFCounterTask* counter = WFTaskFactory::create_counter_task("three", 3, [&](WFCounterTask*) { counted.set(); });
    counter->start();
    for (int i = 0; i < 3; ++i) WFTaskFactory::count_by_name("three");
    expect(counted.wait());
}};

UTest operators{"the composition operators of WFOperator.h", tag{"api"}, [] {
    std::vector<int> order;
    Done done;
    auto* a = WFTaskFactory::create_go_task("compose", [&] { order.push_back(1); });
    auto* b = WFTaskFactory::create_go_task("compose", [&] { order.push_back(2); });
    auto* c = WFTaskFactory::create_go_task("compose", [&] {
        order.push_back(3);
        done.set();
    });
    SeriesWork& series = *a > *b > c;
    series.start();
    expect(fatal(done.wait()));
    expect(order == std::vector{1, 2, 3});
    expect(eq(HTTP_SERVER_PARAMS_DEFAULT.max_connections, 2000uz));
}};

UTest cache{"the LRU cache of the util headers, instantiated in the importer", tag{"api"}, [] {
    static std::vector<int> deleted;
    struct Deleter {
        void operator()(const int& value) const { deleted.push_back(value); }
    };
    {
        LRUCache<std::string, int, Deleter> cache;
        cache.release(cache.put("one", 1));
        cache.release(cache.put("two", 2));
        const auto* handle = cache.get("two");
        expect(fatal(handle != nullptr));
        expect(eq(handle->value, 2));
        cache.release(handle);
        cache.del("one");
        expect(deleted == std::vector{1});
    }
    expect(deleted == std::vector{1, 2});

    // The static inline helpers of the C headers, through their adapters.
    list_head head;
    mcpplibs::mwrap::workflow::INIT_LIST_HEAD(&head);
    expect(eq(mcpplibs::mwrap::workflow::list_empty(&head), 1));
}};

UTest files{"file IO tasks write and read", tag{"api"}, [] {
    char path[] = "/tmp/mwrap-workflow-XXXXXX";
    const int fd = ::mkstemp(path);
    expect(fatal(ge(fd, 0)));
    static char written[] = "written by a pwrite task";
    char read[64] = {};
    long wrote = 0, got = 0;
    Done done;
    WFFileIOTask* write = WFTaskFactory::create_pwrite_task(fd, written, sizeof written - 1, 0, [&](WFFileIOTask* task) {
        wrote = task->get_retval();
        WFFileIOTask* back = WFTaskFactory::create_pread_task(fd, read, sizeof read, 0, [&](WFFileIOTask* second) {
            got = second->get_retval();
            done.set();
        });
        series_of(task)->push_back(back);
    });
    write->start();
    expect(fatal(done.wait()));
    expect(eq(wrote, static_cast<long>(sizeof written - 1)));
    expect(eq(got, wrote));
    expect(eq(std::string_view(read), std::string_view(written)));
    ::close(fd);
    ::unlink(path);
}};

UTest utilities{"URIs and strings", tag{"api"}, [] {
    ParsedURI uri;
    expect(eq(URIParser::parse("https://user@example.invalid:8443/a/b?q=1&r=2#top", uri), 0));
    expect(eq(std::string_view(uri.host), std::string_view("example.invalid")));
    expect(eq(std::string_view(uri.port), std::string_view("8443")));
    expect(eq(std::string_view(uri.path), std::string_view("/a/b")));
    const auto query = URIParser::split_query(uri.query);
    expect(eq(query.at("r"), std::string("2")));
    expect(eq(StringUtil::url_encode_component("a b&c"), std::string("a+b%26c")));
    expect(StringUtil::start_with("workflow", "work"));
}};
