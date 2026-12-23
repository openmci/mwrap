// The upstream headers and the module in one unit.
#include <cpu_features_cache_info.h>
#include <cpu_features_macros.h>
#if defined(CPU_FEATURES_ARCH_X86)
#include <cpuinfo_x86.h>
#elif defined(CPU_FEATURES_ARCH_AARCH64)
#include <cpuinfo_aarch64.h>
#endif

import mcpplibs.mwrap.cpu_features;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mixed{"a unit may include the headers and import the module", tag{"header mix"}, [] {
    cpu_features::CacheInfo caches{};
    expect(eq(caches.size, 0));
#if defined(CPU_FEATURES_ARCH_X86)
    expect(cpu_features::GetX86Info().vendor[0] != '\0');
#elif defined(CPU_FEATURES_ARCH_AARCH64)
    expect(cpu_features::GetAarch64Info().features.asimd != 0);
#endif
}};
