// mcpplibs.mwrap.libunwind.macros — the macros of libunwind's headers under their original names in
// mcpplibs::mwrap::libunwind::macros (a named module cannot export a macro). The unw_* renaming macros are
// constant pointers to the functions they name (the generic ones, _U*, which unwind this process and others
// alike); unw_getcontext is always inlined, so it captures the caller's frame.
module;
#include <cstddef>
#include <cstdint>
#include <libunwind.h>
#include <libunwind-ptrace.h>
#include <libunwind-coredump.h>

namespace mwrap_libunwind_capture {
inline constexpr auto value_UNW_NUM_EH_REGS = (UNW_NUM_EH_REGS);
inline constexpr auto value_UNW_PI_FLAG_DEBUG_FRAME = (UNW_PI_FLAG_DEBUG_FRAME);
inline constexpr auto value_UNW_PI_FLAG_FIRST_TDEP_BIT = (UNW_PI_FLAG_FIRST_TDEP_BIT);
inline constexpr auto value_UNW_TDEP_CURSOR_LEN = (UNW_TDEP_CURSOR_LEN);
inline constexpr auto value_UNW_TDEP_NUM_EH_REGS = (UNW_TDEP_NUM_EH_REGS);
inline constexpr auto value_UNW_VERSION = (UNW_VERSION);
inline constexpr auto value_UNW_VERSION_EXTRA = (UNW_VERSION_EXTRA);
inline constexpr auto value_UNW_VERSION_MAJOR = (UNW_VERSION_MAJOR);
inline constexpr auto value_UNW_VERSION_MINOR = (UNW_VERSION_MINOR);
inline constexpr auto value_UNW_WORD_MAX = (UNW_WORD_MAX);
inline constexpr auto value__U_QP_TRUE = (_U_QP_TRUE);
inline constexpr auto value__U_TDEP_QP_TRUE = (_U_TDEP_QP_TRUE);
inline constexpr auto value_unw_apply_reg_state = (unw_apply_reg_state);
inline constexpr auto value_unw_create_addr_space = (unw_create_addr_space);
inline constexpr auto value_unw_destroy_addr_space = (unw_destroy_addr_space);
inline constexpr auto value_unw_flush_cache = (unw_flush_cache);
inline constexpr auto value_unw_get_accessors = (unw_get_accessors);
inline constexpr auto value_unw_get_accessors_int = (unw_get_accessors_int);
inline constexpr auto value_unw_get_elf_filename = (unw_get_elf_filename);
inline constexpr auto value_unw_get_elf_filename_by_ip = (unw_get_elf_filename_by_ip);
inline constexpr auto value_unw_get_fpreg = (unw_get_fpreg);
inline constexpr auto value_unw_get_proc_info = (unw_get_proc_info);
inline constexpr auto value_unw_get_proc_info_by_ip = (unw_get_proc_info_by_ip);
inline constexpr auto value_unw_get_proc_info_in_range = (unw_get_proc_info_in_range);
inline constexpr auto value_unw_get_proc_name = (unw_get_proc_name);
inline constexpr auto value_unw_get_proc_name_by_ip = (unw_get_proc_name_by_ip);
inline constexpr auto value_unw_get_reg = (unw_get_reg);
inline constexpr auto value_unw_get_save_loc = (unw_get_save_loc);
inline constexpr auto value_unw_init_local = (unw_init_local);
inline constexpr auto value_unw_init_local2 = (unw_init_local2);
inline constexpr auto value_unw_init_remote = (unw_init_remote);
inline constexpr auto value_unw_is_plt_entry = (unw_is_plt_entry);
inline constexpr auto value_unw_is_signal_frame = (unw_is_signal_frame);
inline ::unw_addr_space_t& local_addr_space_ref = unw_local_addr_space;
inline constexpr auto value_unw_reg_states_iterate = (unw_reg_states_iterate);
inline constexpr auto value_unw_regname = (unw_regname);
inline constexpr auto value_unw_resume = (unw_resume);
inline constexpr auto value_unw_set_cache_size = (unw_set_cache_size);
inline constexpr auto value_unw_set_caching_policy = (unw_set_caching_policy);
inline constexpr auto value_unw_set_fpreg = (unw_set_fpreg);
inline constexpr auto value_unw_set_iterate_phdr_function = (unw_set_iterate_phdr_function);
inline constexpr auto value_unw_set_reg = (unw_set_reg);
inline constexpr auto value_unw_step = (unw_step);
inline constexpr auto value_unw_strerror = (unw_strerror);
inline constexpr auto value_unw_tdep_is_fpreg = (unw_tdep_is_fpreg);
// Inlined into the caller, always: what is captured is the frame that calls unw_getcontext.
[[gnu::always_inline]] inline int get_context(::unw_context_t* context) { return unw_getcontext(context); }
inline int is_fpreg(int number) { return unw_is_fpreg(number); }
constexpr int version_code(int major, int minor) { return UNW_VERSION_CODE(major, minor); }
inline ::unw_dyn_op_t dyn_op(int tag, int qp, int when, int reg, ::unw_word_t val) {
    return _U_dyn_op(static_cast<int8_t>(tag), static_cast<int8_t>(qp), when,
                     static_cast<int16_t>(reg), val);
}
inline std::size_t region_size(std::size_t op_count) {
    return static_cast<std::size_t>(_U_dyn_region_info_size(op_count));
}
}  // namespace mwrap_libunwind_capture

