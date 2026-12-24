// compat.prometheus_cpp and compat.civetweb-cpp through their headers: a counter, an Exposer that listens, and a
// CivetServer of its own.
#include <CivetServer.h>
#include <prometheus/counter.h>
#include <prometheus/exposer.h>
#include <prometheus/registry.h>

#include <memory>
#include <string>
#include <vector>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    auto registry = std::make_shared<prometheus::Registry>();
    auto& counter = prometheus::BuildCounter().Name("linked_total").Help("h").Register(*registry).Add({});
    counter.Increment();
    expect(eq(counter.Value(), 1.0));
    prometheus::Exposer exposer{"127.0.0.1:0"};
    exposer.RegisterCollectable(registry);
    expect(eq(exposer.GetListeningPorts().size(), 1u));
}};

UTest test_civetserver{"CivetServer starts and reports its port", tag{"compat"}, [] {
    CivetServer server{std::vector<std::string>{"listening_ports", "127.0.0.1:0", "num_threads", "1"}};
    expect(eq(server.getListeningPorts().size(), 1u));
    expect(ne(server.getListeningPorts().at(0), 0));
}};
