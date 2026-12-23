// mcpplibs.mwrap.libcap.macros — the constants and computing macros of <sys/capability.h>,
// <linux/capability.h> and <linux/securebits.h>, under their original names in
// mcpplibs::mwrap::libcap::macros (a named module cannot export a macro).
module;
#include <sys/capability.h>
#include <linux/capability.h>
#include <linux/securebits.h>

namespace mwrap_libcap_capture {
inline constexpr auto value_CAP_AUDIT_CONTROL = (CAP_AUDIT_CONTROL);
inline constexpr auto value_CAP_AUDIT_READ = (CAP_AUDIT_READ);
inline constexpr auto value_CAP_AUDIT_WRITE = (CAP_AUDIT_WRITE);
inline constexpr auto value_CAP_BLOCK_SUSPEND = (CAP_BLOCK_SUSPEND);
inline constexpr auto value_CAP_BPF = (CAP_BPF);
inline constexpr auto value_CAP_CHECKPOINT_RESTORE = (CAP_CHECKPOINT_RESTORE);
inline constexpr auto value_CAP_CHOWN = (CAP_CHOWN);
inline constexpr auto value_CAP_DAC_OVERRIDE = (CAP_DAC_OVERRIDE);
inline constexpr auto value_CAP_DAC_READ_SEARCH = (CAP_DAC_READ_SEARCH);
inline constexpr auto value_CAP_FOWNER = (CAP_FOWNER);
inline constexpr auto value_CAP_FSETID = (CAP_FSETID);
inline constexpr auto value_CAP_IPC_LOCK = (CAP_IPC_LOCK);
inline constexpr auto value_CAP_IPC_OWNER = (CAP_IPC_OWNER);
inline constexpr auto value_CAP_KILL = (CAP_KILL);
inline constexpr auto value_CAP_LAST_CAP = (CAP_LAST_CAP);
inline constexpr auto value_CAP_LEASE = (CAP_LEASE);
inline constexpr auto value_CAP_LINUX_IMMUTABLE = (CAP_LINUX_IMMUTABLE);
inline constexpr auto value_CAP_MAC_ADMIN = (CAP_MAC_ADMIN);
inline constexpr auto value_CAP_MAC_OVERRIDE = (CAP_MAC_OVERRIDE);
inline constexpr auto value_CAP_MKNOD = (CAP_MKNOD);
inline constexpr auto value_CAP_MODE_HYBRID = (CAP_MODE_HYBRID);
inline constexpr auto value_CAP_MODE_NOPRIV = (CAP_MODE_NOPRIV);
inline constexpr auto value_CAP_MODE_PURE1E = (CAP_MODE_PURE1E);
inline constexpr auto value_CAP_MODE_PURE1E_INIT = (CAP_MODE_PURE1E_INIT);
inline constexpr auto value_CAP_MODE_UNCERTAIN = (CAP_MODE_UNCERTAIN);
inline constexpr auto value_CAP_NET_ADMIN = (CAP_NET_ADMIN);
inline constexpr auto value_CAP_NET_BIND_SERVICE = (CAP_NET_BIND_SERVICE);
inline constexpr auto value_CAP_NET_BROADCAST = (CAP_NET_BROADCAST);
inline constexpr auto value_CAP_NET_RAW = (CAP_NET_RAW);
inline constexpr auto value_CAP_PERFMON = (CAP_PERFMON);
inline constexpr auto value_CAP_SETFCAP = (CAP_SETFCAP);
inline constexpr auto value_CAP_SETGID = (CAP_SETGID);
inline constexpr auto value_CAP_SETPCAP = (CAP_SETPCAP);
inline constexpr auto value_CAP_SETUID = (CAP_SETUID);
inline constexpr auto value_CAP_SYSLOG = (CAP_SYSLOG);
inline constexpr auto value_CAP_SYS_ADMIN = (CAP_SYS_ADMIN);
inline constexpr auto value_CAP_SYS_BOOT = (CAP_SYS_BOOT);
inline constexpr auto value_CAP_SYS_CHROOT = (CAP_SYS_CHROOT);
inline constexpr auto value_CAP_SYS_MODULE = (CAP_SYS_MODULE);
inline constexpr auto value_CAP_SYS_NICE = (CAP_SYS_NICE);
inline constexpr auto value_CAP_SYS_PACCT = (CAP_SYS_PACCT);
inline constexpr auto value_CAP_SYS_PTRACE = (CAP_SYS_PTRACE);
inline constexpr auto value_CAP_SYS_RAWIO = (CAP_SYS_RAWIO);
inline constexpr auto value_CAP_SYS_RESOURCE = (CAP_SYS_RESOURCE);
inline constexpr auto value_CAP_SYS_TIME = (CAP_SYS_TIME);
inline constexpr auto value_CAP_SYS_TTY_CONFIG = (CAP_SYS_TTY_CONFIG);
inline constexpr auto value_CAP_WAKE_ALARM = (CAP_WAKE_ALARM);
inline constexpr auto value_LIBCAP_MAJOR = (LIBCAP_MAJOR);
inline constexpr auto value_LIBCAP_MINOR = (LIBCAP_MINOR);
inline constexpr auto value_SECBIT_KEEP_CAPS = (SECBIT_KEEP_CAPS);
inline constexpr auto value_SECBIT_KEEP_CAPS_LOCKED = (SECBIT_KEEP_CAPS_LOCKED);
inline constexpr auto value_SECBIT_NOROOT = (SECBIT_NOROOT);
inline constexpr auto value_SECBIT_NOROOT_LOCKED = (SECBIT_NOROOT_LOCKED);
inline constexpr auto value_SECBIT_NO_CAP_AMBIENT_RAISE = (SECBIT_NO_CAP_AMBIENT_RAISE);
inline constexpr auto value_SECBIT_NO_CAP_AMBIENT_RAISE_LOCKED = (SECBIT_NO_CAP_AMBIENT_RAISE_LOCKED);
inline constexpr auto value_SECBIT_NO_SETUID_FIXUP = (SECBIT_NO_SETUID_FIXUP);
inline constexpr auto value_SECBIT_NO_SETUID_FIXUP_LOCKED = (SECBIT_NO_SETUID_FIXUP_LOCKED);
inline constexpr auto value_SECUREBITS_DEFAULT = (SECUREBITS_DEFAULT);
inline constexpr auto value_SECURE_ALL_BITS = (SECURE_ALL_BITS);
inline constexpr auto value_SECURE_ALL_LOCKS = (SECURE_ALL_LOCKS);
inline constexpr auto value_SECURE_KEEP_CAPS = (SECURE_KEEP_CAPS);
inline constexpr auto value_SECURE_KEEP_CAPS_LOCKED = (SECURE_KEEP_CAPS_LOCKED);
inline constexpr auto value_SECURE_NOROOT = (SECURE_NOROOT);
inline constexpr auto value_SECURE_NOROOT_LOCKED = (SECURE_NOROOT_LOCKED);
inline constexpr auto value_SECURE_NO_CAP_AMBIENT_RAISE = (SECURE_NO_CAP_AMBIENT_RAISE);
inline constexpr auto value_SECURE_NO_CAP_AMBIENT_RAISE_LOCKED = (SECURE_NO_CAP_AMBIENT_RAISE_LOCKED);
inline constexpr auto value_SECURE_NO_SETUID_FIXUP = (SECURE_NO_SETUID_FIXUP);
inline constexpr auto value_SECURE_NO_SETUID_FIXUP_LOCKED = (SECURE_NO_SETUID_FIXUP_LOCKED);
inline constexpr auto value_VFS_CAP_FLAGS_EFFECTIVE = (VFS_CAP_FLAGS_EFFECTIVE);
inline constexpr auto value_VFS_CAP_FLAGS_MASK = (VFS_CAP_FLAGS_MASK);
inline constexpr auto value_VFS_CAP_REVISION = (VFS_CAP_REVISION);
inline constexpr auto value_VFS_CAP_REVISION_1 = (VFS_CAP_REVISION_1);
inline constexpr auto value_VFS_CAP_REVISION_2 = (VFS_CAP_REVISION_2);
inline constexpr auto value_VFS_CAP_REVISION_3 = (VFS_CAP_REVISION_3);
inline constexpr auto value_VFS_CAP_REVISION_MASK = (VFS_CAP_REVISION_MASK);
inline constexpr auto value_VFS_CAP_REVISION_SHIFT = (VFS_CAP_REVISION_SHIFT);
inline constexpr auto value_VFS_CAP_U32 = (VFS_CAP_U32);
inline constexpr auto value_VFS_CAP_U32_1 = (VFS_CAP_U32_1);
inline constexpr auto value_VFS_CAP_U32_2 = (VFS_CAP_U32_2);
inline constexpr auto value_VFS_CAP_U32_3 = (VFS_CAP_U32_3);
inline constexpr auto value_XATTR_CAPS_SZ = (XATTR_CAPS_SZ);
inline constexpr auto value_XATTR_CAPS_SZ_1 = (XATTR_CAPS_SZ_1);
inline constexpr auto value_XATTR_CAPS_SZ_2 = (XATTR_CAPS_SZ_2);
inline constexpr auto value_XATTR_CAPS_SZ_3 = (XATTR_CAPS_SZ_3);
inline constexpr auto value__LINUX_CAPABILITY_U32S = (_LINUX_CAPABILITY_U32S);
inline constexpr auto value__LINUX_CAPABILITY_U32S_1 = (_LINUX_CAPABILITY_U32S_1);
inline constexpr auto value__LINUX_CAPABILITY_U32S_2 = (_LINUX_CAPABILITY_U32S_2);
inline constexpr auto value__LINUX_CAPABILITY_U32S_3 = (_LINUX_CAPABILITY_U32S_3);
inline constexpr auto value__LINUX_CAPABILITY_VERSION = (_LINUX_CAPABILITY_VERSION);
inline constexpr auto value__LINUX_CAPABILITY_VERSION_1 = (_LINUX_CAPABILITY_VERSION_1);
inline constexpr auto value__LINUX_CAPABILITY_VERSION_2 = (_LINUX_CAPABILITY_VERSION_2);
inline constexpr auto value__LINUX_CAPABILITY_VERSION_3 = (_LINUX_CAPABILITY_VERSION_3);
}  // namespace mwrap_libcap_capture

