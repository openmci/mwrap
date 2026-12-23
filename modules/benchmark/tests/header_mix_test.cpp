// A unit that includes <benchmark/benchmark.h>, the macro header and imports the module: every #include
// before the first import. The two macro definitions are identical.
#include <benchmark/benchmark.h>

#include <mwrap/benchmark/macros.hpp>

import mcpplibs.mwrap.benchmark;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
void BM_mixed(benchmark::State& state) {
    for (auto _ : state) {
    }
}
BENCHMARK(BM_mixed)->Iterations(1);
}  // namespace

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    struct Quiet : benchmark::BenchmarkReporter {
        int runs = 0;
        bool ReportContext(const Context&) override { return true; }
        void ReportRuns(const std::vector<Run>& report) override { runs += static_cast<int>(report.size()); }
    } quiet;
    benchmark::RunSpecifiedBenchmarks(&quiet, "BM_mixed");
    expect(eq(quiet.runs, 1));
}};
