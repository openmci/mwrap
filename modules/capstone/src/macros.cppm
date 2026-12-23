// mcpplibs.mwrap.capstone.macros — the constants of the headers (versions, limits, the x86 flag bits) and
// the function-like macros that compute a value, under their original names in
// mcpplibs::mwrap::capstone::macros (a named module cannot export a macro). The macros that paste names
// are in <mwrap/capstone/macros.hpp>.
module;
#include <stdlib.h>
#include <capstone/capstone.h>

namespace mwrap_capstone_capture {
inline constexpr auto value_CS_API_MAJOR = (CS_API_MAJOR);
inline constexpr auto value_CS_API_MINOR = (CS_API_MINOR);
inline constexpr auto value_CS_MNEMONIC_SIZE = (CS_MNEMONIC_SIZE);
inline constexpr auto value_CS_NEXT_VERSION = (CS_NEXT_VERSION);
inline constexpr auto value_CS_SUPPORT_DIET = (CS_SUPPORT_DIET);
inline constexpr auto value_CS_SUPPORT_X86_REDUCE = (CS_SUPPORT_X86_REDUCE);
inline constexpr auto value_CS_VERSION_ALPHA = (CS_VERSION_ALPHA);
inline constexpr auto value_CS_VERSION_ALPHA9 = (CS_VERSION_ALPHA9);
inline constexpr auto value_CS_VERSION_BETA = (CS_VERSION_BETA);
inline constexpr auto value_CS_VERSION_BETA1 = (CS_VERSION_BETA1);
inline constexpr auto value_CS_VERSION_EXTRA = (CS_VERSION_EXTRA);
inline constexpr auto value_CS_VERSION_MAJOR = (CS_VERSION_MAJOR);
inline constexpr auto value_CS_VERSION_MINOR = (CS_VERSION_MINOR);
inline constexpr auto value_CS_VERSION_PRE_RELEASE = (CS_VERSION_PRE_RELEASE);
inline constexpr auto value_CS_VERSION_STABLE = (CS_VERSION_STABLE);
inline constexpr auto value_M680X_FIRST_OP_IN_MNEM = (M680X_FIRST_OP_IN_MNEM);
inline constexpr auto value_M680X_IDX_INDIRECT = (M680X_IDX_INDIRECT);
inline constexpr auto value_M680X_IDX_NO_COMMA = (M680X_IDX_NO_COMMA);
inline constexpr auto value_M680X_IDX_POST_INC_DEC = (M680X_IDX_POST_INC_DEC);
inline constexpr auto value_M680X_OFFSET_BITS_16 = (M680X_OFFSET_BITS_16);
inline constexpr auto value_M680X_OFFSET_BITS_5 = (M680X_OFFSET_BITS_5);
inline constexpr auto value_M680X_OFFSET_BITS_8 = (M680X_OFFSET_BITS_8);
inline constexpr auto value_M680X_OFFSET_BITS_9 = (M680X_OFFSET_BITS_9);
inline constexpr auto value_M680X_OFFSET_NONE = (M680X_OFFSET_NONE);
inline constexpr auto value_M680X_OPERAND_COUNT = (M680X_OPERAND_COUNT);
inline constexpr auto value_M680X_SECOND_OP_IN_MNEM = (M680X_SECOND_OP_IN_MNEM);
inline constexpr auto value_M68K_OPERAND_COUNT = (M68K_OPERAND_COUNT);
inline constexpr auto value_MAX_IMPL_R_REGS = (MAX_IMPL_R_REGS);
inline constexpr auto value_MAX_IMPL_W_REGS = (MAX_IMPL_W_REGS);
inline constexpr auto value_MAX_NUM_GROUPS = (MAX_NUM_GROUPS);
inline constexpr auto value_TRICORE_OP_COUNT = (TRICORE_OP_COUNT);
inline constexpr auto value_X86_EFLAGS_MODIFY_AF = (X86_EFLAGS_MODIFY_AF);
inline constexpr auto value_X86_EFLAGS_MODIFY_CF = (X86_EFLAGS_MODIFY_CF);
inline constexpr auto value_X86_EFLAGS_MODIFY_DF = (X86_EFLAGS_MODIFY_DF);
inline constexpr auto value_X86_EFLAGS_MODIFY_IF = (X86_EFLAGS_MODIFY_IF);
inline constexpr auto value_X86_EFLAGS_MODIFY_NT = (X86_EFLAGS_MODIFY_NT);
inline constexpr auto value_X86_EFLAGS_MODIFY_OF = (X86_EFLAGS_MODIFY_OF);
inline constexpr auto value_X86_EFLAGS_MODIFY_PF = (X86_EFLAGS_MODIFY_PF);
inline constexpr auto value_X86_EFLAGS_MODIFY_RF = (X86_EFLAGS_MODIFY_RF);
inline constexpr auto value_X86_EFLAGS_MODIFY_SF = (X86_EFLAGS_MODIFY_SF);
inline constexpr auto value_X86_EFLAGS_MODIFY_TF = (X86_EFLAGS_MODIFY_TF);
inline constexpr auto value_X86_EFLAGS_MODIFY_ZF = (X86_EFLAGS_MODIFY_ZF);
inline constexpr auto value_X86_EFLAGS_PRIOR_AF = (X86_EFLAGS_PRIOR_AF);
inline constexpr auto value_X86_EFLAGS_PRIOR_CF = (X86_EFLAGS_PRIOR_CF);
inline constexpr auto value_X86_EFLAGS_PRIOR_DF = (X86_EFLAGS_PRIOR_DF);
inline constexpr auto value_X86_EFLAGS_PRIOR_IF = (X86_EFLAGS_PRIOR_IF);
inline constexpr auto value_X86_EFLAGS_PRIOR_NT = (X86_EFLAGS_PRIOR_NT);
inline constexpr auto value_X86_EFLAGS_PRIOR_OF = (X86_EFLAGS_PRIOR_OF);
inline constexpr auto value_X86_EFLAGS_PRIOR_PF = (X86_EFLAGS_PRIOR_PF);
inline constexpr auto value_X86_EFLAGS_PRIOR_SF = (X86_EFLAGS_PRIOR_SF);
inline constexpr auto value_X86_EFLAGS_PRIOR_TF = (X86_EFLAGS_PRIOR_TF);
inline constexpr auto value_X86_EFLAGS_PRIOR_ZF = (X86_EFLAGS_PRIOR_ZF);
inline constexpr auto value_X86_EFLAGS_RESET_0F = (X86_EFLAGS_RESET_0F);
inline constexpr auto value_X86_EFLAGS_RESET_AC = (X86_EFLAGS_RESET_AC);
inline constexpr auto value_X86_EFLAGS_RESET_AF = (X86_EFLAGS_RESET_AF);
inline constexpr auto value_X86_EFLAGS_RESET_CF = (X86_EFLAGS_RESET_CF);
inline constexpr auto value_X86_EFLAGS_RESET_DF = (X86_EFLAGS_RESET_DF);
inline constexpr auto value_X86_EFLAGS_RESET_IF = (X86_EFLAGS_RESET_IF);
inline constexpr auto value_X86_EFLAGS_RESET_NT = (X86_EFLAGS_RESET_NT);
inline constexpr auto value_X86_EFLAGS_RESET_OF = (X86_EFLAGS_RESET_OF);
inline constexpr auto value_X86_EFLAGS_RESET_PF = (X86_EFLAGS_RESET_PF);
inline constexpr auto value_X86_EFLAGS_RESET_RF = (X86_EFLAGS_RESET_RF);
inline constexpr auto value_X86_EFLAGS_RESET_SF = (X86_EFLAGS_RESET_SF);
inline constexpr auto value_X86_EFLAGS_RESET_TF = (X86_EFLAGS_RESET_TF);
inline constexpr auto value_X86_EFLAGS_RESET_ZF = (X86_EFLAGS_RESET_ZF);
inline constexpr auto value_X86_EFLAGS_SET_AF = (X86_EFLAGS_SET_AF);
inline constexpr auto value_X86_EFLAGS_SET_CF = (X86_EFLAGS_SET_CF);
inline constexpr auto value_X86_EFLAGS_SET_DF = (X86_EFLAGS_SET_DF);
inline constexpr auto value_X86_EFLAGS_SET_IF = (X86_EFLAGS_SET_IF);
inline constexpr auto value_X86_EFLAGS_SET_OF = (X86_EFLAGS_SET_OF);
inline constexpr auto value_X86_EFLAGS_SET_PF = (X86_EFLAGS_SET_PF);
inline constexpr auto value_X86_EFLAGS_SET_SF = (X86_EFLAGS_SET_SF);
inline constexpr auto value_X86_EFLAGS_SET_ZF = (X86_EFLAGS_SET_ZF);
inline constexpr auto value_X86_EFLAGS_TEST_AF = (X86_EFLAGS_TEST_AF);
inline constexpr auto value_X86_EFLAGS_TEST_CF = (X86_EFLAGS_TEST_CF);
inline constexpr auto value_X86_EFLAGS_TEST_DF = (X86_EFLAGS_TEST_DF);
inline constexpr auto value_X86_EFLAGS_TEST_IF = (X86_EFLAGS_TEST_IF);
inline constexpr auto value_X86_EFLAGS_TEST_NT = (X86_EFLAGS_TEST_NT);
inline constexpr auto value_X86_EFLAGS_TEST_OF = (X86_EFLAGS_TEST_OF);
inline constexpr auto value_X86_EFLAGS_TEST_PF = (X86_EFLAGS_TEST_PF);
inline constexpr auto value_X86_EFLAGS_TEST_RF = (X86_EFLAGS_TEST_RF);
inline constexpr auto value_X86_EFLAGS_TEST_SF = (X86_EFLAGS_TEST_SF);
inline constexpr auto value_X86_EFLAGS_TEST_TF = (X86_EFLAGS_TEST_TF);
inline constexpr auto value_X86_EFLAGS_TEST_ZF = (X86_EFLAGS_TEST_ZF);
inline constexpr auto value_X86_EFLAGS_UNDEFINED_AF = (X86_EFLAGS_UNDEFINED_AF);
inline constexpr auto value_X86_EFLAGS_UNDEFINED_CF = (X86_EFLAGS_UNDEFINED_CF);
inline constexpr auto value_X86_EFLAGS_UNDEFINED_OF = (X86_EFLAGS_UNDEFINED_OF);
inline constexpr auto value_X86_EFLAGS_UNDEFINED_PF = (X86_EFLAGS_UNDEFINED_PF);
inline constexpr auto value_X86_EFLAGS_UNDEFINED_SF = (X86_EFLAGS_UNDEFINED_SF);
inline constexpr auto value_X86_EFLAGS_UNDEFINED_ZF = (X86_EFLAGS_UNDEFINED_ZF);
inline constexpr auto value_X86_FPU_FLAGS_MODIFY_C0 = (X86_FPU_FLAGS_MODIFY_C0);
inline constexpr auto value_X86_FPU_FLAGS_MODIFY_C1 = (X86_FPU_FLAGS_MODIFY_C1);
inline constexpr auto value_X86_FPU_FLAGS_MODIFY_C2 = (X86_FPU_FLAGS_MODIFY_C2);
inline constexpr auto value_X86_FPU_FLAGS_MODIFY_C3 = (X86_FPU_FLAGS_MODIFY_C3);
inline constexpr auto value_X86_FPU_FLAGS_RESET_C0 = (X86_FPU_FLAGS_RESET_C0);
inline constexpr auto value_X86_FPU_FLAGS_RESET_C1 = (X86_FPU_FLAGS_RESET_C1);
inline constexpr auto value_X86_FPU_FLAGS_RESET_C2 = (X86_FPU_FLAGS_RESET_C2);
inline constexpr auto value_X86_FPU_FLAGS_RESET_C3 = (X86_FPU_FLAGS_RESET_C3);
inline constexpr auto value_X86_FPU_FLAGS_SET_C0 = (X86_FPU_FLAGS_SET_C0);
inline constexpr auto value_X86_FPU_FLAGS_SET_C1 = (X86_FPU_FLAGS_SET_C1);
inline constexpr auto value_X86_FPU_FLAGS_SET_C2 = (X86_FPU_FLAGS_SET_C2);
inline constexpr auto value_X86_FPU_FLAGS_SET_C3 = (X86_FPU_FLAGS_SET_C3);
inline constexpr auto value_X86_FPU_FLAGS_TEST_C0 = (X86_FPU_FLAGS_TEST_C0);
inline constexpr auto value_X86_FPU_FLAGS_TEST_C1 = (X86_FPU_FLAGS_TEST_C1);
inline constexpr auto value_X86_FPU_FLAGS_TEST_C2 = (X86_FPU_FLAGS_TEST_C2);
inline constexpr auto value_X86_FPU_FLAGS_TEST_C3 = (X86_FPU_FLAGS_TEST_C3);
inline constexpr auto value_X86_FPU_FLAGS_UNDEFINED_C0 = (X86_FPU_FLAGS_UNDEFINED_C0);
inline constexpr auto value_X86_FPU_FLAGS_UNDEFINED_C1 = (X86_FPU_FLAGS_UNDEFINED_C1);
inline constexpr auto value_X86_FPU_FLAGS_UNDEFINED_C2 = (X86_FPU_FLAGS_UNDEFINED_C2);
inline constexpr auto value_X86_FPU_FLAGS_UNDEFINED_C3 = (X86_FPU_FLAGS_UNDEFINED_C3);
}  // namespace mwrap_capstone_capture

