// mcpplibs.mwrap.libcap — libcap, Linux capabilities (POSIX.1e), as a C++ module: capability sets of
// processes and files read, changed, compared, printed and parsed; the bounding and ambient sets, IAB
// tuples, modes and the launcher. Every exported name is the upstream global of <sys/capability.h>,
// unchanged; the constants are in mcpplibs.mwrap.libcap.macros, re-exported here. Linux only.
module;
#include <sys/capability.h>
#include <linux/capability.h>
#include <linux/securebits.h>

export module mcpplibs.mwrap.libcap;

export import mcpplibs.mwrap.libcap.macros;

// types
export using ::__user_cap_data_struct;
export using ::__user_cap_header_struct;
export using ::cap_flag_t;
export using ::cap_flag_value_t;
export using ::cap_iab_t;
export using ::cap_iab_vector_t;
export using ::cap_launch_t;
export using ::cap_mode_t;
export using ::cap_t;
export using ::cap_user_data_t;
export using ::cap_user_header_t;
export using ::cap_value_t;
export using ::vfs_cap_data;
export using ::vfs_ns_cap_data;

// enumerators
export using ::CAP_CLEAR;
export using ::CAP_EFFECTIVE;
export using ::CAP_IAB_AMB;
export using ::CAP_IAB_BOUND;
export using ::CAP_IAB_INH;
export using ::CAP_INHERITABLE;
export using ::CAP_PERMITTED;
export using ::CAP_SET;

// functions
export using ::cap_clear;
export using ::cap_clear_flag;
export using ::cap_compare;
export using ::cap_copy_ext;
export using ::cap_copy_int;
export using ::cap_copy_int_check;
export using ::cap_drop_bound;
export using ::cap_dup;
export using ::cap_fill;
export using ::cap_fill_flag;
export using ::cap_free;
export using ::cap_from_name;
export using ::cap_from_text;
export using ::cap_func_launcher;
export using ::cap_get_ambient;
export using ::cap_get_bound;
export using ::cap_get_fd;
export using ::cap_get_file;
export using ::cap_get_flag;
export using ::cap_get_mode;
export using ::cap_get_nsowner;
export using ::cap_get_pid;
export using ::cap_get_proc;
export using ::cap_get_secbits;
export using ::cap_iab_compare;
export using ::cap_iab_dup;
export using ::cap_iab_fill;
export using ::cap_iab_from_text;
export using ::cap_iab_get_pid;
export using ::cap_iab_get_proc;
export using ::cap_iab_get_vector;
export using ::cap_iab_init;
export using ::cap_iab_set_proc;
export using ::cap_iab_set_vector;
export using ::cap_iab_to_text;
export using ::cap_init;
export using ::cap_launch;
export using ::cap_launcher_callback;
export using ::cap_launcher_set_chroot;
export using ::cap_launcher_set_iab;
export using ::cap_launcher_set_mode;
export using ::cap_launcher_setgroups;
export using ::cap_launcher_setuid;
export using ::cap_max_bits;
export using ::cap_mode_name;
export using ::cap_new_launcher;
export using ::cap_prctl;
export using ::cap_prctlw;
export using ::cap_proc_root;
export using ::cap_reset_ambient;
export using ::cap_set_ambient;
export using ::cap_set_fd;
export using ::cap_set_file;
export using ::cap_set_flag;
export using ::cap_set_mode;
export using ::cap_set_nsowner;
export using ::cap_set_proc;
export using ::cap_set_secbits;
export using ::cap_set_syscall;
export using ::cap_setgroups;
export using ::cap_setuid;
export using ::cap_size;
export using ::cap_to_name;
export using ::cap_to_text;
export using ::capget;
export using ::capgetp;
export using ::capset;
export using ::capsetp;
