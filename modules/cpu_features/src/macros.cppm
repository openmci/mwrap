// mcpplibs.mwrap.cpu_features.macros — the constants of the cpu_features headers, under their original names in
// mcpplibs::mwrap::cpu_features::macros (a named module cannot export a macro). Those of one architecture exist where
// the header defines them.
module;
#include <cpu_features_macros.h>
#include <cpu_features_cache_info.h>
#if defined(CPU_FEATURES_ARCH_X86)
#include <cpuinfo_x86.h>
#elif defined(CPU_FEATURES_ARCH_AARCH64)
#include <cpuinfo_aarch64.h>
#elif defined(CPU_FEATURES_ARCH_ARM)
#include <cpuinfo_arm.h>
#elif defined(CPU_FEATURES_ARCH_LOONGARCH)
#include <cpuinfo_loongarch.h>
#elif defined(CPU_FEATURES_ARCH_MIPS)
#include <cpuinfo_mips.h>
#elif defined(CPU_FEATURES_ARCH_PPC)
#include <cpuinfo_ppc.h>
#elif defined(CPU_FEATURES_ARCH_RISCV)
#include <cpuinfo_riscv.h>
#elif defined(CPU_FEATURES_ARCH_S390X)
#include <cpuinfo_s390x.h>
#endif

namespace mwrap_cpu_features_capture {
inline constexpr auto value_CPU_FEATURES_MAX_CACHE_LEVEL = (CPU_FEATURES_MAX_CACHE_LEVEL);
#if defined(CPU_FEATURES_ARCH_X86)
inline constexpr auto value_CPU_FEATURES_COMPILED_X86_AES = (CPU_FEATURES_COMPILED_X86_AES);
inline constexpr auto value_CPU_FEATURES_COMPILED_X86_AVX = (CPU_FEATURES_COMPILED_X86_AVX);
inline constexpr auto value_CPU_FEATURES_COMPILED_X86_AVX2 = (CPU_FEATURES_COMPILED_X86_AVX2);
inline constexpr auto value_CPU_FEATURES_COMPILED_X86_BMI = (CPU_FEATURES_COMPILED_X86_BMI);
inline constexpr auto value_CPU_FEATURES_COMPILED_X86_BMI2 = (CPU_FEATURES_COMPILED_X86_BMI2);
inline constexpr auto value_CPU_FEATURES_COMPILED_X86_F16C = (CPU_FEATURES_COMPILED_X86_F16C);
inline constexpr auto value_CPU_FEATURES_COMPILED_X86_SSE = (CPU_FEATURES_COMPILED_X86_SSE);
inline constexpr auto value_CPU_FEATURES_COMPILED_X86_SSE2 = (CPU_FEATURES_COMPILED_X86_SSE2);
inline constexpr auto value_CPU_FEATURES_COMPILED_X86_SSE3 = (CPU_FEATURES_COMPILED_X86_SSE3);
inline constexpr auto value_CPU_FEATURES_COMPILED_X86_SSE4_1 = (CPU_FEATURES_COMPILED_X86_SSE4_1);
inline constexpr auto value_CPU_FEATURES_COMPILED_X86_SSE4_2 = (CPU_FEATURES_COMPILED_X86_SSE4_2);
inline constexpr auto value_CPU_FEATURES_COMPILED_X86_SSSE3 = (CPU_FEATURES_COMPILED_X86_SSSE3);
inline constexpr auto value_CPU_FEATURES_VENDOR_AUTHENTIC_AMD = (CPU_FEATURES_VENDOR_AUTHENTIC_AMD);
inline constexpr auto value_CPU_FEATURES_VENDOR_CENTAUR_HAULS = (CPU_FEATURES_VENDOR_CENTAUR_HAULS);
inline constexpr auto value_CPU_FEATURES_VENDOR_GENUINE_INTEL = (CPU_FEATURES_VENDOR_GENUINE_INTEL);
inline constexpr auto value_CPU_FEATURES_VENDOR_HYGON_GENUINE = (CPU_FEATURES_VENDOR_HYGON_GENUINE);
inline constexpr auto value_CPU_FEATURES_VENDOR_SHANGHAI = (CPU_FEATURES_VENDOR_SHANGHAI);
#endif
#if defined(CPU_FEATURES_ARCH_ARM) || defined(CPU_FEATURES_ARCH_AARCH64)
inline constexpr auto value_CPU_FEATURES_COMPILED_ANY_ARM_NEON = (CPU_FEATURES_COMPILED_ANY_ARM_NEON);
#endif
#if defined(CPU_FEATURES_ARCH_MIPS)
inline constexpr auto value_CPU_FEATURES_COMPILED_MIPS_MIPS3D = (CPU_FEATURES_COMPILED_MIPS_MIPS3D);
inline constexpr auto value_CPU_FEATURES_COMPILED_MIPS_MSA = (CPU_FEATURES_COMPILED_MIPS_MSA);
#endif
#if defined(CPU_FEATURES_ARCH_RISCV)
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_A = (CPU_FEATURES_COMPILED_RISCV_A);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_C = (CPU_FEATURES_COMPILED_RISCV_C);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_D = (CPU_FEATURES_COMPILED_RISCV_D);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_E = (CPU_FEATURES_COMPILED_RISCV_E);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_F = (CPU_FEATURES_COMPILED_RISCV_F);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_I = (CPU_FEATURES_COMPILED_RISCV_I);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_M = (CPU_FEATURES_COMPILED_RISCV_M);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_Q = (CPU_FEATURES_COMPILED_RISCV_Q);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_V = (CPU_FEATURES_COMPILED_RISCV_V);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_ZBA = (CPU_FEATURES_COMPILED_RISCV_ZBA);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_ZBB = (CPU_FEATURES_COMPILED_RISCV_ZBB);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_ZBC = (CPU_FEATURES_COMPILED_RISCV_ZBC);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_ZBS = (CPU_FEATURES_COMPILED_RISCV_ZBS);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_ZFH = (CPU_FEATURES_COMPILED_RISCV_ZFH);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_ZFHMIN = (CPU_FEATURES_COMPILED_RISCV_ZFHMIN);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_ZKND = (CPU_FEATURES_COMPILED_RISCV_ZKND);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_ZKNE = (CPU_FEATURES_COMPILED_RISCV_ZKNE);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_ZKNH = (CPU_FEATURES_COMPILED_RISCV_ZKNH);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_ZKR = (CPU_FEATURES_COMPILED_RISCV_ZKR);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_ZKSED = (CPU_FEATURES_COMPILED_RISCV_ZKSED);
inline constexpr auto value_CPU_FEATURES_COMPILED_RISCV_ZKSH = (CPU_FEATURES_COMPILED_RISCV_ZKSH);
#endif
}  // namespace mwrap_cpu_features_capture

