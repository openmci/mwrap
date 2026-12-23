// mcpplibs.mwrap.xsimd.macros — the macros of <xsimd/xsimd.hpp> that are values, under their original names in
// mcpplibs::mwrap::xsimd::macros (a named module cannot export a macro): the version, the target family and
// which instruction sets the module was built with.
module;
#include <xsimd/xsimd.hpp>

namespace mwrap_xsimd_capture {
inline constexpr auto value_XSIMD_CPP_VERSION = (XSIMD_CPP_VERSION);
inline constexpr auto value_XSIMD_HAVE_LINUX_GETAUXVAL = (XSIMD_HAVE_LINUX_GETAUXVAL);
inline constexpr auto value_XSIMD_REASSOCIATIVE_MATH = (XSIMD_REASSOCIATIVE_MATH);
inline constexpr auto value_XSIMD_RVV_BITS = (XSIMD_RVV_BITS);
inline constexpr auto value_XSIMD_SVE_BITS = (XSIMD_SVE_BITS);
inline constexpr auto value_XSIMD_TARGET_ARM = (XSIMD_TARGET_ARM);
inline constexpr auto value_XSIMD_TARGET_ARM64 = (XSIMD_TARGET_ARM64);
inline constexpr auto value_XSIMD_TARGET_PPC = (XSIMD_TARGET_PPC);
inline constexpr auto value_XSIMD_TARGET_RISCV = (XSIMD_TARGET_RISCV);
inline constexpr auto value_XSIMD_TARGET_S390X = (XSIMD_TARGET_S390X);
inline constexpr auto value_XSIMD_TARGET_X86 = (XSIMD_TARGET_X86);
inline constexpr auto value_XSIMD_VERSION_MAJOR = (XSIMD_VERSION_MAJOR);
inline constexpr auto value_XSIMD_VERSION_MINOR = (XSIMD_VERSION_MINOR);
inline constexpr auto value_XSIMD_VERSION_PATCH = (XSIMD_VERSION_PATCH);
inline constexpr auto value_XSIMD_WITH_AVX = (XSIMD_WITH_AVX);
inline constexpr auto value_XSIMD_WITH_AVX2 = (XSIMD_WITH_AVX2);
inline constexpr auto value_XSIMD_WITH_AVX512BW = (XSIMD_WITH_AVX512BW);
inline constexpr auto value_XSIMD_WITH_AVX512CD = (XSIMD_WITH_AVX512CD);
inline constexpr auto value_XSIMD_WITH_AVX512DQ = (XSIMD_WITH_AVX512DQ);
inline constexpr auto value_XSIMD_WITH_AVX512ER = (XSIMD_WITH_AVX512ER);
inline constexpr auto value_XSIMD_WITH_AVX512F = (XSIMD_WITH_AVX512F);
inline constexpr auto value_XSIMD_WITH_AVX512IFMA = (XSIMD_WITH_AVX512IFMA);
inline constexpr auto value_XSIMD_WITH_AVX512PF = (XSIMD_WITH_AVX512PF);
inline constexpr auto value_XSIMD_WITH_AVX512VBMI = (XSIMD_WITH_AVX512VBMI);
inline constexpr auto value_XSIMD_WITH_AVX512VBMI2 = (XSIMD_WITH_AVX512VBMI2);
inline constexpr auto value_XSIMD_WITH_AVX512VL = (XSIMD_WITH_AVX512VL);
inline constexpr auto value_XSIMD_WITH_AVX512VNNI_AVX512BW = (XSIMD_WITH_AVX512VNNI_AVX512BW);
inline constexpr auto value_XSIMD_WITH_AVX512VNNI_AVX512VBMI2 = (XSIMD_WITH_AVX512VNNI_AVX512VBMI2);
inline constexpr auto value_XSIMD_WITH_AVXVNNI = (XSIMD_WITH_AVXVNNI);
inline constexpr auto value_XSIMD_WITH_FMA3_AVX = (XSIMD_WITH_FMA3_AVX);
inline constexpr auto value_XSIMD_WITH_FMA3_AVX2 = (XSIMD_WITH_FMA3_AVX2);
inline constexpr auto value_XSIMD_WITH_FMA3_SSE = (XSIMD_WITH_FMA3_SSE);
inline constexpr auto value_XSIMD_WITH_FMA4 = (XSIMD_WITH_FMA4);
inline constexpr auto value_XSIMD_WITH_I8MM_NEON64 = (XSIMD_WITH_I8MM_NEON64);
inline constexpr auto value_XSIMD_WITH_INLINE_ASM = (XSIMD_WITH_INLINE_ASM);
inline constexpr auto value_XSIMD_WITH_NEON = (XSIMD_WITH_NEON);
inline constexpr auto value_XSIMD_WITH_NEON64 = (XSIMD_WITH_NEON64);
inline constexpr auto value_XSIMD_WITH_RVV = (XSIMD_WITH_RVV);
inline constexpr auto value_XSIMD_WITH_SSE2 = (XSIMD_WITH_SSE2);
inline constexpr auto value_XSIMD_WITH_SSE3 = (XSIMD_WITH_SSE3);
inline constexpr auto value_XSIMD_WITH_SSE4_1 = (XSIMD_WITH_SSE4_1);
inline constexpr auto value_XSIMD_WITH_SSE4_2 = (XSIMD_WITH_SSE4_2);
inline constexpr auto value_XSIMD_WITH_SSSE3 = (XSIMD_WITH_SSSE3);
inline constexpr auto value_XSIMD_WITH_SVE = (XSIMD_WITH_SVE);
inline constexpr auto value_XSIMD_WITH_VSX = (XSIMD_WITH_VSX);
inline constexpr auto value_XSIMD_WITH_VXE = (XSIMD_WITH_VXE);
inline constexpr auto value_XSIMD_WITH_WASM = (XSIMD_WITH_WASM);
}  // namespace mwrap_xsimd_capture

