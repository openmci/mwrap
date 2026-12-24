// prometheus-cpp: the metric types, the registry and the text format, and the Exposer scraped over loopback HTTP with
// compression and basic authentication.
#include "http.hpp"

import std;
import mcpplibs.mwrap.prometheus_cpp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

std::string text_of(const prometheus::Registry& registry) {
    return prometheus::TextSerializer{}.Serialize(registry.Collect());
}

bool has(const std::string& all, std::string_view part) { return all.find(part) != std::string::npos; }

}  // namespace

UTest counters_and_gauges{"counters and gauges, with labels", tag{"api"}, [] {
    prometheus::Registry registry;
    auto& requests = prometheus::BuildCounter()
                         .Name("requests_total")
                         .Help("Requests served")
                         .Labels({{"service", "test"}})
                         .Register(registry);
    prometheus::Counter& ok = requests.Add({{"code", "200"}});
    ok.Increment();
    ok.Increment(2.5);
    ok.Increment(-10);  // a counter does not go down
    expect(eq(ok.Value(), 3.5));
    expect(&ok == &requests.Add({{"code", "200"}})) << "the same labels give the same counter";
    expect(requests.Has({{"code", "200"}}));
    expect(eq(requests.GetName(), std::string("requests_total")));

    auto& queue = prometheus::BuildGauge().Name("queue_depth").Help("Jobs waiting").Register(registry);
    prometheus::Gauge& depth = queue.Add({});
    depth.Set(10);
    depth.Decrement(3);
    depth.Increment();
    expect(eq(depth.Value(), 8.0));

    const std::string text = text_of(registry);
    expect(has(text, "# HELP requests_total Requests served"));
    expect(has(text, "# TYPE requests_total counter"));
    expect(has(text, "requests_total{service=\"test\",code=\"200\"} 3.5"));
    expect(has(text, "queue_depth 8"));

    requests.Remove(&ok);
    expect(!requests.Has({{"code", "200"}}));
}};

UTest distributions{"histograms, summaries and info", tag{"api"}, [] {
    prometheus::Registry registry;
    prometheus::Histogram& latency = prometheus::BuildHistogram()
                                         .Name("latency_seconds")
                                         .Help("h")
                                         .Register(registry)
                                         .Add({}, prometheus::Histogram::BucketBoundaries{0.1, 1.0});
    for (double value : {0.05, 0.5, 0.7, 2.0}) latency.Observe(value);
    prometheus::Summary& size = prometheus::BuildSummary()
                                    .Name("size_bytes")
                                    .Help("s")
                                    .Register(registry)
                                    .Add({}, prometheus::Summary::Quantiles{{0.5, 0.01}});
    for (int i = 1; i <= 100; ++i) size.Observe(i);
    prometheus::BuildInfo().Name("build").Help("i").Register(registry).Add({{"version", "1.3.0"}});

    const std::string text = text_of(registry);
    expect(has(text, "latency_seconds_bucket{le=\"0.1\"} 1"));
    expect(has(text, "latency_seconds_bucket{le=\"1\"} 3"));
    expect(has(text, "latency_seconds_bucket{le=\"+Inf\"} 4"));
    expect(has(text, "latency_seconds_count 4"));
    expect(has(text, "size_bytes_sum 5050"));
    expect(has(text, "build_info{version=\"1.3.0\"} 1"));

    const prometheus::ClientMetric collected = size.Collect();
    expect(eq(collected.summary.sample_count, std::uint64_t{100}));
    expect(fatal(eq(collected.summary.quantile.size(), 1uz)));
    expect(ge(collected.summary.quantile[0].value, 49.0));
    expect(le(collected.summary.quantile[0].value, 52.0));
}};

UTest names{"metric and label names are checked, and a name has one type", tag{"api"}, [] {
    expect(prometheus::CheckMetricName("a_good:name"));
    expect(!prometheus::CheckMetricName("1bad"));
    expect(!prometheus::CheckLabelName("__reserved", prometheus::MetricType::Counter));
    expect(!prometheus::CheckLabelName("le", prometheus::MetricType::Histogram));
    prometheus::Registry registry(prometheus::Registry::InsertBehavior::Throw);
    prometheus::BuildCounter().Name("x").Help("h").Register(registry);
    expect(throws<std::invalid_argument>(
        [&] { prometheus::BuildGauge().Name("x").Help("h").Register(registry); }));
}};

UTest exposer{"the Exposer serves the registry over HTTP, compressed on request", tag{"api"}, [] {
    auto registry = std::make_shared<prometheus::Registry>();
    prometheus::Counter& scraped =
        prometheus::BuildCounter().Name("app_events_total").Help("h").Register(*registry).Add({});
    scraped.Increment(5);
    prometheus::Exposer server{"127.0.0.1:0"};
    const std::vector<int> ports = server.GetListeningPorts();
    expect(fatal(eq(ports.size(), 1uz)));
    server.RegisterCollectable(registry);

    const std::string plain = http::get(ports[0], "/metrics");
    expect(has(plain, "200 OK"));
    expect(has(plain, "app_events_total 5"));
    expect(has(plain, "exposer_transferred_bytes_total"));

    const std::string packed = http::get(ports[0], "/metrics", "Accept-Encoding: gzip\r\n");
    expect(has(packed, "Content-Encoding: gzip"));
    const std::size_t body = packed.find("\r\n\r\n");
    expect(fatal(body != std::string::npos && packed.size() > body + 6));
    expect(packed.substr(body + 4, 2) == std::string("\x1f\x8b"));

    expect(has(http::get(ports[0], "/elsewhere"), "404"));
    server.RemoveCollectable(registry);
    expect(!has(http::get(ports[0], "/metrics"), "app_events_total"));
}};

UTest authentication{"basic authentication guards a path", tag{"api"}, [] {
    auto registry = std::make_shared<prometheus::Registry>();
    prometheus::BuildGauge().Name("secret_level").Help("h").Register(*registry).Add({}).Set(3);
    prometheus::Exposer server{"127.0.0.1:0"};
    server.RegisterCollectable(registry, "/private");
    server.RegisterAuth([](const std::string& user, const std::string& password) {
        return user == "admin" && password == "secret";
    }, "test", "/private");
    const int port = server.GetListeningPorts().at(0);
    expect(has(http::get(port, "/private"), "401"));
    expect(has(http::get(port, "/private", "Authorization: Basic YWRtaW46d3Jvbmc=\r\n"), "401"));
    expect(has(http::get(port, "/private", "Authorization: Basic YWRtaW46c2VjcmV0\r\n"), "secret_level 3"));
}};
