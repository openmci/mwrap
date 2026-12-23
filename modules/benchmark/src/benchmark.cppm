// mcpplibs.mwrap.benchmark — Google Benchmark as a C++ module. Every exported name is the upstream entity of
// namespace benchmark, unchanged. The registration macros stay macros, in <mwrap/benchmark/macros.hpp>; what
// they expand to in benchmark::internal is exported too.
module;
#include <benchmark/benchmark.h>
#include <benchmark/benchmark_api.h>
#include <benchmark/counter.h>
#include <benchmark/export.h>
#include <benchmark/macros.h>
#include <benchmark/managers.h>
#include <benchmark/registration.h>
#include <benchmark/reporter.h>
#include <benchmark/state.h>
#include <benchmark/statistics.h>
#include <benchmark/sysinfo.h>
#include <benchmark/types.h>
#include <benchmark/utils.h>

export module mcpplibs.mwrap.benchmark;


export namespace benchmark {
// types
using ::benchmark::Benchmark;
using ::benchmark::BenchmarkName;
using ::benchmark::BenchmarkReporter;
using ::benchmark::BigO;
using ::benchmark::BigOFunc;
using ::benchmark::CPUInfo;
using ::benchmark::CSVReporter;
using ::benchmark::ComplexityN;
using ::benchmark::ConsoleReporter;
using ::benchmark::Counter;
using ::benchmark::Fixture;
using ::benchmark::IterationCount;
using ::benchmark::JSONReporter;
using ::benchmark::MemoryManager;
using ::benchmark::ProfilerManager;
using ::benchmark::ScopedPauseTiming;
using ::benchmark::State;
using ::benchmark::StatisticUnit;
using ::benchmark::StatisticsFunc;
using ::benchmark::SystemInfo;
using ::benchmark::ThreadRunnerBase;
using ::benchmark::TimeUnit;
using ::benchmark::UserCounters;
using ::benchmark::callback_function;
using ::benchmark::threadrunner_factory;
// enumerators
using ::benchmark::kMicrosecond;
using ::benchmark::kMillisecond;
using ::benchmark::kNanosecond;
using ::benchmark::kPercentage;
using ::benchmark::kSecond;
using ::benchmark::kTime;
using ::benchmark::o1;
using ::benchmark::oAuto;
using ::benchmark::oLambda;
using ::benchmark::oLogN;
using ::benchmark::oN;
using ::benchmark::oNCubed;
using ::benchmark::oNLogN;
using ::benchmark::oNSquared;
using ::benchmark::oNone;
// functions
using ::benchmark::AddCustomContext;
using ::benchmark::ClearRegisteredBenchmarks;
using ::benchmark::ClobberMemory;
using ::benchmark::CreateDefaultDisplayReporter;
using ::benchmark::CreateDenseRange;
using ::benchmark::CreateRange;
using ::benchmark::DoNotOptimize;
using ::benchmark::GetBenchmarkFilter;
using ::benchmark::GetBenchmarkVerbosity;
using ::benchmark::GetBenchmarkVersion;
using ::benchmark::GetDefaultTimeUnit;
using ::benchmark::GetTimeUnitMultiplier;
using ::benchmark::GetTimeUnitString;
using ::benchmark::Initialize;
using ::benchmark::MaybeReenterWithoutASLR;
using ::benchmark::PrintDefaultHelp;
using ::benchmark::RegisterBenchmark;
using ::benchmark::RegisterMemoryManager;
using ::benchmark::RegisterProfilerManager;
using ::benchmark::ReportUnrecognizedArguments;
using ::benchmark::RunSpecifiedBenchmarks;
using ::benchmark::SetBenchmarkFilter;
using ::benchmark::SetDefaultTimeUnit;
using ::benchmark::Shutdown;
using ::benchmark::operator|;
}

export namespace benchmark::internal {
// types
using ::benchmark::internal::AggregationReportMode;
using ::benchmark::internal::Benchmark;
using ::benchmark::internal::Function;
using ::benchmark::internal::FunctionBenchmark;
using ::benchmark::internal::LambdaBenchmark;
using ::benchmark::internal::Skipped;
using ::benchmark::internal::Statistics;
using ::benchmark::internal::threadrunner_factory;
// enumerators
using ::benchmark::internal::ARM_Default;
using ::benchmark::internal::ARM_DisplayReportAggregatesOnly;
using ::benchmark::internal::ARM_FileReportAggregatesOnly;
using ::benchmark::internal::ARM_ReportAggregatesOnly;
using ::benchmark::internal::ARM_Unspecified;
using ::benchmark::internal::NotSkipped;
using ::benchmark::internal::SkippedWithError;
using ::benchmark::internal::SkippedWithMessage;
// functions
using ::benchmark::internal::RegisterBenchmarkInternal;
}

// `benchmark::internal::make_unique` is upstream's `using ::std::make_unique;`, which the registration macros name.
export namespace benchmark::internal {
using ::benchmark::internal::make_unique;
}

// Upstream declares it `const` at namespace scope (internal linkage), so it is declared again.
export namespace mcpplibs::mwrap::benchmark {
inline constexpr char kDefaultMinTimeStr[] = "0.5s";
}
