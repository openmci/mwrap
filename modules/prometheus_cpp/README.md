# prometheus-cpp

[prometheus-cpp](https://github.com/jupp0r/prometheus-cpp) 1.3.0, built in: counters, gauges, histograms, summaries and
info metrics, served to Prometheus by an HTTP endpoint or pushed to a Pushgateway. MIT; `compat.prometheus_cpp` builds
the library and these units make it a module. Upstream record:
[upstreams/prometheus_cpp](../../upstreams/prometheus_cpp/upstream.toml).

| Feature | Modules |
|---|---|
| `prometheus_cpp` | `import mcpplibs.mwrap.prometheus_cpp;`: metrics, `Registry`, `TextSerializer`, `Exposer` |
| `prometheus_cpp-push` | `import mcpplibs.mwrap.prometheus_cpp.push;`: the same and `prometheus::Gateway` (over `compat.curl`) |

The `Exposer` runs on CivetWeb (`compat.civetweb` and `compat.civetweb-cpp`) and compresses with `compat.zlib`.

```cpp
import std;
import mcpplibs.mwrap.prometheus_cpp;

prometheus::Exposer exposer{"127.0.0.1:8080"};
auto registry = std::make_shared<prometheus::Registry>();
auto& events = prometheus::BuildCounter().Name("events_total").Help("Events").Register(*registry).Add({});
exposer.RegisterCollectable(registry);
events.Increment();
```

## What to know

- `Gateway`'s constructors that take a `CURL*` callback name curl's type; include `<curl/curl.h>` to write one.

Tests: [tests/](tests) (`python3 tools/test_module.py prometheus_cpp`), over loopback. Export audit:
[surface.toml](surface.toml). Template: [templates/prometheus_cpp](../../templates/prometheus_cpp).
