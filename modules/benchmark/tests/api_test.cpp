// Benchmarks registered at run time, the reporters' output and the small functions of the interface.
import std;
import mcpplibs.mwrap.benchmark;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

static_assert(std::string_view{mcpplibs::mwrap::benchmark::kDefaultMinTimeStr} == "0.5s");

UTest run_time{"a lambda registered at run time, reported as JSON", tag{"api"}, [] {
    benchmark::ClearRegisteredBenchmarks();
    int calls = 0;
    benchmark::RegisterBenchmark("lambda",
                                 [&calls](benchmark::State& state) {
                                     for (auto _ : state) ++calls;
                                 })
        ->Iterations(5);
    benchmark::RegisterBenchmark(
        "with_argument",
        [](benchmark::State& state, int scale) {
            for (auto _ : state) {
            }
            state.counters["scale"] = scale;
        },
        11)->Iterations(1);

    std::ostringstream out, errors;
    benchmark::JSONReporter reporter;
    reporter.SetOutputStream(&out);
    reporter.SetErrorStream(&errors);
    expect(eq(benchmark::RunSpecifiedBenchmarks(&reporter), std::size_t{2}));
    expect(eq(calls, 5));
    const std::string json = out.str();
    expect(json.contains("\"name\": \"lambda/iterations:5\""));
    expect(json.contains("\"scale\": 1.1000000000000000e+01"));
    benchmark::ClearRegisteredBenchmarks();
}};

UTest helpers{"ranges, units, version and custom statistics", tag{"api"}, [] {
    expect(benchmark::CreateRange(1, 64, 4) == std::vector<std::int64_t>{1, 4, 16, 64});
    expect(benchmark::CreateDenseRange(2, 8, 3) == std::vector<std::int64_t>{2, 5, 8});
    expect(eq(std::string_view{benchmark::GetTimeUnitString(benchmark::kMillisecond)}, std::string_view{"ms"}));
    expect(eq(benchmark::GetTimeUnitMultiplier(benchmark::kMicrosecond), 1e6));
    expect(eq(benchmark::GetBenchmarkVersion(), std::string("1.10.0")));

    const benchmark::Counter::Flags flags = benchmark::Counter::kIsRate | benchmark::Counter::kAvgThreads;
    expect(eq(static_cast<int>(flags), benchmark::Counter::kIsRate + benchmark::Counter::kAvgThreads));

    benchmark::ClearRegisteredBenchmarks();
    benchmark::RegisterBenchmark("repeated",
                                 [](benchmark::State& state) {
                                     for (auto _ : state) {
                                     }
                                 })
        ->Iterations(1)
        ->Repetitions(3)
        ->ComputeStatistics("thirty", [](const std::vector<double>&) { return 30.0; });
    std::ostringstream out, errors;
    benchmark::ConsoleReporter console(benchmark::ConsoleReporter::OO_None);
    console.SetOutputStream(&out);
    console.SetErrorStream(&errors);
    benchmark::RunSpecifiedBenchmarks(&console);
    expect(out.str().contains("repeated/iterations:1/repeats:3_mean"));
    expect(out.str().contains("repeated/iterations:1/repeats:3_thirty"));
    benchmark::ClearRegisteredBenchmarks();
}};
