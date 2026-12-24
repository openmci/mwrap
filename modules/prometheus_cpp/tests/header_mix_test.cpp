// A unit that includes <prometheus/...> and imports the module: every #include before the first import.
#include <prometheus/counter.h>
#include <prometheus/registry.h>
#include <prometheus/text_serializer.h>
import mcpplibs.mwrap.prometheus_cpp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    prometheus::Registry registry;
    prometheus::BuildCounter().Name("n_total").Help("h").Register(registry).Add({}).Increment();
    expect(prometheus::TextSerializer{}.Serialize(registry.Collect()).find("n_total 1") != std::string::npos);
}};
