// Detection on the machine that runs the test, checked against what its baseline guarantees.
#include <mwrap/cpu_features/macros.hpp>
#include <string_view>

import mcpplibs.mwrap.cpu_features;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::cpu_features::macros;

#if defined(CPU_FEATURES_ARCH_X86)
UTest x86_info{"x86: the vendor, SSE2 and the feature table agree", tag{"api"}, [] {
    const cpu_features::X86Info info = cpu_features::GetX86Info();
    expect(eq(std::string_view{info.vendor}.size(), 12u));
    expect(gt(info.family, 0));
#if defined(CPU_FEATURES_ARCH_X86_64)
    expect(info.features.sse2 != 0) << "SSE2 is part of x86-64";
#endif
    expect(eq(cpu_features::GetX86FeaturesEnumValue(&info.features, cpu_features::X86_SSE2),
              static_cast<int>(info.features.sse2)));
    expect(eq(std::string_view{cpu_features::GetX86FeaturesEnumName(cpu_features::X86_SSE2)},
              std::string_view{"sse2"}));
    expect(!std::string_view{cpu_features::GetX86MicroarchitectureName(
                cpu_features::GetX86Microarchitecture(&info))}.empty());
}};

UTest x86_caches{"x86: the cache levels fit the table", tag{"api"}, [] {
    const cpu_features::CacheInfo caches = cpu_features::GetX86CacheInfo();
    expect(le(caches.size, macros::CPU_FEATURES_MAX_CACHE_LEVEL));
    for (int i = 0; i < caches.size; ++i) {
        expect(gt(caches.levels[i].level, 0));
        expect(ne(static_cast<int>(caches.levels[i].cache_type),
                  static_cast<int>(cpu_features::CPU_FEATURE_CACHE_NULL)));
    }
}};
#elif defined(CPU_FEATURES_ARCH_AARCH64)
UTest aarch64_info{"AArch64: Advanced SIMD and the feature table agree", tag{"api"}, [] {
    const cpu_features::Aarch64Info info = cpu_features::GetAarch64Info();
    expect(info.features.asimd != 0) << "every AArch64 machine of the tests has Advanced SIMD";
    expect(eq(cpu_features::GetAarch64FeaturesEnumValue(&info.features, cpu_features::AARCH64_ASIMD),
              static_cast<int>(info.features.asimd)));
    expect(eq(std::string_view{cpu_features::GetAarch64FeaturesEnumName(cpu_features::AARCH64_ASIMD)},
              std::string_view{"asimd"}));
}};
#endif