#undef CS_API_MAJOR
#undef CS_API_MINOR
#undef CS_MNEMONIC_SIZE
#undef CS_NEXT_VERSION
#undef CS_SUPPORT_DIET
#undef CS_SUPPORT_X86_REDUCE
#undef CS_VERSION_ALPHA
#undef CS_VERSION_ALPHA9
#undef CS_VERSION_BETA
#undef CS_VERSION_BETA1
#undef CS_VERSION_EXTRA
#undef CS_VERSION_MAJOR
#undef CS_VERSION_MINOR
#undef CS_VERSION_PRE_RELEASE
#undef CS_VERSION_STABLE
#undef CS_aarch64_
#undef M680X_FIRST_OP_IN_MNEM
#undef M680X_IDX_INDIRECT
#undef M680X_IDX_NO_COMMA
#undef M680X_IDX_POST_INC_DEC
#undef M680X_OFFSET_BITS_16
#undef M680X_OFFSET_BITS_5
#undef M680X_OFFSET_BITS_8
#undef M680X_OFFSET_BITS_9
#undef M680X_OFFSET_NONE
#undef M680X_OPERAND_COUNT
#undef M680X_SECOND_OP_IN_MNEM
#undef M68K_OPERAND_COUNT
#undef MAX_IMPL_R_REGS
#undef MAX_IMPL_W_REGS
#undef MAX_NUM_GROUPS
#undef TRICORE_OP_COUNT
#undef X86_EFLAGS_MODIFY_AF
#undef X86_EFLAGS_MODIFY_CF
#undef X86_EFLAGS_MODIFY_DF
#undef X86_EFLAGS_MODIFY_IF
#undef X86_EFLAGS_MODIFY_NT
#undef X86_EFLAGS_MODIFY_OF
#undef X86_EFLAGS_MODIFY_PF
#undef X86_EFLAGS_MODIFY_RF
#undef X86_EFLAGS_MODIFY_SF
#undef X86_EFLAGS_MODIFY_TF
#undef X86_EFLAGS_MODIFY_ZF
#undef X86_EFLAGS_PRIOR_AF
#undef X86_EFLAGS_PRIOR_CF
#undef X86_EFLAGS_PRIOR_DF
#undef X86_EFLAGS_PRIOR_IF
#undef X86_EFLAGS_PRIOR_NT
#undef X86_EFLAGS_PRIOR_OF
#undef X86_EFLAGS_PRIOR_PF
#undef X86_EFLAGS_PRIOR_SF
#undef X86_EFLAGS_PRIOR_TF
#undef X86_EFLAGS_PRIOR_ZF
#undef X86_EFLAGS_RESET_0F
#undef X86_EFLAGS_RESET_AC
#undef X86_EFLAGS_RESET_AF
#undef X86_EFLAGS_RESET_CF
#undef X86_EFLAGS_RESET_DF
#undef X86_EFLAGS_RESET_IF
#undef X86_EFLAGS_RESET_NT
#undef X86_EFLAGS_RESET_OF
#undef X86_EFLAGS_RESET_PF
#undef X86_EFLAGS_RESET_RF
#undef X86_EFLAGS_RESET_SF
#undef X86_EFLAGS_RESET_TF
#undef X86_EFLAGS_RESET_ZF
#undef X86_EFLAGS_SET_AF
#undef X86_EFLAGS_SET_CF
#undef X86_EFLAGS_SET_DF
#undef X86_EFLAGS_SET_IF
#undef X86_EFLAGS_SET_OF
#undef X86_EFLAGS_SET_PF
#undef X86_EFLAGS_SET_SF
#undef X86_EFLAGS_SET_ZF
#undef X86_EFLAGS_TEST_AF
#undef X86_EFLAGS_TEST_CF
#undef X86_EFLAGS_TEST_DF
#undef X86_EFLAGS_TEST_IF
#undef X86_EFLAGS_TEST_NT
#undef X86_EFLAGS_TEST_OF
#undef X86_EFLAGS_TEST_PF
#undef X86_EFLAGS_TEST_RF
#undef X86_EFLAGS_TEST_SF
#undef X86_EFLAGS_TEST_TF
#undef X86_EFLAGS_TEST_ZF
#undef X86_EFLAGS_UNDEFINED_AF
#undef X86_EFLAGS_UNDEFINED_CF
#undef X86_EFLAGS_UNDEFINED_OF
#undef X86_EFLAGS_UNDEFINED_PF
#undef X86_EFLAGS_UNDEFINED_SF
#undef X86_EFLAGS_UNDEFINED_ZF
#undef X86_FPU_FLAGS_MODIFY_C0
#undef X86_FPU_FLAGS_MODIFY_C1
#undef X86_FPU_FLAGS_MODIFY_C2
#undef X86_FPU_FLAGS_MODIFY_C3
#undef X86_FPU_FLAGS_RESET_C0
#undef X86_FPU_FLAGS_RESET_C1
#undef X86_FPU_FLAGS_RESET_C2
#undef X86_FPU_FLAGS_RESET_C3
#undef X86_FPU_FLAGS_SET_C0
#undef X86_FPU_FLAGS_SET_C1
#undef X86_FPU_FLAGS_SET_C2
#undef X86_FPU_FLAGS_SET_C3
#undef X86_FPU_FLAGS_TEST_C0
#undef X86_FPU_FLAGS_TEST_C1
#undef X86_FPU_FLAGS_TEST_C2
#undef X86_FPU_FLAGS_TEST_C3
#undef X86_FPU_FLAGS_UNDEFINED_C0
#undef X86_FPU_FLAGS_UNDEFINED_C1
#undef X86_FPU_FLAGS_UNDEFINED_C2
#undef X86_FPU_FLAGS_UNDEFINED_C3

