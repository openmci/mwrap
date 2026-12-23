// mcpplibs.mwrap.libseccomp.macros — the constants of <seccomp.h> and its computing macros as functions, under
// their original names in mcpplibs::mwrap::libseccomp::macros (a named module cannot export a macro).
module;
#include <cstdint>
#include <seccomp.h>

namespace mwrap_libseccomp_capture {
inline constexpr auto value_SCMP_ACT_ALLOW = (SCMP_ACT_ALLOW);
inline constexpr auto value_SCMP_ACT_KILL = (SCMP_ACT_KILL);
inline constexpr auto value_SCMP_ACT_KILL_PROCESS = (SCMP_ACT_KILL_PROCESS);
inline constexpr auto value_SCMP_ACT_KILL_THREAD = (SCMP_ACT_KILL_THREAD);
inline constexpr auto value_SCMP_ACT_LOG = (SCMP_ACT_LOG);
inline constexpr auto value_SCMP_ACT_NOTIFY = (SCMP_ACT_NOTIFY);
inline constexpr auto value_SCMP_ACT_TRAP = (SCMP_ACT_TRAP);
inline constexpr auto value_SCMP_ARCH_AARCH64 = (SCMP_ARCH_AARCH64);
inline constexpr auto value_SCMP_ARCH_ARM = (SCMP_ARCH_ARM);
inline constexpr auto value_SCMP_ARCH_LOONGARCH64 = (SCMP_ARCH_LOONGARCH64);
inline constexpr auto value_SCMP_ARCH_M68K = (SCMP_ARCH_M68K);
inline constexpr auto value_SCMP_ARCH_MIPS = (SCMP_ARCH_MIPS);
inline constexpr auto value_SCMP_ARCH_MIPS64 = (SCMP_ARCH_MIPS64);
inline constexpr auto value_SCMP_ARCH_MIPS64N32 = (SCMP_ARCH_MIPS64N32);
inline constexpr auto value_SCMP_ARCH_MIPSEL = (SCMP_ARCH_MIPSEL);
inline constexpr auto value_SCMP_ARCH_MIPSEL64 = (SCMP_ARCH_MIPSEL64);
inline constexpr auto value_SCMP_ARCH_MIPSEL64N32 = (SCMP_ARCH_MIPSEL64N32);
inline constexpr auto value_SCMP_ARCH_NATIVE = (SCMP_ARCH_NATIVE);
inline constexpr auto value_SCMP_ARCH_PARISC = (SCMP_ARCH_PARISC);
inline constexpr auto value_SCMP_ARCH_PARISC64 = (SCMP_ARCH_PARISC64);
inline constexpr auto value_SCMP_ARCH_PPC = (SCMP_ARCH_PPC);
inline constexpr auto value_SCMP_ARCH_PPC64 = (SCMP_ARCH_PPC64);
inline constexpr auto value_SCMP_ARCH_PPC64LE = (SCMP_ARCH_PPC64LE);
inline constexpr auto value_SCMP_ARCH_RISCV64 = (SCMP_ARCH_RISCV64);
inline constexpr auto value_SCMP_ARCH_S390 = (SCMP_ARCH_S390);
inline constexpr auto value_SCMP_ARCH_S390X = (SCMP_ARCH_S390X);
inline constexpr auto value_SCMP_ARCH_SH = (SCMP_ARCH_SH);
inline constexpr auto value_SCMP_ARCH_SHEB = (SCMP_ARCH_SHEB);
inline constexpr auto value_SCMP_ARCH_X32 = (SCMP_ARCH_X32);
inline constexpr auto value_SCMP_ARCH_X86 = (SCMP_ARCH_X86);
inline constexpr auto value_SCMP_ARCH_X86_64 = (SCMP_ARCH_X86_64);
inline constexpr auto value_SCMP_VER_MAJOR = (SCMP_VER_MAJOR);
inline constexpr auto value_SCMP_VER_MICRO = (SCMP_VER_MICRO);
inline constexpr auto value_SCMP_VER_MINOR = (SCMP_VER_MINOR);
inline constexpr auto value___NR_SCMP_ERROR = (__NR_SCMP_ERROR);
inline constexpr auto value___NR_SCMP_UNDEF = (__NR_SCMP_UNDEF);
}  // namespace mwrap_libseccomp_capture

