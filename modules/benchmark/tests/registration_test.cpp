// The registration macros from an importer: each registers at static initialization, and one run with a
// reporter of the test's own collects what they did.
#include <mwrap/benchmark/macros.hpp>

import std;
import mcpplibs.mwrap.benchmark;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

void BM_plain(benchmark::State& state) {
    std::int64_t sum = 0;
    for (auto _ : state) {
        ++sum;
        benchmark::DoNotOptimize(sum);
    }
    state.counters["sum"] = static_cast<double>(sum);
}
BENCHMARK(BM_plain)->Iterations(7);

void BM_args(benchmark::State& state) {
    std::vector<int> data(static_cast<std::size_t>(state.range(0)), 1);
    for (auto _ : state) {
        int total = std::accumulate(data.begin(), data.end(), 0);
        benchmark::DoNotOptimize(total);
        benchmark::ClobberMemory();
    }
    state.SetItemsProcessed(state.iterations() * state.range(0));
    state.counters["n"] = benchmark::Counter(static_cast<double>(state.range(0)));
    state.SetLabel("labelled");
}
BENCHMARK(BM_args)->Arg(8)->Arg(64)->Iterations(3)->Unit(benchmark::kMicrosecond);

void BM_capture(benchmark::State& state, std::string text) {
    for (auto _ : state) {
        std::size_t length = text.size();
        benchmark::DoNotOptimize(length);
    }
    state.counters["length"] = static_cast<double>(text.size());
}
BENCHMARK_CAPTURE(BM_capture, word, std::string("mwrap"))->Iterations(2);

template <int N>
void BM_template(benchmark::State& state) {
    while (state.KeepRunning()) {
        int value = N;
        benchmark::DoNotOptimize(value);
    }
    state.counters["N"] = N;
}
BENCHMARK_TEMPLATE(BM_template, 42)->Iterations(2);

struct Filled : benchmark::Fixture {
    std::vector<int> data;
    void SetUp(benchmark::State&) override { data.assign(16, 2); }
    void TearDown(benchmark::State&) override { data.clear(); }
};
BENCHMARK_F(Filled, in_place)(benchmark::State& state) {
    for (auto _ : state) benchmark::DoNotOptimize(data);
    state.counters["size"] = static_cast<double>(data.size());
}
BENCHMARK_DEFINE_F(Filled, later)(benchmark::State& state) {
    for (auto _ : state) benchmark::DoNotOptimize(data);
    state.counters["size"] = static_cast<double>(data.size());
}
BENCHMARK_REGISTER_F(Filled, later)->Iterations(4);

template <class T>
struct Typed : benchmark::Fixture {
    T value{3};
};
BENCHMARK_TEMPLATE_F(Typed, triple, long)(benchmark::State& state) {
    for (auto _ : state) benchmark::DoNotOptimize(value);
    state.counters["value"] = static_cast<double>(value);
}
BENCHMARK_REGISTER_F(Typed, triple);

void BM_skips(benchmark::State& state) {
    state.SkipWithError("not here");
    for (auto _ : state) {
    }
}
BENCHMARK(BM_skips);

struct Collect : benchmark::BenchmarkReporter {
    std::vector<Run> runs;
    bool ReportContext(const Context&) override { return true; }
    void ReportRuns(const std::vector<Run>& report) override {
        runs.insert(runs.end(), report.begin(), report.end());
    }
    const Run* find(std::string_view name) const {
        for (const Run& run : runs)
            if (run.benchmark_name().starts_with(name)) return &run;
        return nullptr;
    }
};

}  // namespace

UTest registered{"the macros register benchmarks that run", tag{"macros"}, [] {
    benchmark::SetBenchmarkFilter("BM_|Filled|Typed");
    std::string count = "--benchmark_min_time=10x";
    std::string program = "test";
    char* argv[] = {program.data(), count.data(), nullptr};
    int argc = 2;
    benchmark::Initialize(&argc, argv);
    Collect collect;
    const std::size_t ran = benchmark::RunSpecifiedBenchmarks(&collect);
    expect(eq(ran, std::size_t{9}));

    const auto counter = [&](std::string_view name, const char* key) {
        const auto* run = collect.find(name);
        if (run == nullptr) return -1.0;
        const auto found = run->counters.find(key);
        return found == run->counters.end() ? -1.0 : static_cast<double>(found->second);
    };
    expect(eq(counter("BM_plain", "sum"), 7.0));
    expect(eq(counter("BM_args/8", "n"), 8.0));
    expect(eq(counter("BM_args/64", "n"), 64.0));
    expect(eq(counter("BM_capture/word", "length"), 5.0));
    expect(eq(counter("BM_template<42>", "N"), 42.0));
    expect(eq(counter("Filled/in_place", "size"), 16.0));
    expect(eq(counter("Filled/later", "size"), 16.0));
    expect(eq(counter("Typed<long>/triple", "value"), 3.0));

    const auto* args = collect.find("BM_args/8");
    expect(fatal(args != nullptr));
    expect(eq(args->iterations, benchmark::IterationCount{3}));
    expect(args->time_unit == benchmark::kMicrosecond);
    expect(eq(args->report_label, std::string("labelled")));
    expect(args->counters.contains("items_per_second"));

    const auto* skipped = collect.find("BM_skips");
    expect(fatal(skipped != nullptr));
    expect(skipped->skipped == benchmark::internal::SkippedWithError);
    expect(eq(skipped->skip_message, std::string("not here")));
}};
