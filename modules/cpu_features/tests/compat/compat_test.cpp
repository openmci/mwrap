#include <cpu_features_macros.h>
#if defined(CPU_FEATURES_ARCH_X86)
#include <cpuinfo_x86.h>
#elif defined(CPU_FEATURES_ARCH_AARCH64)
#include <cpuinfo_aarch64.h>
#endif

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.cpu_features detects the processor", tag{"compat"}, [] {
#if defined(CPU_FEATURES_ARCH_X86)
    const auto info = cpu_features::GetX86Info();
    expect(eq(std::string_view{info.vendor}.size(), std::size_t{12}));
    expect(eq(std::string_view{cpu_features::GetX86FeaturesEnumName(cpu_features::X86_AVX2)}, std::string_view{"avx2"}));
#elif defined(CPU_FEATURES_ARCH_AARCH64)
    const auto info = cpu_features::GetAarch64Info();
    expect(info.features.asimd != 0);
#endif
}};