#undef CPU_FEATURES_MAX_CACHE_LEVEL
#undef CPU_FEATURES_COMPILED_X86_AES
#undef CPU_FEATURES_COMPILED_X86_AVX
#undef CPU_FEATURES_COMPILED_X86_AVX2
#undef CPU_FEATURES_COMPILED_X86_BMI
#undef CPU_FEATURES_COMPILED_X86_BMI2
#undef CPU_FEATURES_COMPILED_X86_F16C
#undef CPU_FEATURES_COMPILED_X86_SSE
#undef CPU_FEATURES_COMPILED_X86_SSE2
#undef CPU_FEATURES_COMPILED_X86_SSE3
#undef CPU_FEATURES_COMPILED_X86_SSE4_1
#undef CPU_FEATURES_COMPILED_X86_SSE4_2
#undef CPU_FEATURES_COMPILED_X86_SSSE3
#undef CPU_FEATURES_VENDOR_AUTHENTIC_AMD
#undef CPU_FEATURES_VENDOR_CENTAUR_HAULS
#undef CPU_FEATURES_VENDOR_GENUINE_INTEL
#undef CPU_FEATURES_VENDOR_HYGON_GENUINE
#undef CPU_FEATURES_VENDOR_SHANGHAI
#undef CPU_FEATURES_COMPILED_ANY_ARM_NEON
#undef CPU_FEATURES_COMPILED_MIPS_MIPS3D
#undef CPU_FEATURES_COMPILED_MIPS_MSA
#undef CPU_FEATURES_COMPILED_RISCV_A
#undef CPU_FEATURES_COMPILED_RISCV_C
#undef CPU_FEATURES_COMPILED_RISCV_D
#undef CPU_FEATURES_COMPILED_RISCV_E
#undef CPU_FEATURES_COMPILED_RISCV_F
#undef CPU_FEATURES_COMPILED_RISCV_I
#undef CPU_FEATURES_COMPILED_RISCV_M
#undef CPU_FEATURES_COMPILED_RISCV_Q
#undef CPU_FEATURES_COMPILED_RISCV_V
#undef CPU_FEATURES_COMPILED_RISCV_ZBA
#undef CPU_FEATURES_COMPILED_RISCV_ZBB
#undef CPU_FEATURES_COMPILED_RISCV_ZBC
#undef CPU_FEATURES_COMPILED_RISCV_ZBS
#undef CPU_FEATURES_COMPILED_RISCV_ZFH
#undef CPU_FEATURES_COMPILED_RISCV_ZFHMIN
#undef CPU_FEATURES_COMPILED_RISCV_ZKND
#undef CPU_FEATURES_COMPILED_RISCV_ZKNE
#undef CPU_FEATURES_COMPILED_RISCV_ZKNH
#undef CPU_FEATURES_COMPILED_RISCV_ZKR
#undef CPU_FEATURES_COMPILED_RISCV_ZKSED
#undef CPU_FEATURES_COMPILED_RISCV_ZKSH