#undef SCMP_A0
#undef SCMP_A1
#undef SCMP_A2
#undef SCMP_A3
#undef SCMP_A4
#undef SCMP_A5
#undef SCMP_ACT_ALLOW
#undef SCMP_ACT_KILL
#undef SCMP_ACT_KILL_PROCESS
#undef SCMP_ACT_KILL_THREAD
#undef SCMP_ACT_LOG
#undef SCMP_ACT_NOTIFY
#undef SCMP_ACT_TRAP
#undef SCMP_ARCH_AARCH64
#undef SCMP_ARCH_ARM
#undef SCMP_ARCH_LOONGARCH64
#undef SCMP_ARCH_M68K
#undef SCMP_ARCH_MIPS
#undef SCMP_ARCH_MIPS64
#undef SCMP_ARCH_MIPS64N32
#undef SCMP_ARCH_MIPSEL
#undef SCMP_ARCH_MIPSEL64
#undef SCMP_ARCH_MIPSEL64N32
#undef SCMP_ARCH_NATIVE
#undef SCMP_ARCH_PARISC
#undef SCMP_ARCH_PARISC64
#undef SCMP_ARCH_PPC
#undef SCMP_ARCH_PPC64
#undef SCMP_ARCH_PPC64LE
#undef SCMP_ARCH_RISCV64
#undef SCMP_ARCH_S390
#undef SCMP_ARCH_S390X
#undef SCMP_ARCH_SH
#undef SCMP_ARCH_SHEB
#undef SCMP_ARCH_X32
#undef SCMP_ARCH_X86
#undef SCMP_ARCH_X86_64
#undef SCMP_CMP
#undef SCMP_VER_MAJOR
#undef SCMP_VER_MICRO
#undef SCMP_VER_MINOR
#undef __NR_SCMP_ERROR
#undef __NR_SCMP_UNDEF

#undef SCMP_A0_32
#undef SCMP_A0_64
#undef SCMP_A1_32
#undef SCMP_A1_64
#undef SCMP_A2_32
#undef SCMP_A2_64
#undef SCMP_A3_32
#undef SCMP_A3_64
#undef SCMP_A4_32
#undef SCMP_A4_64
#undef SCMP_A5_32
#undef SCMP_A5_64
#undef SCMP_ACT_ERRNO
#undef SCMP_ACT_TRACE
#undef SCMP_CMP32
#undef SCMP_CMP64

export module mcpplibs.mwrap.libseccomp.macros;

