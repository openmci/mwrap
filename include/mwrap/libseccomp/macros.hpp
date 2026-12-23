// <mwrap/libseccomp/macros.hpp> — SCMP_SYS(name), for a unit that imports mcpplibs.mwrap.libseccomp. Include it
// before the first import.
//
// SCMP_SYS pastes a system call's name onto __SNR_, one of many macros of <seccomp-syscalls.h>, which only
// <seccomp.h> may include: this header includes <seccomp.h> whole. A unit that includes it has upstream's
// macros (SCMP_ACT_*, SCMP_CMP, SCMP_A0 ...) under their own names, so it does not use the module's
// ...::macros:: names.
#ifndef MWRAP_LIBSECCOMP_MACROS_HPP
#define MWRAP_LIBSECCOMP_MACROS_HPP

#include <seccomp.h>

// kept: SCMP_SYS

// The numbers SCMP_SYS names, from <seccomp-syscalls.h>:
// kept: __PNR__llseek __PNR__newselect __PNR__sysctl __PNR_accept __PNR_accept4 __PNR_access __PNR_afs_syscall
// kept: __PNR_alarm __PNR_arch_prctl __PNR_arm_fadvise64_64 __PNR_arm_sync_file_range __PNR_atomic_barrier
// kept: __PNR_atomic_cmpxchg_32 __PNR_bdflush __PNR_bind __PNR_break __PNR_breakpoint __PNR_cachectl __PNR_cacheflush
// kept: __PNR_chmod __PNR_chown __PNR_chown32 __PNR_clock_adjtime64 __PNR_clock_getres_time64 __PNR_clock_gettime64
// kept: __PNR_clock_nanosleep_time64 __PNR_clock_settime64 __PNR_clone3 __PNR_connect __PNR_creat __PNR_create_module
// kept: __PNR_dup2 __PNR_epoll_create __PNR_epoll_ctl_old __PNR_epoll_wait __PNR_epoll_wait_old __PNR_eventfd
// kept: __PNR_fadvise64 __PNR_fadvise64_64 __PNR_fchown32 __PNR_fcntl64 __PNR_fork __PNR_fsconfig __PNR_fsmount
// kept: __PNR_fsopen __PNR_fspick __PNR_fstat __PNR_fstat64 __PNR_fstatat64 __PNR_fstatfs64 __PNR_ftime
// kept: __PNR_ftruncate64 __PNR_futex_time64 __PNR_futimesat __PNR_get_kernel_syms __PNR_get_mempolicy
// kept: __PNR_get_thread_area __PNR_get_tls __PNR_getdents __PNR_getegid32 __PNR_geteuid32 __PNR_getgid32
// kept: __PNR_getgroups32 __PNR_getpagesize __PNR_getpeername __PNR_getpgrp __PNR_getpmsg __PNR_getrandom
// kept: __PNR_getresgid32 __PNR_getresuid32 __PNR_getrlimit __PNR_getsockname __PNR_getsockopt __PNR_getuid32
// kept: __PNR_gtty __PNR_idle __PNR_inotify_init __PNR_io_pgetevents __PNR_io_pgetevents_time64 __PNR_ioperm __PNR_iopl
// kept: __PNR_ipc __PNR_kexec_file_load __PNR_lchown __PNR_lchown32 __PNR_link __PNR_listen __PNR_listns __PNR_lock
// kept: __PNR_lstat __PNR_lstat64 __PNR_map_shadow_stack __PNR_mbind __PNR_membarrier __PNR_memfd_create
// kept: __PNR_memfd_secret __PNR_migrate_pages __PNR_mkdir __PNR_mknod __PNR_mmap __PNR_mmap2 __PNR_modify_ldt
// kept: __PNR_move_mount __PNR_move_pages __PNR_mpx __PNR_mq_timedreceive_time64 __PNR_mq_timedsend_time64 __PNR_msgctl
// kept: __PNR_msgget __PNR_msgrcv __PNR_msgsnd __PNR_multiplexer __PNR_newfstatat __PNR_nfsservctl __PNR_nice
// kept: __PNR_oldfstat __PNR_oldlstat __PNR_oldolduname __PNR_oldstat __PNR_olduname __PNR_oldwait4 __PNR_open
// kept: __PNR_open_tree __PNR_pause __PNR_pciconfig_iobase __PNR_pciconfig_read __PNR_pciconfig_write __PNR_pidfd_open
// kept: __PNR_pidfd_send_signal __PNR_pipe __PNR_pkey_alloc __PNR_pkey_free __PNR_pkey_mprotect __PNR_poll __PNR_ppoll
// kept: __PNR_ppoll_time64 __PNR_prof __PNR_profil __PNR_pselect6_time64 __PNR_putpmsg __PNR_query_module __PNR_readdir
// kept: __PNR_readlink __PNR_recv __PNR_recvfrom __PNR_recvmmsg __PNR_recvmmsg_time64 __PNR_recvmsg __PNR_rename
// kept: __PNR_renameat __PNR_riscv_flush_icache __PNR_riscv_hwprobe __PNR_rmdir __PNR_rseq __PNR_rseq_slice_yield
// kept: __PNR_rt_sigtimedwait_time64 __PNR_rtas __PNR_s390_guarded_storage __PNR_s390_pci_mmio_read
// kept: __PNR_s390_pci_mmio_write __PNR_s390_runtime_instr __PNR_s390_sthyi __PNR_sched_rr_get_interval_time64
// kept: __PNR_security __PNR_select __PNR_semctl __PNR_semget __PNR_semop __PNR_semtimedop __PNR_semtimedop_time64
// kept: __PNR_send __PNR_sendfile64 __PNR_sendmmsg __PNR_sendmsg __PNR_sendto __PNR_set_mempolicy __PNR_set_thread_area
// kept: __PNR_set_tls __PNR_setfsgid32 __PNR_setfsuid32 __PNR_setgid32 __PNR_setgroups32 __PNR_setregid32
// kept: __PNR_setresgid32 __PNR_setresuid32 __PNR_setreuid32 __PNR_setrlimit __PNR_setsockopt __PNR_setuid32
// kept: __PNR_sgetmask __PNR_shmat __PNR_shmctl __PNR_shmdt __PNR_shmget __PNR_shutdown __PNR_sigaction __PNR_signal
// kept: __PNR_signalfd __PNR_sigpending __PNR_sigprocmask __PNR_sigreturn __PNR_sigsuspend __PNR_socket
// kept: __PNR_socketcall __PNR_socketpair __PNR_spu_create __PNR_spu_run __PNR_ssetmask __PNR_stat __PNR_stat64
// kept: __PNR_statfs64 __PNR_statx __PNR_stime __PNR_stty __PNR_subpage_prot __PNR_swapcontext __PNR_switch_endian
// kept: __PNR_symlink __PNR_sync_file_range __PNR_sync_file_range2 __PNR_sys_debug_setcontext __PNR_syscall __PNR_sysfs
// kept: __PNR_sysmips __PNR_time __PNR_timer_gettime64 __PNR_timer_settime64 __PNR_timerfd __PNR_timerfd_gettime64
// kept: __PNR_timerfd_settime64 __PNR_truncate64 __PNR_tuxcall __PNR_ugetrlimit __PNR_ulimit __PNR_umount __PNR_unlink
// kept: __PNR_uprobe __PNR_uretprobe __PNR_uselib __PNR_userfaultfd __PNR_usr26 __PNR_usr32 __PNR_ustat __PNR_utime
// kept: __PNR_utimensat_time64 __PNR_utimes __PNR_vfork __PNR_vm86 __PNR_vm86old __PNR_vserver __PNR_waitpid
// kept: __SNR__llseek __SNR__newselect __SNR__sysctl __SNR_accept __SNR_accept4 __SNR_access __SNR_acct __SNR_add_key
// kept: __SNR_adjtimex __SNR_afs_syscall __SNR_alarm __SNR_arch_prctl __SNR_arm_fadvise64_64 __SNR_arm_sync_file_range
// kept: __SNR_atomic_barrier __SNR_atomic_cmpxchg_32 __SNR_bdflush __SNR_bind __SNR_bpf __SNR_break __SNR_breakpoint
// kept: __SNR_brk __SNR_cachectl __SNR_cacheflush __SNR_cachestat __SNR_capget __SNR_capset __SNR_chdir __SNR_chmod
// kept: __SNR_chown __SNR_chown32 __SNR_chroot __SNR_clock_adjtime __SNR_clock_adjtime64 __SNR_clock_getres
// kept: __SNR_clock_getres_time64 __SNR_clock_gettime __SNR_clock_gettime64 __SNR_clock_nanosleep
// kept: __SNR_clock_nanosleep_time64 __SNR_clock_settime __SNR_clock_settime64 __SNR_clone __SNR_clone3 __SNR_close
// kept: __SNR_close_range __SNR_connect __SNR_copy_file_range __SNR_creat __SNR_create_module __SNR_delete_module
// kept: __SNR_dup __SNR_dup2 __SNR_dup3 __SNR_epoll_create __SNR_epoll_create1 __SNR_epoll_ctl __SNR_epoll_ctl_old
// kept: __SNR_epoll_pwait __SNR_epoll_pwait2 __SNR_epoll_wait __SNR_epoll_wait_old __SNR_eventfd __SNR_eventfd2
// kept: __SNR_execve __SNR_execveat __SNR_exit __SNR_exit_group __SNR_faccessat __SNR_faccessat2 __SNR_fadvise64
// kept: __SNR_fadvise64_64 __SNR_fallocate __SNR_fanotify_init __SNR_fanotify_mark __SNR_fchdir __SNR_fchmod
// kept: __SNR_fchmodat __SNR_fchmodat2 __SNR_fchown __SNR_fchown32 __SNR_fchownat __SNR_fcntl __SNR_fcntl64
// kept: __SNR_fdatasync __SNR_fgetxattr __SNR_file_getattr __SNR_file_setattr __SNR_finit_module __SNR_flistxattr
// kept: __SNR_flock __SNR_fork __SNR_fremovexattr __SNR_fsconfig __SNR_fsetxattr __SNR_fsmount __SNR_fsopen
// kept: __SNR_fspick __SNR_fstat __SNR_fstat64 __SNR_fstatat64 __SNR_fstatfs __SNR_fstatfs64 __SNR_fsync __SNR_ftime
// kept: __SNR_ftruncate __SNR_ftruncate64 __SNR_futex __SNR_futex_requeue __SNR_futex_time64 __SNR_futex_wait
// kept: __SNR_futex_waitv __SNR_futex_wake __SNR_futimesat __SNR_get_kernel_syms __SNR_get_mempolicy
// kept: __SNR_get_robust_list __SNR_get_thread_area __SNR_get_tls __SNR_getcpu __SNR_getcwd __SNR_getdents
// kept: __SNR_getdents64 __SNR_getegid __SNR_getegid32 __SNR_geteuid __SNR_geteuid32 __SNR_getgid __SNR_getgid32
// kept: __SNR_getgroups __SNR_getgroups32 __SNR_getitimer __SNR_getpagesize __SNR_getpeername __SNR_getpgid
// kept: __SNR_getpgrp __SNR_getpid __SNR_getpmsg __SNR_getppid __SNR_getpriority __SNR_getrandom __SNR_getresgid
// kept: __SNR_getresgid32 __SNR_getresuid __SNR_getresuid32 __SNR_getrlimit __SNR_getrusage __SNR_getsid
// kept: __SNR_getsockname __SNR_getsockopt __SNR_gettid __SNR_gettimeofday __SNR_getuid __SNR_getuid32 __SNR_getxattr
// kept: __SNR_getxattrat __SNR_gtty __SNR_idle __SNR_init_module __SNR_inotify_add_watch __SNR_inotify_init
// kept: __SNR_inotify_init1 __SNR_inotify_rm_watch __SNR_io_cancel __SNR_io_destroy __SNR_io_getevents
// kept: __SNR_io_pgetevents __SNR_io_pgetevents_time64 __SNR_io_setup __SNR_io_submit __SNR_io_uring_enter
// kept: __SNR_io_uring_register __SNR_io_uring_setup __SNR_ioctl __SNR_ioperm __SNR_iopl __SNR_ioprio_get
// kept: __SNR_ioprio_set __SNR_ipc __SNR_kcmp __SNR_kexec_file_load __SNR_kexec_load __SNR_keyctl __SNR_kill
// kept: __SNR_landlock_add_rule __SNR_landlock_create_ruleset __SNR_landlock_restrict_self __SNR_lchown __SNR_lchown32
// kept: __SNR_lgetxattr __SNR_link __SNR_linkat __SNR_listen __SNR_listmount __SNR_listns __SNR_listxattr
// kept: __SNR_listxattrat __SNR_llistxattr __SNR_lock __SNR_lookup_dcookie __SNR_lremovexattr __SNR_lseek
// kept: __SNR_lsetxattr __SNR_lsm_get_self_attr __SNR_lsm_list_modules __SNR_lsm_set_self_attr __SNR_lstat
// kept: __SNR_lstat64 __SNR_madvise __SNR_map_shadow_stack __SNR_mbind __SNR_membarrier __SNR_memfd_create
// kept: __SNR_memfd_secret __SNR_migrate_pages __SNR_mincore __SNR_mkdir __SNR_mkdirat __SNR_mknod __SNR_mknodat
// kept: __SNR_mlock __SNR_mlock2 __SNR_mlockall __SNR_mmap __SNR_mmap2 __SNR_modify_ldt __SNR_mount __SNR_mount_setattr
// kept: __SNR_move_mount __SNR_move_pages __SNR_mprotect __SNR_mpx __SNR_mq_getsetattr __SNR_mq_notify __SNR_mq_open
// kept: __SNR_mq_timedreceive __SNR_mq_timedreceive_time64 __SNR_mq_timedsend __SNR_mq_timedsend_time64 __SNR_mq_unlink
// kept: __SNR_mremap __SNR_mseal __SNR_msgctl __SNR_msgget __SNR_msgrcv __SNR_msgsnd __SNR_msync __SNR_multiplexer
// kept: __SNR_munlock __SNR_munlockall __SNR_munmap __SNR_name_to_handle_at __SNR_nanosleep __SNR_newfstatat
// kept: __SNR_nfsservctl __SNR_nice __SNR_oldfstat __SNR_oldlstat __SNR_oldolduname __SNR_oldstat __SNR_olduname
// kept: __SNR_open __SNR_open_by_handle_at __SNR_open_tree __SNR_open_tree_attr __SNR_openat __SNR_openat2 __SNR_pause
// kept: __SNR_pciconfig_iobase __SNR_pciconfig_read __SNR_pciconfig_write __SNR_perf_event_open __SNR_personality
// kept: __SNR_pidfd_getfd __SNR_pidfd_open __SNR_pidfd_send_signal __SNR_pipe __SNR_pipe2 __SNR_pivot_root
// kept: __SNR_pkey_alloc __SNR_pkey_free __SNR_pkey_mprotect __SNR_poll __SNR_ppoll __SNR_ppoll_time64 __SNR_prctl
// kept: __SNR_pread64 __SNR_preadv __SNR_preadv2 __SNR_prlimit64 __SNR_process_madvise __SNR_process_mrelease
// kept: __SNR_process_vm_readv __SNR_process_vm_writev __SNR_prof __SNR_profil __SNR_pselect6 __SNR_pselect6_time64
// kept: __SNR_ptrace __SNR_putpmsg __SNR_pwrite64 __SNR_pwritev __SNR_pwritev2 __SNR_query_module __SNR_quotactl
// kept: __SNR_quotactl_fd __SNR_read __SNR_readahead __SNR_readdir __SNR_readlink __SNR_readlinkat __SNR_readv
// kept: __SNR_reboot __SNR_recv __SNR_recvfrom __SNR_recvmmsg __SNR_recvmmsg_time64 __SNR_recvmsg
// kept: __SNR_remap_file_pages __SNR_removexattr __SNR_removexattrat __SNR_rename __SNR_renameat __SNR_renameat2
// kept: __SNR_request_key __SNR_restart_syscall __SNR_riscv_flush_icache __SNR_riscv_hwprobe __SNR_rmdir __SNR_rseq
// kept: __SNR_rseq_slice_yield __SNR_rt_sigaction __SNR_rt_sigpending __SNR_rt_sigprocmask __SNR_rt_sigqueueinfo
// kept: __SNR_rt_sigreturn __SNR_rt_sigsuspend __SNR_rt_sigtimedwait __SNR_rt_sigtimedwait_time64
// kept: __SNR_rt_tgsigqueueinfo __SNR_rtas __SNR_s390_guarded_storage __SNR_s390_pci_mmio_read
// kept: __SNR_s390_pci_mmio_write __SNR_s390_runtime_instr __SNR_s390_sthyi __SNR_sched_get_priority_max
// kept: __SNR_sched_get_priority_min __SNR_sched_getaffinity __SNR_sched_getattr __SNR_sched_getparam
// kept: __SNR_sched_getscheduler __SNR_sched_rr_get_interval __SNR_sched_rr_get_interval_time64 __SNR_sched_setaffinity
// kept: __SNR_sched_setattr __SNR_sched_setparam __SNR_sched_setscheduler __SNR_sched_yield __SNR_seccomp
// kept: __SNR_security __SNR_select __SNR_semctl __SNR_semget __SNR_semop __SNR_semtimedop __SNR_semtimedop_time64
// kept: __SNR_send __SNR_sendfile __SNR_sendfile64 __SNR_sendmmsg __SNR_sendmsg __SNR_sendto __SNR_set_mempolicy
// kept: __SNR_set_mempolicy_home_node __SNR_set_robust_list __SNR_set_thread_area __SNR_set_tid_address __SNR_set_tls
// kept: __SNR_setdomainname __SNR_setfsgid __SNR_setfsgid32 __SNR_setfsuid __SNR_setfsuid32 __SNR_setgid __SNR_setgid32
// kept: __SNR_setgroups __SNR_setgroups32 __SNR_sethostname __SNR_setitimer __SNR_setns __SNR_setpgid __SNR_setpriority
// kept: __SNR_setregid __SNR_setregid32 __SNR_setresgid __SNR_setresgid32 __SNR_setresuid __SNR_setresuid32
// kept: __SNR_setreuid __SNR_setreuid32 __SNR_setrlimit __SNR_setsid __SNR_setsockopt __SNR_settimeofday __SNR_setuid
// kept: __SNR_setuid32 __SNR_setxattr __SNR_setxattrat __SNR_sgetmask __SNR_shmat __SNR_shmctl __SNR_shmdt __SNR_shmget
// kept: __SNR_shutdown __SNR_sigaction __SNR_sigaltstack __SNR_signal __SNR_signalfd __SNR_signalfd4 __SNR_sigpending
// kept: __SNR_sigprocmask __SNR_sigreturn __SNR_sigsuspend __SNR_socket __SNR_socketcall __SNR_socketpair __SNR_splice
// kept: __SNR_spu_create __SNR_spu_run __SNR_ssetmask __SNR_stat __SNR_stat64 __SNR_statfs __SNR_statfs64
// kept: __SNR_statmount __SNR_statx __SNR_stime __SNR_stty __SNR_subpage_prot __SNR_swapcontext __SNR_swapoff
// kept: __SNR_swapon __SNR_switch_endian __SNR_symlink __SNR_symlinkat __SNR_sync __SNR_sync_file_range
// kept: __SNR_sync_file_range2 __SNR_syncfs __SNR_sys_debug_setcontext __SNR_syscall __SNR_sysfs __SNR_sysinfo
// kept: __SNR_syslog __SNR_sysmips __SNR_tee __SNR_tgkill __SNR_time __SNR_timer_create __SNR_timer_delete
// kept: __SNR_timer_getoverrun __SNR_timer_gettime __SNR_timer_gettime64 __SNR_timer_settime __SNR_timer_settime64
// kept: __SNR_timerfd __SNR_timerfd_create __SNR_timerfd_gettime __SNR_timerfd_gettime64 __SNR_timerfd_settime
// kept: __SNR_timerfd_settime64 __SNR_times __SNR_tkill __SNR_truncate __SNR_truncate64 __SNR_tuxcall __SNR_ugetrlimit
// kept: __SNR_ulimit __SNR_umask __SNR_umount __SNR_umount2 __SNR_uname __SNR_unlink __SNR_unlinkat __SNR_unshare
// kept: __SNR_uprobe __SNR_uretprobe __SNR_uselib __SNR_userfaultfd __SNR_usr26 __SNR_usr32 __SNR_ustat __SNR_utime
// kept: __SNR_utimensat __SNR_utimensat_time64 __SNR_utimes __SNR_vfork __SNR_vhangup __SNR_vm86 __SNR_vm86old
// kept: __SNR_vmsplice __SNR_vserver __SNR_wait4 __SNR_waitid __SNR_waitpid __SNR_write __SNR_writev

#endif
