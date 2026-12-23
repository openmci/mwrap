// The constants through the module alone: no header of the library in this unit.
#include <string_view>

import mcpplibs.mwrap.cpu_features;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::cpu_features::macros;

static_assert(macros::CPU_FEATURES_MAX_CACHE_LEVEL == 10);
#if defined(__x86_64__) || defined(_M_X64)
static_assert(macros::CPU_FEATURES_COMPILED_X86_SSE2 == 0 || macros::CPU_FEATURES_COMPILED_X86_SSE2 == 1);
#endif

UTest constants{"the vendor strings are the ones CPUID reports", tag{"macros"}, [] {
#if defined(__x86_64__) || defined(_M_X64)
    expect(eq(std::string_view{macros::CPU_FEATURES_VENDOR_GENUINE_INTEL}, std::string_view{"GenuineIntel"}));
    expect(eq(std::string_view{macros::CPU_FEATURES_VENDOR_AUTHENTIC_AMD}, std::string_view{"AuthenticAMD"}));
#endif
    expect(eq(cpu_features::CacheInfo{}.size, 0));
}};