#undef CAP_AUDIT_CONTROL
#undef CAP_AUDIT_READ
#undef CAP_AUDIT_WRITE
#undef CAP_BLOCK_SUSPEND
#undef CAP_BPF
#undef CAP_CHECKPOINT_RESTORE
#undef CAP_CHOWN
#undef CAP_DAC_OVERRIDE
#undef CAP_DAC_READ_SEARCH
#undef CAP_FOWNER
#undef CAP_FSETID
#undef CAP_IPC_LOCK
#undef CAP_IPC_OWNER
#undef CAP_KILL
#undef CAP_LAST_CAP
#undef CAP_LEASE
#undef CAP_LINUX_IMMUTABLE
#undef CAP_MAC_ADMIN
#undef CAP_MAC_OVERRIDE
#undef CAP_MKNOD
#undef CAP_MODE_HYBRID
#undef CAP_MODE_NOPRIV
#undef CAP_MODE_PURE1E
#undef CAP_MODE_PURE1E_INIT
#undef CAP_MODE_UNCERTAIN
#undef CAP_NET_ADMIN
#undef CAP_NET_BIND_SERVICE
#undef CAP_NET_BROADCAST
#undef CAP_NET_RAW
#undef CAP_PERFMON
#undef CAP_SETFCAP
#undef CAP_SETGID
#undef CAP_SETPCAP
#undef CAP_SETUID
#undef CAP_SYSLOG
#undef CAP_SYS_ADMIN
#undef CAP_SYS_BOOT
#undef CAP_SYS_CHROOT
#undef CAP_SYS_MODULE
#undef CAP_SYS_NICE
#undef CAP_SYS_PACCT
#undef CAP_SYS_PTRACE
#undef CAP_SYS_RAWIO
#undef CAP_SYS_RESOURCE
#undef CAP_SYS_TIME
#undef CAP_SYS_TTY_CONFIG
#undef CAP_WAKE_ALARM
#undef LIBCAP_MAJOR
#undef LIBCAP_MINOR
#undef SECBIT_KEEP_CAPS
#undef SECBIT_KEEP_CAPS_LOCKED
#undef SECBIT_NOROOT
#undef SECBIT_NOROOT_LOCKED
#undef SECBIT_NO_CAP_AMBIENT_RAISE
#undef SECBIT_NO_CAP_AMBIENT_RAISE_LOCKED
#undef SECBIT_NO_SETUID_FIXUP
#undef SECBIT_NO_SETUID_FIXUP_LOCKED
#undef SECUREBITS_DEFAULT
#undef SECURE_ALL_BITS
#undef SECURE_ALL_LOCKS
#undef SECURE_KEEP_CAPS
#undef SECURE_KEEP_CAPS_LOCKED
#undef SECURE_NOROOT
#undef SECURE_NOROOT_LOCKED
#undef SECURE_NO_CAP_AMBIENT_RAISE
#undef SECURE_NO_CAP_AMBIENT_RAISE_LOCKED
#undef SECURE_NO_SETUID_FIXUP
#undef SECURE_NO_SETUID_FIXUP_LOCKED
#undef VFS_CAP_FLAGS_EFFECTIVE
#undef VFS_CAP_FLAGS_MASK
#undef VFS_CAP_REVISION
#undef VFS_CAP_REVISION_1
#undef VFS_CAP_REVISION_2
#undef VFS_CAP_REVISION_3
#undef VFS_CAP_REVISION_MASK
#undef VFS_CAP_REVISION_SHIFT
#undef VFS_CAP_U32
#undef VFS_CAP_U32_1
#undef VFS_CAP_U32_2
#undef VFS_CAP_U32_3
#undef XATTR_CAPS_SZ
#undef XATTR_CAPS_SZ_1
#undef XATTR_CAPS_SZ_2
#undef XATTR_CAPS_SZ_3
#undef _LINUX_CAPABILITY_U32S
#undef _LINUX_CAPABILITY_U32S_1
#undef _LINUX_CAPABILITY_U32S_2
#undef _LINUX_CAPABILITY_U32S_3
#undef _LINUX_CAPABILITY_VERSION
#undef _LINUX_CAPABILITY_VERSION_1
#undef _LINUX_CAPABILITY_VERSION_2
#undef _LINUX_CAPABILITY_VERSION_3