#undef XSIMD_CPP_VERSION
#undef XSIMD_HAVE_LINUX_GETAUXVAL
#undef XSIMD_REASSOCIATIVE_MATH
#undef XSIMD_RVV_BITS
#undef XSIMD_SVE_BITS
#undef XSIMD_TARGET_ARM
#undef XSIMD_TARGET_ARM64
#undef XSIMD_TARGET_PPC
#undef XSIMD_TARGET_RISCV
#undef XSIMD_TARGET_S390X
#undef XSIMD_TARGET_X86
#undef XSIMD_VERSION_MAJOR
#undef XSIMD_VERSION_MINOR
#undef XSIMD_VERSION_PATCH
#undef XSIMD_WITH_AVX
#undef XSIMD_WITH_AVX2
#undef XSIMD_WITH_AVX512BW
#undef XSIMD_WITH_AVX512CD
#undef XSIMD_WITH_AVX512DQ
#undef XSIMD_WITH_AVX512ER
#undef XSIMD_WITH_AVX512F
#undef XSIMD_WITH_AVX512IFMA
#undef XSIMD_WITH_AVX512PF
#undef XSIMD_WITH_AVX512VBMI
#undef XSIMD_WITH_AVX512VBMI2
#undef XSIMD_WITH_AVX512VL
#undef XSIMD_WITH_AVX512VNNI_AVX512BW
#undef XSIMD_WITH_AVX512VNNI_AVX512VBMI2
#undef XSIMD_WITH_AVXVNNI
#undef XSIMD_WITH_FMA3_AVX
#undef XSIMD_WITH_FMA3_AVX2
#undef XSIMD_WITH_FMA3_SSE
#undef XSIMD_WITH_FMA4
#undef XSIMD_WITH_I8MM_NEON64
#undef XSIMD_WITH_INLINE_ASM
#undef XSIMD_WITH_NEON
#undef XSIMD_WITH_NEON64
#undef XSIMD_WITH_RVV
#undef XSIMD_WITH_SSE2
#undef XSIMD_WITH_SSE3
#undef XSIMD_WITH_SSE4_1
#undef XSIMD_WITH_SSE4_2
#undef XSIMD_WITH_SSSE3
#undef XSIMD_WITH_SVE
#undef XSIMD_WITH_VSX
#undef XSIMD_WITH_VXE
#undef XSIMD_WITH_WASM

export module mcpplibs.mwrap.xsimd.macros;