#undef UNW_NUM_EH_REGS
#undef UNW_PI_FLAG_DEBUG_FRAME
#undef UNW_PI_FLAG_FIRST_TDEP_BIT
#undef UNW_TARGET_X86_64
#undef UNW_TDEP_CURSOR_LEN
#undef UNW_TDEP_NUM_EH_REGS
#undef UNW_VERSION
#undef UNW_VERSION_EXTRA
#undef UNW_VERSION_MAJOR
#undef UNW_VERSION_MINOR
#undef UNW_WORD_MAX
#undef _U_QP_TRUE
#undef _U_TDEP_QP_TRUE
#undef unw_apply_reg_state
#undef unw_create_addr_space
#undef unw_destroy_addr_space
#undef unw_flush_cache
#undef unw_get_accessors
#undef unw_get_accessors_int
#undef unw_get_elf_filename
#undef unw_get_elf_filename_by_ip
#undef unw_get_fpreg
#undef unw_get_proc_info
#undef unw_get_proc_info_by_ip
#undef unw_get_proc_info_in_range
#undef unw_get_proc_name
#undef unw_get_proc_name_by_ip
#undef unw_get_reg
#undef unw_get_save_loc
#undef unw_init_local
#undef unw_init_local2
#undef unw_init_remote
#undef unw_is_plt_entry
#undef unw_is_signal_frame
#undef unw_local_addr_space
#undef unw_reg_states_iterate
#undef unw_regname
#undef unw_resume
#undef unw_set_cache_size
#undef unw_set_caching_policy
#undef unw_set_fpreg
#undef unw_set_iterate_phdr_function
#undef unw_set_reg
#undef unw_step
#undef unw_strerror
#undef unw_tdep_getcontext
#undef unw_tdep_is_fpreg

#undef UNW_TARGET_AARCH64
#undef UNW_VERSION_CODE
#undef _U_dyn_op
#undef _U_dyn_op_add
#undef _U_dyn_op_alias
#undef _U_dyn_op_copy_state
#undef _U_dyn_op_label_state
#undef _U_dyn_op_pop_frames
#undef _U_dyn_op_save_reg
#undef _U_dyn_op_spill_fp_rel
#undef _U_dyn_op_spill_sp_rel
#undef _U_dyn_op_stop
#undef _U_dyn_region_info_size
#undef unw_getcontext
#undef unw_is_fpreg

export module mcpplibs.mwrap.libunwind.macros;