#undef CAP_AMBIENT_SUPPORTED
#undef CAP_DIFFERS
#undef CAP_IAB_DIFFERS
#undef CAP_IS_SUPPORTED
#undef CAP_TO_INDEX
#undef CAP_TO_MASK
#undef cap_valid
#undef issecure_mask

export module mcpplibs.mwrap.libcap.macros;

export namespace mcpplibs::mwrap::libcap::macros {
inline constexpr auto CAP_AUDIT_CONTROL = mwrap_libcap_capture::value_CAP_AUDIT_CONTROL;
inline constexpr auto CAP_AUDIT_READ = mwrap_libcap_capture::value_CAP_AUDIT_READ;
inline constexpr auto CAP_AUDIT_WRITE = mwrap_libcap_capture::value_CAP_AUDIT_WRITE;
inline constexpr auto CAP_BLOCK_SUSPEND = mwrap_libcap_capture::value_CAP_BLOCK_SUSPEND;
inline constexpr auto CAP_BPF = mwrap_libcap_capture::value_CAP_BPF;
inline constexpr auto CAP_CHECKPOINT_RESTORE = mwrap_libcap_capture::value_CAP_CHECKPOINT_RESTORE;
inline constexpr auto CAP_CHOWN = mwrap_libcap_capture::value_CAP_CHOWN;
inline constexpr auto CAP_DAC_OVERRIDE = mwrap_libcap_capture::value_CAP_DAC_OVERRIDE;
inline constexpr auto CAP_DAC_READ_SEARCH = mwrap_libcap_capture::value_CAP_DAC_READ_SEARCH;
inline constexpr auto CAP_FOWNER = mwrap_libcap_capture::value_CAP_FOWNER;
inline constexpr auto CAP_FSETID = mwrap_libcap_capture::value_CAP_FSETID;
inline constexpr auto CAP_IPC_LOCK = mwrap_libcap_capture::value_CAP_IPC_LOCK;
inline constexpr auto CAP_IPC_OWNER = mwrap_libcap_capture::value_CAP_IPC_OWNER;
inline constexpr auto CAP_KILL = mwrap_libcap_capture::value_CAP_KILL;
inline constexpr auto CAP_LAST_CAP = mwrap_libcap_capture::value_CAP_LAST_CAP;
inline constexpr auto CAP_LEASE = mwrap_libcap_capture::value_CAP_LEASE;
inline constexpr auto CAP_LINUX_IMMUTABLE = mwrap_libcap_capture::value_CAP_LINUX_IMMUTABLE;
inline constexpr auto CAP_MAC_ADMIN = mwrap_libcap_capture::value_CAP_MAC_ADMIN;
inline constexpr auto CAP_MAC_OVERRIDE = mwrap_libcap_capture::value_CAP_MAC_OVERRIDE;
inline constexpr auto CAP_MKNOD = mwrap_libcap_capture::value_CAP_MKNOD;
inline constexpr auto CAP_MODE_HYBRID = mwrap_libcap_capture::value_CAP_MODE_HYBRID;
inline constexpr auto CAP_MODE_NOPRIV = mwrap_libcap_capture::value_CAP_MODE_NOPRIV;
inline constexpr auto CAP_MODE_PURE1E = mwrap_libcap_capture::value_CAP_MODE_PURE1E;
inline constexpr auto CAP_MODE_PURE1E_INIT = mwrap_libcap_capture::value_CAP_MODE_PURE1E_INIT;
inline constexpr auto CAP_MODE_UNCERTAIN = mwrap_libcap_capture::value_CAP_MODE_UNCERTAIN;
inline constexpr auto CAP_NET_ADMIN = mwrap_libcap_capture::value_CAP_NET_ADMIN;
inline constexpr auto CAP_NET_BIND_SERVICE = mwrap_libcap_capture::value_CAP_NET_BIND_SERVICE;
inline constexpr auto CAP_NET_BROADCAST = mwrap_libcap_capture::value_CAP_NET_BROADCAST;
inline constexpr auto CAP_NET_RAW = mwrap_libcap_capture::value_CAP_NET_RAW;
inline constexpr auto CAP_PERFMON = mwrap_libcap_capture::value_CAP_PERFMON;
inline constexpr auto CAP_SETFCAP = mwrap_libcap_capture::value_CAP_SETFCAP;
inline constexpr auto CAP_SETGID = mwrap_libcap_capture::value_CAP_SETGID;
inline constexpr auto CAP_SETPCAP = mwrap_libcap_capture::value_CAP_SETPCAP;
inline constexpr auto CAP_SETUID = mwrap_libcap_capture::value_CAP_SETUID;
inline constexpr auto CAP_SYSLOG = mwrap_libcap_capture::value_CAP_SYSLOG;
inline constexpr auto CAP_SYS_ADMIN = mwrap_libcap_capture::value_CAP_SYS_ADMIN;
inline constexpr auto CAP_SYS_BOOT = mwrap_libcap_capture::value_CAP_SYS_BOOT;
inline constexpr auto CAP_SYS_CHROOT = mwrap_libcap_capture::value_CAP_SYS_CHROOT;
inline constexpr auto CAP_SYS_MODULE = mwrap_libcap_capture::value_CAP_SYS_MODULE;
inline constexpr auto CAP_SYS_NICE = mwrap_libcap_capture::value_CAP_SYS_NICE;
inline constexpr auto CAP_SYS_PACCT = mwrap_libcap_capture::value_CAP_SYS_PACCT;
inline constexpr auto CAP_SYS_PTRACE = mwrap_libcap_capture::value_CAP_SYS_PTRACE;
inline constexpr auto CAP_SYS_RAWIO = mwrap_libcap_capture::value_CAP_SYS_RAWIO;
inline constexpr auto CAP_SYS_RESOURCE = mwrap_libcap_capture::value_CAP_SYS_RESOURCE;
inline constexpr auto CAP_SYS_TIME = mwrap_libcap_capture::value_CAP_SYS_TIME;
inline constexpr auto CAP_SYS_TTY_CONFIG = mwrap_libcap_capture::value_CAP_SYS_TTY_CONFIG;
inline constexpr auto CAP_WAKE_ALARM = mwrap_libcap_capture::value_CAP_WAKE_ALARM;
inline constexpr auto LIBCAP_MAJOR = mwrap_libcap_capture::value_LIBCAP_MAJOR;
inline constexpr auto LIBCAP_MINOR = mwrap_libcap_capture::value_LIBCAP_MINOR;
inline constexpr auto SECBIT_KEEP_CAPS = mwrap_libcap_capture::value_SECBIT_KEEP_CAPS;
inline constexpr auto SECBIT_KEEP_CAPS_LOCKED = mwrap_libcap_capture::value_SECBIT_KEEP_CAPS_LOCKED;
inline constexpr auto SECBIT_NOROOT = mwrap_libcap_capture::value_SECBIT_NOROOT;
inline constexpr auto SECBIT_NOROOT_LOCKED = mwrap_libcap_capture::value_SECBIT_NOROOT_LOCKED;
inline constexpr auto SECBIT_NO_CAP_AMBIENT_RAISE = mwrap_libcap_capture::value_SECBIT_NO_CAP_AMBIENT_RAISE;
inline constexpr auto SECBIT_NO_CAP_AMBIENT_RAISE_LOCKED = mwrap_libcap_capture::value_SECBIT_NO_CAP_AMBIENT_RAISE_LOCKED;
inline constexpr auto SECBIT_NO_SETUID_FIXUP = mwrap_libcap_capture::value_SECBIT_NO_SETUID_FIXUP;
inline constexpr auto SECBIT_NO_SETUID_FIXUP_LOCKED = mwrap_libcap_capture::value_SECBIT_NO_SETUID_FIXUP_LOCKED;
inline constexpr auto SECUREBITS_DEFAULT = mwrap_libcap_capture::value_SECUREBITS_DEFAULT;
inline constexpr auto SECURE_ALL_BITS = mwrap_libcap_capture::value_SECURE_ALL_BITS;
inline constexpr auto SECURE_ALL_LOCKS = mwrap_libcap_capture::value_SECURE_ALL_LOCKS;
inline constexpr auto SECURE_KEEP_CAPS = mwrap_libcap_capture::value_SECURE_KEEP_CAPS;
inline constexpr auto SECURE_KEEP_CAPS_LOCKED = mwrap_libcap_capture::value_SECURE_KEEP_CAPS_LOCKED;
inline constexpr auto SECURE_NOROOT = mwrap_libcap_capture::value_SECURE_NOROOT;
inline constexpr auto SECURE_NOROOT_LOCKED = mwrap_libcap_capture::value_SECURE_NOROOT_LOCKED;
inline constexpr auto SECURE_NO_CAP_AMBIENT_RAISE = mwrap_libcap_capture::value_SECURE_NO_CAP_AMBIENT_RAISE;
inline constexpr auto SECURE_NO_CAP_AMBIENT_RAISE_LOCKED = mwrap_libcap_capture::value_SECURE_NO_CAP_AMBIENT_RAISE_LOCKED;
inline constexpr auto SECURE_NO_SETUID_FIXUP = mwrap_libcap_capture::value_SECURE_NO_SETUID_FIXUP;
inline constexpr auto SECURE_NO_SETUID_FIXUP_LOCKED = mwrap_libcap_capture::value_SECURE_NO_SETUID_FIXUP_LOCKED;
inline constexpr auto VFS_CAP_FLAGS_EFFECTIVE = mwrap_libcap_capture::value_VFS_CAP_FLAGS_EFFECTIVE;
inline constexpr auto VFS_CAP_FLAGS_MASK = mwrap_libcap_capture::value_VFS_CAP_FLAGS_MASK;
inline constexpr auto VFS_CAP_REVISION = mwrap_libcap_capture::value_VFS_CAP_REVISION;
inline constexpr auto VFS_CAP_REVISION_1 = mwrap_libcap_capture::value_VFS_CAP_REVISION_1;
inline constexpr auto VFS_CAP_REVISION_2 = mwrap_libcap_capture::value_VFS_CAP_REVISION_2;
inline constexpr auto VFS_CAP_REVISION_3 = mwrap_libcap_capture::value_VFS_CAP_REVISION_3;
inline constexpr auto VFS_CAP_REVISION_MASK = mwrap_libcap_capture::value_VFS_CAP_REVISION_MASK;
inline constexpr auto VFS_CAP_REVISION_SHIFT = mwrap_libcap_capture::value_VFS_CAP_REVISION_SHIFT;
inline constexpr auto VFS_CAP_U32 = mwrap_libcap_capture::value_VFS_CAP_U32;
inline constexpr auto VFS_CAP_U32_1 = mwrap_libcap_capture::value_VFS_CAP_U32_1;
inline constexpr auto VFS_CAP_U32_2 = mwrap_libcap_capture::value_VFS_CAP_U32_2;
inline constexpr auto VFS_CAP_U32_3 = mwrap_libcap_capture::value_VFS_CAP_U32_3;
inline constexpr auto XATTR_CAPS_SZ = mwrap_libcap_capture::value_XATTR_CAPS_SZ;
inline constexpr auto XATTR_CAPS_SZ_1 = mwrap_libcap_capture::value_XATTR_CAPS_SZ_1;
inline constexpr auto XATTR_CAPS_SZ_2 = mwrap_libcap_capture::value_XATTR_CAPS_SZ_2;
inline constexpr auto XATTR_CAPS_SZ_3 = mwrap_libcap_capture::value_XATTR_CAPS_SZ_3;
inline constexpr auto _LINUX_CAPABILITY_U32S = mwrap_libcap_capture::value__LINUX_CAPABILITY_U32S;
inline constexpr auto _LINUX_CAPABILITY_U32S_1 = mwrap_libcap_capture::value__LINUX_CAPABILITY_U32S_1;
inline constexpr auto _LINUX_CAPABILITY_U32S_2 = mwrap_libcap_capture::value__LINUX_CAPABILITY_U32S_2;
inline constexpr auto _LINUX_CAPABILITY_U32S_3 = mwrap_libcap_capture::value__LINUX_CAPABILITY_U32S_3;
inline constexpr auto _LINUX_CAPABILITY_VERSION = mwrap_libcap_capture::value__LINUX_CAPABILITY_VERSION;
inline constexpr auto _LINUX_CAPABILITY_VERSION_1 = mwrap_libcap_capture::value__LINUX_CAPABILITY_VERSION_1;
inline constexpr auto _LINUX_CAPABILITY_VERSION_2 = mwrap_libcap_capture::value__LINUX_CAPABILITY_VERSION_2;
inline constexpr auto _LINUX_CAPABILITY_VERSION_3 = mwrap_libcap_capture::value__LINUX_CAPABILITY_VERSION_3;

// The macros of <sys/capability.h>, <linux/capability.h> and <linux/securebits.h> that compute.
inline constexpr bool CAP_DIFFERS(int result, cap_flag_t flag) noexcept { return (result & (1 << flag)) != 0; }
inline constexpr bool CAP_IAB_DIFFERS(int result, cap_iab_vector_t vector) noexcept {
    return (result & (1 << vector)) != 0;
}
inline bool CAP_IS_SUPPORTED(cap_value_t cap) noexcept { return ::cap_get_bound(cap) >= 0; }
inline bool CAP_AMBIENT_SUPPORTED() noexcept { return ::cap_get_ambient(CAP_CHOWN) >= 0; }
inline constexpr bool cap_valid(int x) noexcept { return x >= 0 && x <= CAP_LAST_CAP; }
inline constexpr int CAP_TO_INDEX(int x) noexcept { return x >> 5; }
inline constexpr unsigned CAP_TO_MASK(int x) noexcept { return 1u << (x & 31); }
inline constexpr unsigned issecure_mask(int x) noexcept { return 1u << x; }
}  // namespace mcpplibs::mwrap::libcap::macros
