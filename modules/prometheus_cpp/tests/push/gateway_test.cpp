// Gateway pushes the registry over HTTP: a server on loopback keeps what it receives.
#include "../http.hpp"

import std;
import mcpplibs.mwrap.prometheus_cpp.push;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

// prometheus-cpp 1.3.0 sends Push() as a POST and PushAdd() as a PUT.
UTest push{"a push sends the text format to /metrics/job/<job>", tag{"api"}, [] {
    auto registry = std::make_shared<prometheus::Registry>();
    prometheus::BuildCounter().Name("jobs_total").Help("h").Register(*registry).Add({}).Increment(7);
    {
        http::Server server(1);
        prometheus::Gateway gateway("127.0.0.1", std::to_string(server.port()), "backup", {{"instance", "a"}});
        gateway.RegisterCollectable(registry);
        expect(eq(gateway.Push(), 200));
        server.join();
        const std::string& request = server.request();
        expect(request.starts_with("POST /metrics/job/backup/instance/a"));
        expect(request.find("jobs_total 7") != std::string::npos);
    }
    http::Server server(1);
    prometheus::Gateway gateway("127.0.0.1", std::to_string(server.port()), "backup");
    gateway.RegisterCollectable(registry);
    expect(eq(gateway.PushAdd(), 200));
    server.join();
    expect(server.request().starts_with("PUT /metrics/job/backup"));
}};

UTest asynchronous{"an asynchronous delete", tag{"api"}, [] {
    http::Server server(1);
    prometheus::Gateway gateway("127.0.0.1", std::to_string(server.port()), "backup");
    std::future<int> status = gateway.AsyncDelete();
    expect(eq(status.get(), 200));
    server.join();
    expect(server.request().starts_with("DELETE /metrics/job/backup"));
}};
