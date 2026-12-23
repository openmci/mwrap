// compat.benchmark through its headers: the library is linked and called.
#include <benchmark/benchmark.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    struct Quiet : benchmark::BenchmarkReporter {
        int runs = 0;
        bool ReportContext(const Context&) override { return true; }
        void ReportRuns(const std::vector<Run>& report) override { runs += static_cast<int>(report.size()); }
    } quiet;
    benchmark::RegisterBenchmark("linked",
                                 [](benchmark::State& state) {
                                     for (auto _ : state) {
                                     }
                                 })
        ->Iterations(2);
    benchmark::RunSpecifiedBenchmarks(&quiet);
    expect(eq(quiet.runs, 1));
}};
