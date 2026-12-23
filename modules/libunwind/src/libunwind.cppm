// mcpplibs.mwrap.libunwind — libunwind (the libunwind project's, not LLVM's) as a C++ module: walking the
// call stack of this process, of another one through ptrace, or of a core file. Every exported name is the
// upstream global of <libunwind.h>, <libunwind-ptrace.h> and <libunwind-coredump.h>, unchanged. The unw_*
// functions are macros upstream (unw_step is _Ux86_64_step), so they are in
// mcpplibs.mwrap.libunwind.macros, re-exported here: `using namespace mcpplibs::mwrap::libunwind::macros;`.
// Linux only, x86_64 and aarch64.
module;
#include <libunwind.h>
#include <libunwind-ptrace.h>
#include <libunwind-coredump.h>

export module mcpplibs.mwrap.libunwind;

export import mcpplibs.mwrap.libunwind.macros;

// types
export using ::UCD_info;
export using ::unw_accessors;
export using ::unw_accessors_t;
export using ::unw_addr_space_t;
export using ::unw_caching_policy_t;
export using ::unw_context_t;
export using ::unw_cursor;
export using ::unw_cursor_t;
export using ::unw_dyn_info;
export using ::unw_dyn_info_format_t;
export using ::unw_dyn_info_list;
export using ::unw_dyn_info_list_t;
export using ::unw_dyn_info_t;
export using ::unw_dyn_op;
export using ::unw_dyn_op_t;
export using ::unw_dyn_operation_t;
export using ::unw_dyn_proc_info;
export using ::unw_dyn_proc_info_t;
export using ::unw_dyn_region_info;
export using ::unw_dyn_region_info_t;
export using ::unw_dyn_remote_table_info;
export using ::unw_dyn_remote_table_info_t;
export using ::unw_dyn_table_info;
export using ::unw_dyn_table_info_t;
export using ::unw_error_t;
export using ::unw_fpreg_t;
export using ::unw_frame_regnum_t;
export using ::unw_init_local2_flags_t;
export using ::unw_iterate_phdr_callback_t;
export using ::unw_iterate_phdr_func_t;
export using ::unw_proc_info;
export using ::unw_proc_info_t;
export using ::unw_reg_states_callback;
export using ::unw_regnum_t;
export using ::unw_save_loc;
export using ::unw_save_loc_t;
export using ::unw_save_loc_type;
export using ::unw_save_loc_type_t;
export using ::unw_sword_t;
export using ::unw_tdep_context_t;
export using ::unw_tdep_fpreg_t;
export using ::unw_tdep_proc_info_t;
export using ::unw_tdep_save_loc;
export using ::unw_tdep_save_loc_t;
export using ::unw_word_t;

// enumerators
export using ::UNW_CACHE_GLOBAL;
export using ::UNW_CACHE_NONE;
export using ::UNW_CACHE_PER_THREAD;
export using ::UNW_DYN_ADD;
export using ::UNW_DYN_ALIAS;
export using ::UNW_DYN_COPY_STATE;
export using ::UNW_DYN_LABEL_STATE;
export using ::UNW_DYN_POP_FRAMES;
export using ::UNW_DYN_SAVE_REG;
export using ::UNW_DYN_SPILL_FP_REL;
export using ::UNW_DYN_SPILL_SP_REL;
export using ::UNW_DYN_STOP;
export using ::UNW_EBADFRAME;
export using ::UNW_EBADREG;
export using ::UNW_EBADVERSION;
export using ::UNW_EINVAL;
export using ::UNW_EINVALIDIP;
export using ::UNW_ENOINFO;
export using ::UNW_ENOMEM;
export using ::UNW_EREADONLYREG;
export using ::UNW_ESTOPUNWIND;
export using ::UNW_ESUCCESS;
export using ::UNW_EUNSPEC;
export using ::UNW_INFO_FORMAT_ARM_EXIDX;
export using ::UNW_INFO_FORMAT_DYNAMIC;
export using ::UNW_INFO_FORMAT_IP_OFFSET;
export using ::UNW_INFO_FORMAT_REMOTE_TABLE;
export using ::UNW_INFO_FORMAT_TABLE;
export using ::UNW_INIT_SIGNAL_FRAME;
export using ::UNW_REG_EH;
export using ::UNW_REG_IP;
export using ::UNW_REG_LAST;
export using ::UNW_REG_SP;
export using ::UNW_SLT_MEMORY;
export using ::UNW_SLT_NONE;
export using ::UNW_SLT_REG;
export using ::UNW_TDEP_EH;
export using ::UNW_TDEP_IP;
export using ::UNW_TDEP_LAST_REG;
export using ::UNW_TDEP_SP;

