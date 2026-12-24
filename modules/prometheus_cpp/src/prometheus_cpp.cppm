// mcpplibs.mwrap.prometheus_cpp — prometheus-cpp, the Prometheus client library, as a C++ module: namespace
// prometheus with the upstream names. Gateway is in mcpplibs.mwrap.prometheus_cpp.push.
module;
#include <prometheus/check_names.h>
#include <prometheus/client_metric.h>
#include <prometheus/collectable.h>
#include <prometheus/counter.h>
#include <prometheus/family.h>
#include <prometheus/gauge.h>
#include <prometheus/histogram.h>
#include <prometheus/info.h>
#include <prometheus/labels.h>
#include <prometheus/metric_family.h>
#include <prometheus/metric_type.h>
#include <prometheus/registry.h>
#include <prometheus/serializer.h>
#include <prometheus/summary.h>
#include <prometheus/text_serializer.h>
#include <prometheus/exposer.h>

export module mcpplibs.mwrap.prometheus_cpp;


export namespace prometheus {
// types
using ::prometheus::ClientMetric;
using ::prometheus::Collectable;
using ::prometheus::Counter;
using ::prometheus::Exposer;
using ::prometheus::Family;
using ::prometheus::Gauge;
using ::prometheus::Histogram;
using ::prometheus::Info;
using ::prometheus::Label;
using ::prometheus::Labels;
using ::prometheus::MetricFamily;
using ::prometheus::MetricType;
using ::prometheus::Registry;
using ::prometheus::Serializer;
using ::prometheus::Summary;
using ::prometheus::TextSerializer;
// functions
using ::prometheus::BuildCounter;
using ::prometheus::BuildGauge;
using ::prometheus::BuildHistogram;
using ::prometheus::BuildInfo;
using ::prometheus::BuildSummary;
using ::prometheus::CheckLabelName;
using ::prometheus::CheckMetricName;
}