export module mcpplibs.mwrap.cpu_features.macros;

export namespace mcpplibs::mwrap::cpu_features::macros {
inline constexpr auto CPU_FEATURES_MAX_CACHE_LEVEL = mwrap_cpu_features_capture::value_CPU_FEATURES_MAX_CACHE_LEVEL;
#if defined(CPU_FEATURES_ARCH_X86)
inline constexpr auto CPU_FEATURES_COMPILED_X86_AES = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_X86_AES;
inline constexpr auto CPU_FEATURES_COMPILED_X86_AVX = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_X86_AVX;
inline constexpr auto CPU_FEATURES_COMPILED_X86_AVX2 = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_X86_AVX2;
inline constexpr auto CPU_FEATURES_COMPILED_X86_BMI = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_X86_BMI;
inline constexpr auto CPU_FEATURES_COMPILED_X86_BMI2 = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_X86_BMI2;
inline constexpr auto CPU_FEATURES_COMPILED_X86_F16C = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_X86_F16C;
inline constexpr auto CPU_FEATURES_COMPILED_X86_SSE = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_X86_SSE;
inline constexpr auto CPU_FEATURES_COMPILED_X86_SSE2 = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_X86_SSE2;
inline constexpr auto CPU_FEATURES_COMPILED_X86_SSE3 = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_X86_SSE3;
inline constexpr auto CPU_FEATURES_COMPILED_X86_SSE4_1 = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_X86_SSE4_1;
inline constexpr auto CPU_FEATURES_COMPILED_X86_SSE4_2 = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_X86_SSE4_2;
inline constexpr auto CPU_FEATURES_COMPILED_X86_SSSE3 = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_X86_SSSE3;
inline constexpr auto CPU_FEATURES_VENDOR_AUTHENTIC_AMD = mwrap_cpu_features_capture::value_CPU_FEATURES_VENDOR_AUTHENTIC_AMD;
inline constexpr auto CPU_FEATURES_VENDOR_CENTAUR_HAULS = mwrap_cpu_features_capture::value_CPU_FEATURES_VENDOR_CENTAUR_HAULS;
inline constexpr auto CPU_FEATURES_VENDOR_GENUINE_INTEL = mwrap_cpu_features_capture::value_CPU_FEATURES_VENDOR_GENUINE_INTEL;
inline constexpr auto CPU_FEATURES_VENDOR_HYGON_GENUINE = mwrap_cpu_features_capture::value_CPU_FEATURES_VENDOR_HYGON_GENUINE;
inline constexpr auto CPU_FEATURES_VENDOR_SHANGHAI = mwrap_cpu_features_capture::value_CPU_FEATURES_VENDOR_SHANGHAI;
#endif
#if defined(CPU_FEATURES_ARCH_ARM) || defined(CPU_FEATURES_ARCH_AARCH64)
inline constexpr auto CPU_FEATURES_COMPILED_ANY_ARM_NEON = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_ANY_ARM_NEON;
#endif
#if defined(CPU_FEATURES_ARCH_MIPS)
inline constexpr auto CPU_FEATURES_COMPILED_MIPS_MIPS3D = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_MIPS_MIPS3D;
inline constexpr auto CPU_FEATURES_COMPILED_MIPS_MSA = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_MIPS_MSA;
#endif
#if defined(CPU_FEATURES_ARCH_RISCV)
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_A = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_A;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_C = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_C;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_D = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_D;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_E = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_E;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_F = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_F;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_I = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_I;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_M = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_M;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_Q = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_Q;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_V = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_V;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_ZBA = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_ZBA;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_ZBB = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_ZBB;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_ZBC = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_ZBC;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_ZBS = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_ZBS;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_ZFH = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_ZFH;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_ZFHMIN = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_ZFHMIN;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_ZKND = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_ZKND;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_ZKNE = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_ZKNE;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_ZKNH = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_ZKNH;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_ZKR = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_ZKR;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_ZKSED = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_ZKSED;
inline constexpr auto CPU_FEATURES_COMPILED_RISCV_ZKSH = mwrap_cpu_features_capture::value_CPU_FEATURES_COMPILED_RISCV_ZKSH;
#endif
}  // namespace mcpplibs::mwrap::cpu_features::macros