// functions
export using ::_UCD_access_fpreg;
export using ::_UCD_access_mem;
export using ::_UCD_access_reg;
export using ::_UCD_create;
export using ::_UCD_destroy;
export using ::_UCD_find_proc_info;
export using ::_UCD_get_cursig;
export using ::_UCD_get_dyn_info_list_addr;
export using ::_UCD_get_elf_filename;
export using ::_UCD_get_num_threads;
export using ::_UCD_get_pid;
export using ::_UCD_get_proc_name;
export using ::_UCD_put_unwind_info;
export using ::_UCD_resume;
export using ::_UCD_select_thread;
export using ::_UPT_access_fpreg;
export using ::_UPT_access_mem;
export using ::_UPT_access_reg;
export using ::_UPT_create;
export using ::_UPT_destroy;
export using ::_UPT_find_proc_info;
export using ::_UPT_get_dyn_info_list_addr;
export using ::_UPT_get_elf_filename;
export using ::_UPT_get_proc_name;
export using ::_UPT_ptrauth_insn_mask;
export using ::_UPT_put_unwind_info;
export using ::_UPT_resume;
export using ::_U_dyn_cancel;
export using ::_U_dyn_register;
export using ::unw_backtrace;
export using ::unw_backtrace2;

// variables
export using ::_UCD_accessors;
export using ::_UPT_accessors;

// The registers of the architecture.
#if defined(__x86_64__)
export using ::x86_64_regnum_t;
export using ::UNW_TDEP_BP;
export using ::UNW_X86_64_CFA;
export using ::UNW_X86_64_RAX;
export using ::UNW_X86_64_RDX;
export using ::UNW_X86_64_RCX;
export using ::UNW_X86_64_RBX;
export using ::UNW_X86_64_RSI;
export using ::UNW_X86_64_RDI;
export using ::UNW_X86_64_RBP;
export using ::UNW_X86_64_RSP;
export using ::UNW_X86_64_R8;
export using ::UNW_X86_64_R9;
export using ::UNW_X86_64_R10;
export using ::UNW_X86_64_R11;
export using ::UNW_X86_64_R12;
export using ::UNW_X86_64_R13;
export using ::UNW_X86_64_R14;
export using ::UNW_X86_64_R15;
export using ::UNW_X86_64_RIP;
#elif defined(__aarch64__)
export using ::aarch64_regnum_t;
export using ::unw_sigcontext;
export using ::unw_fpsimd_context_t;
export using ::UNW_AARCH64_X0;
export using ::UNW_AARCH64_X1;
export using ::UNW_AARCH64_X2;
export using ::UNW_AARCH64_X3;
export using ::UNW_AARCH64_X4;
export using ::UNW_AARCH64_X5;
export using ::UNW_AARCH64_X6;
export using ::UNW_AARCH64_X7;
export using ::UNW_AARCH64_X8;
export using ::UNW_AARCH64_X9;
export using ::UNW_AARCH64_X10;
export using ::UNW_AARCH64_X11;
export using ::UNW_AARCH64_X12;
export using ::UNW_AARCH64_X13;
export using ::UNW_AARCH64_X14;
export using ::UNW_AARCH64_X15;
export using ::UNW_AARCH64_X16;
export using ::UNW_AARCH64_X17;
export using ::UNW_AARCH64_X18;
export using ::UNW_AARCH64_X19;
export using ::UNW_AARCH64_X20;
export using ::UNW_AARCH64_X21;
export using ::UNW_AARCH64_X22;
export using ::UNW_AARCH64_X23;
export using ::UNW_AARCH64_X24;
export using ::UNW_AARCH64_X25;
export using ::UNW_AARCH64_X26;
export using ::UNW_AARCH64_X27;
export using ::UNW_AARCH64_X28;
export using ::UNW_AARCH64_X29;
export using ::UNW_AARCH64_X30;
export using ::UNW_AARCH64_V0;
export using ::UNW_AARCH64_V1;
export using ::UNW_AARCH64_V2;
export using ::UNW_AARCH64_V3;
export using ::UNW_AARCH64_V4;
export using ::UNW_AARCH64_V5;
export using ::UNW_AARCH64_V6;
export using ::UNW_AARCH64_V7;
export using ::UNW_AARCH64_V8;
export using ::UNW_AARCH64_V9;
export using ::UNW_AARCH64_V10;
export using ::UNW_AARCH64_V11;
export using ::UNW_AARCH64_V12;
export using ::UNW_AARCH64_V13;
export using ::UNW_AARCH64_V14;
export using ::UNW_AARCH64_V15;
export using ::UNW_AARCH64_V16;
export using ::UNW_AARCH64_V17;
export using ::UNW_AARCH64_V18;
export using ::UNW_AARCH64_V19;
export using ::UNW_AARCH64_V20;
export using ::UNW_AARCH64_V21;
export using ::UNW_AARCH64_V22;
export using ::UNW_AARCH64_V23;
export using ::UNW_AARCH64_V24;
export using ::UNW_AARCH64_V25;
export using ::UNW_AARCH64_V26;
export using ::UNW_AARCH64_V27;
export using ::UNW_AARCH64_V28;
export using ::UNW_AARCH64_V29;
export using ::UNW_AARCH64_V30;
export using ::UNW_AARCH64_V31;
export using ::UNW_AARCH64_SP;
export using ::UNW_AARCH64_PC;
export using ::UNW_AARCH64_PSTATE;
export using ::UNW_AARCH64_RA_SIGN_STATE;
export using ::UNW_AARCH64_VG;
export using ::UNW_AARCH64_FPSR;
export using ::UNW_AARCH64_FPCR;
export using ::UNW_AARCH64_CFA;
#endif