export namespace mcpplibs::mwrap::libunwind::macros {
inline constexpr auto UNW_NUM_EH_REGS = mwrap_libunwind_capture::value_UNW_NUM_EH_REGS;
inline constexpr auto UNW_PI_FLAG_DEBUG_FRAME = mwrap_libunwind_capture::value_UNW_PI_FLAG_DEBUG_FRAME;
inline constexpr auto UNW_PI_FLAG_FIRST_TDEP_BIT = mwrap_libunwind_capture::value_UNW_PI_FLAG_FIRST_TDEP_BIT;
inline constexpr auto UNW_TDEP_CURSOR_LEN = mwrap_libunwind_capture::value_UNW_TDEP_CURSOR_LEN;
inline constexpr auto UNW_TDEP_NUM_EH_REGS = mwrap_libunwind_capture::value_UNW_TDEP_NUM_EH_REGS;
inline constexpr auto UNW_VERSION = mwrap_libunwind_capture::value_UNW_VERSION;
inline constexpr auto UNW_VERSION_EXTRA = mwrap_libunwind_capture::value_UNW_VERSION_EXTRA;
inline constexpr auto UNW_VERSION_MAJOR = mwrap_libunwind_capture::value_UNW_VERSION_MAJOR;
inline constexpr auto UNW_VERSION_MINOR = mwrap_libunwind_capture::value_UNW_VERSION_MINOR;
inline constexpr auto UNW_WORD_MAX = mwrap_libunwind_capture::value_UNW_WORD_MAX;
inline constexpr auto _U_QP_TRUE = mwrap_libunwind_capture::value__U_QP_TRUE;
inline constexpr auto _U_TDEP_QP_TRUE = mwrap_libunwind_capture::value__U_TDEP_QP_TRUE;
inline constexpr auto unw_apply_reg_state = mwrap_libunwind_capture::value_unw_apply_reg_state;
inline constexpr auto unw_create_addr_space = mwrap_libunwind_capture::value_unw_create_addr_space;
inline constexpr auto unw_destroy_addr_space = mwrap_libunwind_capture::value_unw_destroy_addr_space;
inline constexpr auto unw_flush_cache = mwrap_libunwind_capture::value_unw_flush_cache;
inline constexpr auto unw_get_accessors = mwrap_libunwind_capture::value_unw_get_accessors;
inline constexpr auto unw_get_accessors_int = mwrap_libunwind_capture::value_unw_get_accessors_int;
inline constexpr auto unw_get_elf_filename = mwrap_libunwind_capture::value_unw_get_elf_filename;
inline constexpr auto unw_get_elf_filename_by_ip = mwrap_libunwind_capture::value_unw_get_elf_filename_by_ip;
inline constexpr auto unw_get_fpreg = mwrap_libunwind_capture::value_unw_get_fpreg;
inline constexpr auto unw_get_proc_info = mwrap_libunwind_capture::value_unw_get_proc_info;
inline constexpr auto unw_get_proc_info_by_ip = mwrap_libunwind_capture::value_unw_get_proc_info_by_ip;
inline constexpr auto unw_get_proc_info_in_range = mwrap_libunwind_capture::value_unw_get_proc_info_in_range;
inline constexpr auto unw_get_proc_name = mwrap_libunwind_capture::value_unw_get_proc_name;
inline constexpr auto unw_get_proc_name_by_ip = mwrap_libunwind_capture::value_unw_get_proc_name_by_ip;
inline constexpr auto unw_get_reg = mwrap_libunwind_capture::value_unw_get_reg;
inline constexpr auto unw_get_save_loc = mwrap_libunwind_capture::value_unw_get_save_loc;
inline constexpr auto unw_init_local = mwrap_libunwind_capture::value_unw_init_local;
inline constexpr auto unw_init_local2 = mwrap_libunwind_capture::value_unw_init_local2;
inline constexpr auto unw_init_remote = mwrap_libunwind_capture::value_unw_init_remote;
inline constexpr auto unw_is_plt_entry = mwrap_libunwind_capture::value_unw_is_plt_entry;
inline constexpr auto unw_is_signal_frame = mwrap_libunwind_capture::value_unw_is_signal_frame;
inline ::unw_addr_space_t& unw_local_addr_space = mwrap_libunwind_capture::local_addr_space_ref;
inline constexpr auto unw_reg_states_iterate = mwrap_libunwind_capture::value_unw_reg_states_iterate;
inline constexpr auto unw_regname = mwrap_libunwind_capture::value_unw_regname;
inline constexpr auto unw_resume = mwrap_libunwind_capture::value_unw_resume;
inline constexpr auto unw_set_cache_size = mwrap_libunwind_capture::value_unw_set_cache_size;
inline constexpr auto unw_set_caching_policy = mwrap_libunwind_capture::value_unw_set_caching_policy;
inline constexpr auto unw_set_fpreg = mwrap_libunwind_capture::value_unw_set_fpreg;
inline constexpr auto unw_set_iterate_phdr_function = mwrap_libunwind_capture::value_unw_set_iterate_phdr_function;
inline constexpr auto unw_set_reg = mwrap_libunwind_capture::value_unw_set_reg;
inline constexpr auto unw_step = mwrap_libunwind_capture::value_unw_step;
inline constexpr auto unw_strerror = mwrap_libunwind_capture::value_unw_strerror;
inline constexpr auto unw_tdep_is_fpreg = mwrap_libunwind_capture::value_unw_tdep_is_fpreg;

#if defined(__x86_64__)
inline constexpr int UNW_TARGET_X86_64 = 1;
#elif defined(__aarch64__)
inline constexpr int UNW_TARGET_AARCH64 = 1;
#endif
// Captures the registers of the calling frame, for unw_init_local.
[[gnu::always_inline]]
inline int unw_getcontext(::unw_context_t* context) {
    return mwrap_libunwind_capture::get_context(context);
}
[[gnu::always_inline]]
inline int unw_tdep_getcontext(::unw_tdep_context_t* context) {
    return mwrap_libunwind_capture::get_context(context);
}
inline int unw_is_fpreg(int number) { return mwrap_libunwind_capture::is_fpreg(number); }
constexpr int UNW_VERSION_CODE(int major, int minor) {
    return mwrap_libunwind_capture::version_code(major, minor);
}
// The builders of dynamic unwind info. Each _U_dyn_op_* writes one operation to *op.
inline ::unw_dyn_op_t _U_dyn_op(int tag, int qp, int when, int reg, ::unw_word_t val) {
    return mwrap_libunwind_capture::dyn_op(tag, qp, when, reg, val);
}
inline std::size_t _U_dyn_region_info_size(std::size_t op_count) {
    return mwrap_libunwind_capture::region_size(op_count);
}
inline void _U_dyn_op_save_reg(::unw_dyn_op_t* op, int qp, int when, int reg, int dst) {
    *op = mwrap_libunwind_capture::dyn_op(UNW_DYN_SAVE_REG, qp, when, reg, dst);
}
inline void _U_dyn_op_spill_fp_rel(::unw_dyn_op_t* op, int qp, int when, int reg, ::unw_word_t offset) {
    *op = mwrap_libunwind_capture::dyn_op(UNW_DYN_SPILL_FP_REL, qp, when, reg, offset);
}
inline void _U_dyn_op_spill_sp_rel(::unw_dyn_op_t* op, int qp, int when, int reg, ::unw_word_t offset) {
    *op = mwrap_libunwind_capture::dyn_op(UNW_DYN_SPILL_SP_REL, qp, when, reg, offset);
}
inline void _U_dyn_op_add(::unw_dyn_op_t* op, int qp, int when, int reg, ::unw_word_t value) {
    *op = mwrap_libunwind_capture::dyn_op(UNW_DYN_ADD, qp, when, reg, value);
}
inline void _U_dyn_op_pop_frames(::unw_dyn_op_t* op, int qp, int when, ::unw_word_t num_frames) {
    *op = mwrap_libunwind_capture::dyn_op(UNW_DYN_POP_FRAMES, qp, when, 0, num_frames);
}
inline void _U_dyn_op_label_state(::unw_dyn_op_t* op, ::unw_word_t label) {
    *op = mwrap_libunwind_capture::dyn_op(UNW_DYN_LABEL_STATE, _U_QP_TRUE, -1, 0, label);
}
inline void _U_dyn_op_copy_state(::unw_dyn_op_t* op, ::unw_word_t label) {
    *op = mwrap_libunwind_capture::dyn_op(UNW_DYN_COPY_STATE, _U_QP_TRUE, -1, 0, label);
}
inline void _U_dyn_op_alias(::unw_dyn_op_t* op, int qp, int when, ::unw_word_t address) {
    *op = mwrap_libunwind_capture::dyn_op(UNW_DYN_ALIAS, qp, when, 0, address);
}
inline void _U_dyn_op_stop(::unw_dyn_op_t* op) {
    *op = mwrap_libunwind_capture::dyn_op(UNW_DYN_STOP, _U_QP_TRUE, -1, 0, 0);
}
}  // namespace mcpplibs::mwrap::libunwind::macros