export namespace mcpplibs::mwrap::xsimd::macros {
inline constexpr auto XSIMD_CPP_VERSION = mwrap_xsimd_capture::value_XSIMD_CPP_VERSION;
inline constexpr auto XSIMD_HAVE_LINUX_GETAUXVAL = mwrap_xsimd_capture::value_XSIMD_HAVE_LINUX_GETAUXVAL;
inline constexpr auto XSIMD_REASSOCIATIVE_MATH = mwrap_xsimd_capture::value_XSIMD_REASSOCIATIVE_MATH;
inline constexpr auto XSIMD_RVV_BITS = mwrap_xsimd_capture::value_XSIMD_RVV_BITS;
inline constexpr auto XSIMD_SVE_BITS = mwrap_xsimd_capture::value_XSIMD_SVE_BITS;
inline constexpr auto XSIMD_TARGET_ARM = mwrap_xsimd_capture::value_XSIMD_TARGET_ARM;
inline constexpr auto XSIMD_TARGET_ARM64 = mwrap_xsimd_capture::value_XSIMD_TARGET_ARM64;
inline constexpr auto XSIMD_TARGET_PPC = mwrap_xsimd_capture::value_XSIMD_TARGET_PPC;
inline constexpr auto XSIMD_TARGET_RISCV = mwrap_xsimd_capture::value_XSIMD_TARGET_RISCV;
inline constexpr auto XSIMD_TARGET_S390X = mwrap_xsimd_capture::value_XSIMD_TARGET_S390X;
inline constexpr auto XSIMD_TARGET_X86 = mwrap_xsimd_capture::value_XSIMD_TARGET_X86;
inline constexpr auto XSIMD_VERSION_MAJOR = mwrap_xsimd_capture::value_XSIMD_VERSION_MAJOR;
inline constexpr auto XSIMD_VERSION_MINOR = mwrap_xsimd_capture::value_XSIMD_VERSION_MINOR;
inline constexpr auto XSIMD_VERSION_PATCH = mwrap_xsimd_capture::value_XSIMD_VERSION_PATCH;
inline constexpr auto XSIMD_WITH_AVX = mwrap_xsimd_capture::value_XSIMD_WITH_AVX;
inline constexpr auto XSIMD_WITH_AVX2 = mwrap_xsimd_capture::value_XSIMD_WITH_AVX2;
inline constexpr auto XSIMD_WITH_AVX512BW = mwrap_xsimd_capture::value_XSIMD_WITH_AVX512BW;
inline constexpr auto XSIMD_WITH_AVX512CD = mwrap_xsimd_capture::value_XSIMD_WITH_AVX512CD;
inline constexpr auto XSIMD_WITH_AVX512DQ = mwrap_xsimd_capture::value_XSIMD_WITH_AVX512DQ;
inline constexpr auto XSIMD_WITH_AVX512ER = mwrap_xsimd_capture::value_XSIMD_WITH_AVX512ER;
inline constexpr auto XSIMD_WITH_AVX512F = mwrap_xsimd_capture::value_XSIMD_WITH_AVX512F;
inline constexpr auto XSIMD_WITH_AVX512IFMA = mwrap_xsimd_capture::value_XSIMD_WITH_AVX512IFMA;
inline constexpr auto XSIMD_WITH_AVX512PF = mwrap_xsimd_capture::value_XSIMD_WITH_AVX512PF;
inline constexpr auto XSIMD_WITH_AVX512VBMI = mwrap_xsimd_capture::value_XSIMD_WITH_AVX512VBMI;
inline constexpr auto XSIMD_WITH_AVX512VBMI2 = mwrap_xsimd_capture::value_XSIMD_WITH_AVX512VBMI2;
inline constexpr auto XSIMD_WITH_AVX512VL = mwrap_xsimd_capture::value_XSIMD_WITH_AVX512VL;
inline constexpr auto XSIMD_WITH_AVX512VNNI_AVX512BW = mwrap_xsimd_capture::value_XSIMD_WITH_AVX512VNNI_AVX512BW;
inline constexpr auto XSIMD_WITH_AVX512VNNI_AVX512VBMI2 = mwrap_xsimd_capture::value_XSIMD_WITH_AVX512VNNI_AVX512VBMI2;
inline constexpr auto XSIMD_WITH_AVXVNNI = mwrap_xsimd_capture::value_XSIMD_WITH_AVXVNNI;
inline constexpr auto XSIMD_WITH_FMA3_AVX = mwrap_xsimd_capture::value_XSIMD_WITH_FMA3_AVX;
inline constexpr auto XSIMD_WITH_FMA3_AVX2 = mwrap_xsimd_capture::value_XSIMD_WITH_FMA3_AVX2;
inline constexpr auto XSIMD_WITH_FMA3_SSE = mwrap_xsimd_capture::value_XSIMD_WITH_FMA3_SSE;
inline constexpr auto XSIMD_WITH_FMA4 = mwrap_xsimd_capture::value_XSIMD_WITH_FMA4;
inline constexpr auto XSIMD_WITH_I8MM_NEON64 = mwrap_xsimd_capture::value_XSIMD_WITH_I8MM_NEON64;
inline constexpr auto XSIMD_WITH_INLINE_ASM = mwrap_xsimd_capture::value_XSIMD_WITH_INLINE_ASM;
inline constexpr auto XSIMD_WITH_NEON = mwrap_xsimd_capture::value_XSIMD_WITH_NEON;
inline constexpr auto XSIMD_WITH_NEON64 = mwrap_xsimd_capture::value_XSIMD_WITH_NEON64;
inline constexpr auto XSIMD_WITH_RVV = mwrap_xsimd_capture::value_XSIMD_WITH_RVV;
inline constexpr auto XSIMD_WITH_SSE2 = mwrap_xsimd_capture::value_XSIMD_WITH_SSE2;
inline constexpr auto XSIMD_WITH_SSE3 = mwrap_xsimd_capture::value_XSIMD_WITH_SSE3;
inline constexpr auto XSIMD_WITH_SSE4_1 = mwrap_xsimd_capture::value_XSIMD_WITH_SSE4_1;
inline constexpr auto XSIMD_WITH_SSE4_2 = mwrap_xsimd_capture::value_XSIMD_WITH_SSE4_2;
inline constexpr auto XSIMD_WITH_SSSE3 = mwrap_xsimd_capture::value_XSIMD_WITH_SSSE3;
inline constexpr auto XSIMD_WITH_SVE = mwrap_xsimd_capture::value_XSIMD_WITH_SVE;
inline constexpr auto XSIMD_WITH_VSX = mwrap_xsimd_capture::value_XSIMD_WITH_VSX;
inline constexpr auto XSIMD_WITH_VXE = mwrap_xsimd_capture::value_XSIMD_WITH_VXE;
inline constexpr auto XSIMD_WITH_WASM = mwrap_xsimd_capture::value_XSIMD_WITH_WASM;
}  // namespace mcpplibs::mwrap::xsimd::macros