#undef CS_INSN_OFFSET
#undef CS_MAKE_VERSION
#undef X86_REL_ADDR

export module mcpplibs.mwrap.capstone.macros;

export namespace mcpplibs::mwrap::capstone::macros {
inline constexpr auto CS_API_MAJOR = mwrap_capstone_capture::value_CS_API_MAJOR;
inline constexpr auto CS_API_MINOR = mwrap_capstone_capture::value_CS_API_MINOR;
inline constexpr auto CS_MNEMONIC_SIZE = mwrap_capstone_capture::value_CS_MNEMONIC_SIZE;
inline constexpr auto CS_NEXT_VERSION = mwrap_capstone_capture::value_CS_NEXT_VERSION;
inline constexpr auto CS_SUPPORT_DIET = mwrap_capstone_capture::value_CS_SUPPORT_DIET;
inline constexpr auto CS_SUPPORT_X86_REDUCE = mwrap_capstone_capture::value_CS_SUPPORT_X86_REDUCE;
inline constexpr auto CS_VERSION_ALPHA = mwrap_capstone_capture::value_CS_VERSION_ALPHA;
inline constexpr auto CS_VERSION_ALPHA9 = mwrap_capstone_capture::value_CS_VERSION_ALPHA9;
inline constexpr auto CS_VERSION_BETA = mwrap_capstone_capture::value_CS_VERSION_BETA;
inline constexpr auto CS_VERSION_BETA1 = mwrap_capstone_capture::value_CS_VERSION_BETA1;
inline constexpr auto CS_VERSION_EXTRA = mwrap_capstone_capture::value_CS_VERSION_EXTRA;
inline constexpr auto CS_VERSION_MAJOR = mwrap_capstone_capture::value_CS_VERSION_MAJOR;
inline constexpr auto CS_VERSION_MINOR = mwrap_capstone_capture::value_CS_VERSION_MINOR;
inline constexpr auto CS_VERSION_PRE_RELEASE = mwrap_capstone_capture::value_CS_VERSION_PRE_RELEASE;
inline constexpr auto CS_VERSION_STABLE = mwrap_capstone_capture::value_CS_VERSION_STABLE;
inline constexpr auto M680X_FIRST_OP_IN_MNEM = mwrap_capstone_capture::value_M680X_FIRST_OP_IN_MNEM;
inline constexpr auto M680X_IDX_INDIRECT = mwrap_capstone_capture::value_M680X_IDX_INDIRECT;
inline constexpr auto M680X_IDX_NO_COMMA = mwrap_capstone_capture::value_M680X_IDX_NO_COMMA;
inline constexpr auto M680X_IDX_POST_INC_DEC = mwrap_capstone_capture::value_M680X_IDX_POST_INC_DEC;
inline constexpr auto M680X_OFFSET_BITS_16 = mwrap_capstone_capture::value_M680X_OFFSET_BITS_16;
inline constexpr auto M680X_OFFSET_BITS_5 = mwrap_capstone_capture::value_M680X_OFFSET_BITS_5;
inline constexpr auto M680X_OFFSET_BITS_8 = mwrap_capstone_capture::value_M680X_OFFSET_BITS_8;
inline constexpr auto M680X_OFFSET_BITS_9 = mwrap_capstone_capture::value_M680X_OFFSET_BITS_9;
inline constexpr auto M680X_OFFSET_NONE = mwrap_capstone_capture::value_M680X_OFFSET_NONE;
inline constexpr auto M680X_OPERAND_COUNT = mwrap_capstone_capture::value_M680X_OPERAND_COUNT;
inline constexpr auto M680X_SECOND_OP_IN_MNEM = mwrap_capstone_capture::value_M680X_SECOND_OP_IN_MNEM;
inline constexpr auto M68K_OPERAND_COUNT = mwrap_capstone_capture::value_M68K_OPERAND_COUNT;
inline constexpr auto MAX_IMPL_R_REGS = mwrap_capstone_capture::value_MAX_IMPL_R_REGS;
inline constexpr auto MAX_IMPL_W_REGS = mwrap_capstone_capture::value_MAX_IMPL_W_REGS;
inline constexpr auto MAX_NUM_GROUPS = mwrap_capstone_capture::value_MAX_NUM_GROUPS;
inline constexpr auto TRICORE_OP_COUNT = mwrap_capstone_capture::value_TRICORE_OP_COUNT;
inline constexpr auto X86_EFLAGS_MODIFY_AF = mwrap_capstone_capture::value_X86_EFLAGS_MODIFY_AF;
inline constexpr auto X86_EFLAGS_MODIFY_CF = mwrap_capstone_capture::value_X86_EFLAGS_MODIFY_CF;
inline constexpr auto X86_EFLAGS_MODIFY_DF = mwrap_capstone_capture::value_X86_EFLAGS_MODIFY_DF;
inline constexpr auto X86_EFLAGS_MODIFY_IF = mwrap_capstone_capture::value_X86_EFLAGS_MODIFY_IF;
inline constexpr auto X86_EFLAGS_MODIFY_NT = mwrap_capstone_capture::value_X86_EFLAGS_MODIFY_NT;
inline constexpr auto X86_EFLAGS_MODIFY_OF = mwrap_capstone_capture::value_X86_EFLAGS_MODIFY_OF;
inline constexpr auto X86_EFLAGS_MODIFY_PF = mwrap_capstone_capture::value_X86_EFLAGS_MODIFY_PF;
inline constexpr auto X86_EFLAGS_MODIFY_RF = mwrap_capstone_capture::value_X86_EFLAGS_MODIFY_RF;
inline constexpr auto X86_EFLAGS_MODIFY_SF = mwrap_capstone_capture::value_X86_EFLAGS_MODIFY_SF;
inline constexpr auto X86_EFLAGS_MODIFY_TF = mwrap_capstone_capture::value_X86_EFLAGS_MODIFY_TF;
inline constexpr auto X86_EFLAGS_MODIFY_ZF = mwrap_capstone_capture::value_X86_EFLAGS_MODIFY_ZF;
inline constexpr auto X86_EFLAGS_PRIOR_AF = mwrap_capstone_capture::value_X86_EFLAGS_PRIOR_AF;
inline constexpr auto X86_EFLAGS_PRIOR_CF = mwrap_capstone_capture::value_X86_EFLAGS_PRIOR_CF;
inline constexpr auto X86_EFLAGS_PRIOR_DF = mwrap_capstone_capture::value_X86_EFLAGS_PRIOR_DF;
inline constexpr auto X86_EFLAGS_PRIOR_IF = mwrap_capstone_capture::value_X86_EFLAGS_PRIOR_IF;
inline constexpr auto X86_EFLAGS_PRIOR_NT = mwrap_capstone_capture::value_X86_EFLAGS_PRIOR_NT;
inline constexpr auto X86_EFLAGS_PRIOR_OF = mwrap_capstone_capture::value_X86_EFLAGS_PRIOR_OF;
inline constexpr auto X86_EFLAGS_PRIOR_PF = mwrap_capstone_capture::value_X86_EFLAGS_PRIOR_PF;
inline constexpr auto X86_EFLAGS_PRIOR_SF = mwrap_capstone_capture::value_X86_EFLAGS_PRIOR_SF;
inline constexpr auto X86_EFLAGS_PRIOR_TF = mwrap_capstone_capture::value_X86_EFLAGS_PRIOR_TF;
inline constexpr auto X86_EFLAGS_PRIOR_ZF = mwrap_capstone_capture::value_X86_EFLAGS_PRIOR_ZF;
inline constexpr auto X86_EFLAGS_RESET_0F = mwrap_capstone_capture::value_X86_EFLAGS_RESET_0F;
inline constexpr auto X86_EFLAGS_RESET_AC = mwrap_capstone_capture::value_X86_EFLAGS_RESET_AC;
inline constexpr auto X86_EFLAGS_RESET_AF = mwrap_capstone_capture::value_X86_EFLAGS_RESET_AF;
inline constexpr auto X86_EFLAGS_RESET_CF = mwrap_capstone_capture::value_X86_EFLAGS_RESET_CF;
inline constexpr auto X86_EFLAGS_RESET_DF = mwrap_capstone_capture::value_X86_EFLAGS_RESET_DF;
inline constexpr auto X86_EFLAGS_RESET_IF = mwrap_capstone_capture::value_X86_EFLAGS_RESET_IF;
inline constexpr auto X86_EFLAGS_RESET_NT = mwrap_capstone_capture::value_X86_EFLAGS_RESET_NT;
inline constexpr auto X86_EFLAGS_RESET_OF = mwrap_capstone_capture::value_X86_EFLAGS_RESET_OF;
inline constexpr auto X86_EFLAGS_RESET_PF = mwrap_capstone_capture::value_X86_EFLAGS_RESET_PF;
inline constexpr auto X86_EFLAGS_RESET_RF = mwrap_capstone_capture::value_X86_EFLAGS_RESET_RF;
inline constexpr auto X86_EFLAGS_RESET_SF = mwrap_capstone_capture::value_X86_EFLAGS_RESET_SF;
inline constexpr auto X86_EFLAGS_RESET_TF = mwrap_capstone_capture::value_X86_EFLAGS_RESET_TF;
inline constexpr auto X86_EFLAGS_RESET_ZF = mwrap_capstone_capture::value_X86_EFLAGS_RESET_ZF;
inline constexpr auto X86_EFLAGS_SET_AF = mwrap_capstone_capture::value_X86_EFLAGS_SET_AF;
inline constexpr auto X86_EFLAGS_SET_CF = mwrap_capstone_capture::value_X86_EFLAGS_SET_CF;
inline constexpr auto X86_EFLAGS_SET_DF = mwrap_capstone_capture::value_X86_EFLAGS_SET_DF;
inline constexpr auto X86_EFLAGS_SET_IF = mwrap_capstone_capture::value_X86_EFLAGS_SET_IF;
inline constexpr auto X86_EFLAGS_SET_OF = mwrap_capstone_capture::value_X86_EFLAGS_SET_OF;
inline constexpr auto X86_EFLAGS_SET_PF = mwrap_capstone_capture::value_X86_EFLAGS_SET_PF;
inline constexpr auto X86_EFLAGS_SET_SF = mwrap_capstone_capture::value_X86_EFLAGS_SET_SF;
inline constexpr auto X86_EFLAGS_SET_ZF = mwrap_capstone_capture::value_X86_EFLAGS_SET_ZF;
inline constexpr auto X86_EFLAGS_TEST_AF = mwrap_capstone_capture::value_X86_EFLAGS_TEST_AF;
inline constexpr auto X86_EFLAGS_TEST_CF = mwrap_capstone_capture::value_X86_EFLAGS_TEST_CF;
inline constexpr auto X86_EFLAGS_TEST_DF = mwrap_capstone_capture::value_X86_EFLAGS_TEST_DF;
inline constexpr auto X86_EFLAGS_TEST_IF = mwrap_capstone_capture::value_X86_EFLAGS_TEST_IF;
inline constexpr auto X86_EFLAGS_TEST_NT = mwrap_capstone_capture::value_X86_EFLAGS_TEST_NT;
inline constexpr auto X86_EFLAGS_TEST_OF = mwrap_capstone_capture::value_X86_EFLAGS_TEST_OF;
inline constexpr auto X86_EFLAGS_TEST_PF = mwrap_capstone_capture::value_X86_EFLAGS_TEST_PF;
inline constexpr auto X86_EFLAGS_TEST_RF = mwrap_capstone_capture::value_X86_EFLAGS_TEST_RF;
inline constexpr auto X86_EFLAGS_TEST_SF = mwrap_capstone_capture::value_X86_EFLAGS_TEST_SF;
inline constexpr auto X86_EFLAGS_TEST_TF = mwrap_capstone_capture::value_X86_EFLAGS_TEST_TF;
inline constexpr auto X86_EFLAGS_TEST_ZF = mwrap_capstone_capture::value_X86_EFLAGS_TEST_ZF;
inline constexpr auto X86_EFLAGS_UNDEFINED_AF = mwrap_capstone_capture::value_X86_EFLAGS_UNDEFINED_AF;
inline constexpr auto X86_EFLAGS_UNDEFINED_CF = mwrap_capstone_capture::value_X86_EFLAGS_UNDEFINED_CF;
inline constexpr auto X86_EFLAGS_UNDEFINED_OF = mwrap_capstone_capture::value_X86_EFLAGS_UNDEFINED_OF;
inline constexpr auto X86_EFLAGS_UNDEFINED_PF = mwrap_capstone_capture::value_X86_EFLAGS_UNDEFINED_PF;
inline constexpr auto X86_EFLAGS_UNDEFINED_SF = mwrap_capstone_capture::value_X86_EFLAGS_UNDEFINED_SF;
inline constexpr auto X86_EFLAGS_UNDEFINED_ZF = mwrap_capstone_capture::value_X86_EFLAGS_UNDEFINED_ZF;
inline constexpr auto X86_FPU_FLAGS_MODIFY_C0 = mwrap_capstone_capture::value_X86_FPU_FLAGS_MODIFY_C0;
inline constexpr auto X86_FPU_FLAGS_MODIFY_C1 = mwrap_capstone_capture::value_X86_FPU_FLAGS_MODIFY_C1;
inline constexpr auto X86_FPU_FLAGS_MODIFY_C2 = mwrap_capstone_capture::value_X86_FPU_FLAGS_MODIFY_C2;
inline constexpr auto X86_FPU_FLAGS_MODIFY_C3 = mwrap_capstone_capture::value_X86_FPU_FLAGS_MODIFY_C3;
inline constexpr auto X86_FPU_FLAGS_RESET_C0 = mwrap_capstone_capture::value_X86_FPU_FLAGS_RESET_C0;
inline constexpr auto X86_FPU_FLAGS_RESET_C1 = mwrap_capstone_capture::value_X86_FPU_FLAGS_RESET_C1;
inline constexpr auto X86_FPU_FLAGS_RESET_C2 = mwrap_capstone_capture::value_X86_FPU_FLAGS_RESET_C2;
inline constexpr auto X86_FPU_FLAGS_RESET_C3 = mwrap_capstone_capture::value_X86_FPU_FLAGS_RESET_C3;
inline constexpr auto X86_FPU_FLAGS_SET_C0 = mwrap_capstone_capture::value_X86_FPU_FLAGS_SET_C0;
inline constexpr auto X86_FPU_FLAGS_SET_C1 = mwrap_capstone_capture::value_X86_FPU_FLAGS_SET_C1;
inline constexpr auto X86_FPU_FLAGS_SET_C2 = mwrap_capstone_capture::value_X86_FPU_FLAGS_SET_C2;
inline constexpr auto X86_FPU_FLAGS_SET_C3 = mwrap_capstone_capture::value_X86_FPU_FLAGS_SET_C3;
inline constexpr auto X86_FPU_FLAGS_TEST_C0 = mwrap_capstone_capture::value_X86_FPU_FLAGS_TEST_C0;
inline constexpr auto X86_FPU_FLAGS_TEST_C1 = mwrap_capstone_capture::value_X86_FPU_FLAGS_TEST_C1;
inline constexpr auto X86_FPU_FLAGS_TEST_C2 = mwrap_capstone_capture::value_X86_FPU_FLAGS_TEST_C2;
inline constexpr auto X86_FPU_FLAGS_TEST_C3 = mwrap_capstone_capture::value_X86_FPU_FLAGS_TEST_C3;
inline constexpr auto X86_FPU_FLAGS_UNDEFINED_C0 = mwrap_capstone_capture::value_X86_FPU_FLAGS_UNDEFINED_C0;
inline constexpr auto X86_FPU_FLAGS_UNDEFINED_C1 = mwrap_capstone_capture::value_X86_FPU_FLAGS_UNDEFINED_C1;
inline constexpr auto X86_FPU_FLAGS_UNDEFINED_C2 = mwrap_capstone_capture::value_X86_FPU_FLAGS_UNDEFINED_C2;
inline constexpr auto X86_FPU_FLAGS_UNDEFINED_C3 = mwrap_capstone_capture::value_X86_FPU_FLAGS_UNDEFINED_C3;

// The value cs_version() returns for a version.
constexpr int CS_MAKE_VERSION(int major, int minor) noexcept { return (major << 8) + minor; }

// The bytes from the first instruction to the one `post` places on.
inline ::uint64_t CS_INSN_OFFSET(const ::cs_insn* insns, ::size_t post) noexcept {
    return insns[post - 1].address - insns[0].address;
}

// The address that an instruction's first operand refers to: the immediate, or relative to the next
// instruction. The instruction needs its detail (CS_OPT_DETAIL).
inline ::uint64_t X86_REL_ADDR(const ::cs_insn& insn) noexcept {
    return insn.detail->x86.operands[0].type == ::X86_OP_IMM
        ? static_cast<::uint64_t>(insn.detail->x86.operands[0].imm)
        : insn.address + insn.size + static_cast<::uint64_t>(insn.detail->x86.disp);
}
}  // namespace mcpplibs::mwrap::capstone::macros
