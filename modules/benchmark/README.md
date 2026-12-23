# benchmark

[Google Benchmark](https://github.com/google/benchmark) 1.10.0, built in: the C++ microbenchmark library
(Apache-2.0). `compat.benchmark` builds it and this unit makes it a module. Upstream record:
[upstreams/benchmark](../../upstreams/benchmark/upstream.toml).

| Feature | Modules |
|---|---|
| `benchmark` | `import mcpplibs.mwrap.benchmark;`: namespace `benchmark`, with what `benchmark::internal` holds that the macros expand to |

`BENCHMARK`, `BENCHMARK_CAPTURE`, `BENCHMARK_TEMPLATE`, `BENCHMARK_F` and the other fixture macros, and
`BENCHMARK_MAIN` stay macros: include `<mwrap/benchmark/macros.hpp>` before the imports.

```cpp
#include <mwrap/benchmark/macros.hpp>

import std;
import mcpplibs.mwrap.benchmark;

static void BM_sort(benchmark::State& state) {
    std::vector<int> data(state.range(0));
    for (auto _ : state) {
        std::ranges::iota(data, 0);
        std::ranges::sort(data);
        benchmark::DoNotOptimize(data.data());
    }
}
BENCHMARK(BM_sort)->Range(64, 4096);
BENCHMARK_MAIN();
```

## What to know

- **There is no `benchmark_main` library.** Write `BENCHMARK_MAIN();` once, or call `benchmark::Initialize` and
  `benchmark::RunSpecifiedBenchmarks` yourself.
- `BENCHMARK_MAIN` restarts the program without address-space randomization on Linux, as upstream does
  (`benchmark::MaybeReenterWithoutASLR`).
- `kDefaultMinTimeStr` is in `mcpplibs::mwrap::benchmark`.
- Built without libpfm: `--benchmark_perf_counters` reports that performance counters are unsupported.

Tests: [tests/](tests) (`python3 tools/test_module.py benchmark`): each registration macro from an importer,
run with a reporter of the test's own, run-time registration, the JSON and console reporters, a header mix and a
compat header test. Export audit: [surface.toml](surface.toml). Template:
[templates/benchmark](../../templates/benchmark).
