// mcpplibs.mwrap.libseccomp — libseccomp, Linux's seccomp filters, as a C++ module: filters built rule by
// rule, loaded, exported as BPF or as text, and seccomp notifications. Every exported name is the upstream
// global of <seccomp.h>, unchanged; the constants and argument comparisons are in
// mcpplibs.mwrap.libseccomp.macros, re-exported here. SCMP_SYS(name) pastes a token and is in
// <mwrap/libseccomp/macros.hpp>. Linux only.
module;
#include <seccomp.h>

export module mcpplibs.mwrap.libseccomp;

export import mcpplibs.mwrap.libseccomp.macros;

// types
export using ::scmp_arg_cmp;
export using ::scmp_compare;
export using ::scmp_datum_t;
export using ::scmp_filter_attr;
export using ::scmp_filter_ctx;
export using ::scmp_version;

// enumerators
export using ::SCMP_CMP_EQ;
export using ::SCMP_CMP_GE;
export using ::SCMP_CMP_GT;
export using ::SCMP_CMP_LE;
export using ::SCMP_CMP_LT;
export using ::SCMP_CMP_MASKED_EQ;
export using ::SCMP_CMP_NE;
export using ::SCMP_FLTATR_ACT_BADARCH;
export using ::SCMP_FLTATR_ACT_DEFAULT;
export using ::SCMP_FLTATR_API_SYSRAWRC;
export using ::SCMP_FLTATR_API_TSKIP;
export using ::SCMP_FLTATR_CTL_LOG;
export using ::SCMP_FLTATR_CTL_NNP;
export using ::SCMP_FLTATR_CTL_OPTIMIZE;
export using ::SCMP_FLTATR_CTL_SSB;
export using ::SCMP_FLTATR_CTL_TSYNC;
export using ::SCMP_FLTATR_CTL_WAITKILL;
export using ::_SCMP_CMP_MAX;
export using ::_SCMP_CMP_MIN;
export using ::_SCMP_FLTATR_MAX;
export using ::_SCMP_FLTATR_MIN;

// functions
export using ::seccomp_api_get;
export using ::seccomp_api_set;
export using ::seccomp_arch_add;
export using ::seccomp_arch_exist;
export using ::seccomp_arch_native;
export using ::seccomp_arch_remove;
export using ::seccomp_arch_resolve_name;
export using ::seccomp_attr_get;
export using ::seccomp_attr_set;
export using ::seccomp_export_bpf;
export using ::seccomp_export_bpf_mem;
export using ::seccomp_export_pfc;
export using ::seccomp_init;
export using ::seccomp_load;
export using ::seccomp_merge;
export using ::seccomp_notify_alloc;
export using ::seccomp_notify_fd;
export using ::seccomp_notify_free;
export using ::seccomp_notify_id_valid;
export using ::seccomp_notify_receive;
export using ::seccomp_notify_respond;
export using ::seccomp_precompute;
export using ::seccomp_release;
export using ::seccomp_reset;
export using ::seccomp_rule_add;
export using ::seccomp_rule_add_array;
export using ::seccomp_rule_add_exact;
export using ::seccomp_rule_add_exact_array;
export using ::seccomp_syscall_priority;
export using ::seccomp_syscall_resolve_name;
export using ::seccomp_syscall_resolve_name_arch;
export using ::seccomp_syscall_resolve_name_rewrite;
export using ::seccomp_syscall_resolve_num_arch;
export using ::seccomp_transaction_commit;
export using ::seccomp_transaction_reject;
export using ::seccomp_transaction_start;
export using ::seccomp_version;

// The kernel's structures of <linux/seccomp.h> that the notification functions take.
export using ::seccomp_data;
export using ::seccomp_notif;
export using ::seccomp_notif_resp;
