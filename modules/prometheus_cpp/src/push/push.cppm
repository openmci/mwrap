// mcpplibs.mwrap.prometheus_cpp.push — prometheus::Gateway, which pushes to a Pushgateway with curl (the
// feature prometheus_cpp-push).
module;
#include <prometheus/gateway.h>

export module mcpplibs.mwrap.prometheus_cpp.push;
export import mcpplibs.mwrap.prometheus_cpp;

export namespace prometheus {
using ::prometheus::Gateway;
}