export namespace mcpplibs::mwrap::libseccomp::macros {
inline constexpr auto SCMP_ACT_ALLOW = mwrap_libseccomp_capture::value_SCMP_ACT_ALLOW;
inline constexpr auto SCMP_ACT_KILL = mwrap_libseccomp_capture::value_SCMP_ACT_KILL;
inline constexpr auto SCMP_ACT_KILL_PROCESS = mwrap_libseccomp_capture::value_SCMP_ACT_KILL_PROCESS;
inline constexpr auto SCMP_ACT_KILL_THREAD = mwrap_libseccomp_capture::value_SCMP_ACT_KILL_THREAD;
inline constexpr auto SCMP_ACT_LOG = mwrap_libseccomp_capture::value_SCMP_ACT_LOG;
inline constexpr auto SCMP_ACT_NOTIFY = mwrap_libseccomp_capture::value_SCMP_ACT_NOTIFY;
inline constexpr auto SCMP_ACT_TRAP = mwrap_libseccomp_capture::value_SCMP_ACT_TRAP;
inline constexpr auto SCMP_ARCH_AARCH64 = mwrap_libseccomp_capture::value_SCMP_ARCH_AARCH64;
inline constexpr auto SCMP_ARCH_ARM = mwrap_libseccomp_capture::value_SCMP_ARCH_ARM;
inline constexpr auto SCMP_ARCH_LOONGARCH64 = mwrap_libseccomp_capture::value_SCMP_ARCH_LOONGARCH64;
inline constexpr auto SCMP_ARCH_M68K = mwrap_libseccomp_capture::value_SCMP_ARCH_M68K;
inline constexpr auto SCMP_ARCH_MIPS = mwrap_libseccomp_capture::value_SCMP_ARCH_MIPS;
inline constexpr auto SCMP_ARCH_MIPS64 = mwrap_libseccomp_capture::value_SCMP_ARCH_MIPS64;
inline constexpr auto SCMP_ARCH_MIPS64N32 = mwrap_libseccomp_capture::value_SCMP_ARCH_MIPS64N32;
inline constexpr auto SCMP_ARCH_MIPSEL = mwrap_libseccomp_capture::value_SCMP_ARCH_MIPSEL;
inline constexpr auto SCMP_ARCH_MIPSEL64 = mwrap_libseccomp_capture::value_SCMP_ARCH_MIPSEL64;
inline constexpr auto SCMP_ARCH_MIPSEL64N32 = mwrap_libseccomp_capture::value_SCMP_ARCH_MIPSEL64N32;
inline constexpr auto SCMP_ARCH_NATIVE = mwrap_libseccomp_capture::value_SCMP_ARCH_NATIVE;
inline constexpr auto SCMP_ARCH_PARISC = mwrap_libseccomp_capture::value_SCMP_ARCH_PARISC;
inline constexpr auto SCMP_ARCH_PARISC64 = mwrap_libseccomp_capture::value_SCMP_ARCH_PARISC64;
inline constexpr auto SCMP_ARCH_PPC = mwrap_libseccomp_capture::value_SCMP_ARCH_PPC;
inline constexpr auto SCMP_ARCH_PPC64 = mwrap_libseccomp_capture::value_SCMP_ARCH_PPC64;
inline constexpr auto SCMP_ARCH_PPC64LE = mwrap_libseccomp_capture::value_SCMP_ARCH_PPC64LE;
inline constexpr auto SCMP_ARCH_RISCV64 = mwrap_libseccomp_capture::value_SCMP_ARCH_RISCV64;
inline constexpr auto SCMP_ARCH_S390 = mwrap_libseccomp_capture::value_SCMP_ARCH_S390;
inline constexpr auto SCMP_ARCH_S390X = mwrap_libseccomp_capture::value_SCMP_ARCH_S390X;
inline constexpr auto SCMP_ARCH_SH = mwrap_libseccomp_capture::value_SCMP_ARCH_SH;
inline constexpr auto SCMP_ARCH_SHEB = mwrap_libseccomp_capture::value_SCMP_ARCH_SHEB;
inline constexpr auto SCMP_ARCH_X32 = mwrap_libseccomp_capture::value_SCMP_ARCH_X32;
inline constexpr auto SCMP_ARCH_X86 = mwrap_libseccomp_capture::value_SCMP_ARCH_X86;
inline constexpr auto SCMP_ARCH_X86_64 = mwrap_libseccomp_capture::value_SCMP_ARCH_X86_64;
inline constexpr auto SCMP_VER_MAJOR = mwrap_libseccomp_capture::value_SCMP_VER_MAJOR;
inline constexpr auto SCMP_VER_MICRO = mwrap_libseccomp_capture::value_SCMP_VER_MICRO;
inline constexpr auto SCMP_VER_MINOR = mwrap_libseccomp_capture::value_SCMP_VER_MINOR;
inline constexpr auto __NR_SCMP_ERROR = mwrap_libseccomp_capture::value___NR_SCMP_ERROR;
inline constexpr auto __NR_SCMP_UNDEF = mwrap_libseccomp_capture::value___NR_SCMP_UNDEF;

// The actions that carry a value.
inline constexpr std::uint32_t SCMP_ACT_ERRNO(std::uint32_t x) noexcept { return 0x00050000U | (x & 0x0000ffffU); }
inline constexpr std::uint32_t SCMP_ACT_TRACE(std::uint32_t x) noexcept { return 0x7ff00000U | (x & 0x0000ffffU); }

// One argument comparison of a rule. The CMP32 and A<n>_32 forms take the low 32 bits of each value, as upstream's.
inline constexpr ::scmp_arg_cmp SCMP_CMP64(unsigned int arg, ::scmp_compare op, ::scmp_datum_t datum_a = 0,
                                           ::scmp_datum_t datum_b = 0) noexcept {
    return ::scmp_arg_cmp{arg, op, datum_a, datum_b};
}
inline constexpr ::scmp_arg_cmp SCMP_CMP(unsigned int arg, ::scmp_compare op, ::scmp_datum_t datum_a = 0,
                                         ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(arg, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_CMP32(unsigned int arg, ::scmp_compare op, ::scmp_datum_t datum_a,
                                           ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(arg, op, static_cast<std::uint32_t>(datum_a), static_cast<std::uint32_t>(datum_b));
}
inline constexpr ::scmp_arg_cmp SCMP_A0(::scmp_compare op, ::scmp_datum_t datum_a = 0, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(0, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A0_64(::scmp_compare op, ::scmp_datum_t datum_a = 0, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(0, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A0_32(::scmp_compare op, ::scmp_datum_t datum_a, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP32(0, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A1(::scmp_compare op, ::scmp_datum_t datum_a = 0, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(1, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A1_64(::scmp_compare op, ::scmp_datum_t datum_a = 0, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(1, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A1_32(::scmp_compare op, ::scmp_datum_t datum_a, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP32(1, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A2(::scmp_compare op, ::scmp_datum_t datum_a = 0, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(2, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A2_64(::scmp_compare op, ::scmp_datum_t datum_a = 0, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(2, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A2_32(::scmp_compare op, ::scmp_datum_t datum_a, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP32(2, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A3(::scmp_compare op, ::scmp_datum_t datum_a = 0, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(3, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A3_64(::scmp_compare op, ::scmp_datum_t datum_a = 0, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(3, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A3_32(::scmp_compare op, ::scmp_datum_t datum_a, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP32(3, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A4(::scmp_compare op, ::scmp_datum_t datum_a = 0, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(4, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A4_64(::scmp_compare op, ::scmp_datum_t datum_a = 0, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(4, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A4_32(::scmp_compare op, ::scmp_datum_t datum_a, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP32(4, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A5(::scmp_compare op, ::scmp_datum_t datum_a = 0, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(5, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A5_64(::scmp_compare op, ::scmp_datum_t datum_a = 0, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP64(5, op, datum_a, datum_b);
}
inline constexpr ::scmp_arg_cmp SCMP_A5_32(::scmp_compare op, ::scmp_datum_t datum_a, ::scmp_datum_t datum_b = 0) noexcept {
    return SCMP_CMP32(5, op, datum_a, datum_b);
}
}  // namespace mcpplibs::mwrap::libseccomp::macros
