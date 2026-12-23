// mcpplibs.mwrap.libfuse.macros — the macros of libfuse's headers under their original names in
// mcpplibs::mwrap::libfuse::macros (a named module cannot export a macro): the capability and attribute
// constants, fuse_main, fuse_new, fuse_session_new and the other versioned calls as functions, and the
// initializers. FUSE_REGISTER_MODULE is in <mwrap/libfuse/macros.hpp>.
module;
#define FUSE_USE_VERSION 318
#include <cstddef>
#include <fuse.h>
#include <fuse_common.h>
#include <fuse_lowlevel.h>
#include <fuse_opt.h>
#include <cuse_lowlevel.h>
#include <fuse_log.h>

namespace mwrap_libfuse_capture {
inline constexpr auto value_CUSE_UNRESTRICTED_IOCTL = (CUSE_UNRESTRICTED_IOCTL);
inline constexpr auto value_FUSE_BACKING_STACKED_OVER = (FUSE_BACKING_STACKED_OVER);
inline constexpr auto value_FUSE_BACKING_STACKED_UNDER = (FUSE_BACKING_STACKED_UNDER);
inline constexpr auto value_FUSE_CAP_ASYNC_DIO = (FUSE_CAP_ASYNC_DIO);
inline constexpr auto value_FUSE_CAP_ASYNC_READ = (FUSE_CAP_ASYNC_READ);
inline constexpr auto value_FUSE_CAP_ATOMIC_O_TRUNC = (FUSE_CAP_ATOMIC_O_TRUNC);
inline constexpr auto value_FUSE_CAP_AUTO_INVAL_DATA = (FUSE_CAP_AUTO_INVAL_DATA);
inline constexpr auto value_FUSE_CAP_CACHE_SYMLINKS = (FUSE_CAP_CACHE_SYMLINKS);
inline constexpr auto value_FUSE_CAP_DIRECT_IO_ALLOW_MMAP = (FUSE_CAP_DIRECT_IO_ALLOW_MMAP);
inline constexpr auto value_FUSE_CAP_DONT_MASK = (FUSE_CAP_DONT_MASK);
inline constexpr auto value_FUSE_CAP_EXPIRE_ONLY = (FUSE_CAP_EXPIRE_ONLY);
inline constexpr auto value_FUSE_CAP_EXPLICIT_INVAL_DATA = (FUSE_CAP_EXPLICIT_INVAL_DATA);
inline constexpr auto value_FUSE_CAP_EXPORT_SUPPORT = (FUSE_CAP_EXPORT_SUPPORT);
inline constexpr auto value_FUSE_CAP_FLOCK_LOCKS = (FUSE_CAP_FLOCK_LOCKS);
inline constexpr auto value_FUSE_CAP_HANDLE_KILLPRIV = (FUSE_CAP_HANDLE_KILLPRIV);
inline constexpr auto value_FUSE_CAP_HANDLE_KILLPRIV_V2 = (FUSE_CAP_HANDLE_KILLPRIV_V2);
inline constexpr auto value_FUSE_CAP_IOCTL_DIR = (FUSE_CAP_IOCTL_DIR);
inline constexpr auto value_FUSE_CAP_NO_EXPORT_SUPPORT = (FUSE_CAP_NO_EXPORT_SUPPORT);
inline constexpr auto value_FUSE_CAP_NO_OPENDIR_SUPPORT = (FUSE_CAP_NO_OPENDIR_SUPPORT);
inline constexpr auto value_FUSE_CAP_NO_OPEN_SUPPORT = (FUSE_CAP_NO_OPEN_SUPPORT);
inline constexpr auto value_FUSE_CAP_OVER_IO_URING = (FUSE_CAP_OVER_IO_URING);
inline constexpr auto value_FUSE_CAP_PARALLEL_DIROPS = (FUSE_CAP_PARALLEL_DIROPS);
inline constexpr auto value_FUSE_CAP_PASSTHROUGH = (FUSE_CAP_PASSTHROUGH);
inline constexpr auto value_FUSE_CAP_POSIX_ACL = (FUSE_CAP_POSIX_ACL);
inline constexpr auto value_FUSE_CAP_POSIX_LOCKS = (FUSE_CAP_POSIX_LOCKS);
inline constexpr auto value_FUSE_CAP_READDIRPLUS = (FUSE_CAP_READDIRPLUS);
inline constexpr auto value_FUSE_CAP_READDIRPLUS_AUTO = (FUSE_CAP_READDIRPLUS_AUTO);
inline constexpr auto value_FUSE_CAP_SETXATTR_EXT = (FUSE_CAP_SETXATTR_EXT);
inline constexpr auto value_FUSE_CAP_SPLICE_MOVE = (FUSE_CAP_SPLICE_MOVE);
inline constexpr auto value_FUSE_CAP_SPLICE_READ = (FUSE_CAP_SPLICE_READ);
inline constexpr auto value_FUSE_CAP_SPLICE_WRITE = (FUSE_CAP_SPLICE_WRITE);
inline constexpr auto value_FUSE_CAP_WRITEBACK_CACHE = (FUSE_CAP_WRITEBACK_CACHE);
inline constexpr auto value_FUSE_HOTFIX_VERSION = (FUSE_HOTFIX_VERSION);
inline constexpr auto value_FUSE_IOCTL_COMPAT = (FUSE_IOCTL_COMPAT);
inline constexpr auto value_FUSE_IOCTL_DIR = (FUSE_IOCTL_DIR);
inline constexpr auto value_FUSE_IOCTL_MAX_IOV = (FUSE_IOCTL_MAX_IOV);
inline constexpr auto value_FUSE_IOCTL_RETRY = (FUSE_IOCTL_RETRY);
inline constexpr auto value_FUSE_IOCTL_UNRESTRICTED = (FUSE_IOCTL_UNRESTRICTED);
inline constexpr auto value_FUSE_MAJOR_VERSION = (FUSE_MAJOR_VERSION);
inline constexpr auto value_FUSE_MINOR_VERSION = (FUSE_MINOR_VERSION);
inline constexpr auto value_FUSE_OPT_KEY_DISCARD = (FUSE_OPT_KEY_DISCARD);
inline constexpr auto value_FUSE_OPT_KEY_KEEP = (FUSE_OPT_KEY_KEEP);
inline constexpr auto value_FUSE_OPT_KEY_NONOPT = (FUSE_OPT_KEY_NONOPT);
inline constexpr auto value_FUSE_OPT_KEY_OPT = (FUSE_OPT_KEY_OPT);
inline constexpr auto value_FUSE_ROOT_ID = (FUSE_ROOT_ID);
inline constexpr auto value_FUSE_SET_ATTR_ATIME = (FUSE_SET_ATTR_ATIME);
inline constexpr auto value_FUSE_SET_ATTR_ATIME_NOW = (FUSE_SET_ATTR_ATIME_NOW);
inline constexpr auto value_FUSE_SET_ATTR_CTIME = (FUSE_SET_ATTR_CTIME);
inline constexpr auto value_FUSE_SET_ATTR_FILE = (FUSE_SET_ATTR_FILE);
inline constexpr auto value_FUSE_SET_ATTR_FORCE = (FUSE_SET_ATTR_FORCE);
inline constexpr auto value_FUSE_SET_ATTR_GID = (FUSE_SET_ATTR_GID);
inline constexpr auto value_FUSE_SET_ATTR_KILL_PRIV = (FUSE_SET_ATTR_KILL_PRIV);
inline constexpr auto value_FUSE_SET_ATTR_KILL_SGID = (FUSE_SET_ATTR_KILL_SGID);
inline constexpr auto value_FUSE_SET_ATTR_KILL_SUID = (FUSE_SET_ATTR_KILL_SUID);
inline constexpr auto value_FUSE_SET_ATTR_MODE = (FUSE_SET_ATTR_MODE);
inline constexpr auto value_FUSE_SET_ATTR_MTIME = (FUSE_SET_ATTR_MTIME);
inline constexpr auto value_FUSE_SET_ATTR_MTIME_NOW = (FUSE_SET_ATTR_MTIME_NOW);
inline constexpr auto value_FUSE_SET_ATTR_OPEN = (FUSE_SET_ATTR_OPEN);
inline constexpr auto value_FUSE_SET_ATTR_SIZE = (FUSE_SET_ATTR_SIZE);
inline constexpr auto value_FUSE_SET_ATTR_TIMES_SET = (FUSE_SET_ATTR_TIMES_SET);
inline constexpr auto value_FUSE_SET_ATTR_TOUCH = (FUSE_SET_ATTR_TOUCH);
inline constexpr auto value_FUSE_SET_ATTR_UID = (FUSE_SET_ATTR_UID);
inline constexpr auto value_FUSE_VERSION = (FUSE_VERSION);
}  // namespace mwrap_libfuse_capture

#undef CUSE_UNRESTRICTED_IOCTL
#undef FUSE_BACKING_STACKED_OVER
#undef FUSE_BACKING_STACKED_UNDER
#undef FUSE_CAP_ASYNC_DIO
#undef FUSE_CAP_ASYNC_READ
#undef FUSE_CAP_ATOMIC_O_TRUNC
#undef FUSE_CAP_AUTO_INVAL_DATA
#undef FUSE_CAP_CACHE_SYMLINKS
#undef FUSE_CAP_DIRECT_IO_ALLOW_MMAP
#undef FUSE_CAP_DONT_MASK
#undef FUSE_CAP_EXPIRE_ONLY
#undef FUSE_CAP_EXPLICIT_INVAL_DATA
#undef FUSE_CAP_EXPORT_SUPPORT
#undef FUSE_CAP_FLOCK_LOCKS
#undef FUSE_CAP_HANDLE_KILLPRIV
#undef FUSE_CAP_HANDLE_KILLPRIV_V2
#undef FUSE_CAP_IOCTL_DIR
#undef FUSE_CAP_NO_EXPORT_SUPPORT
#undef FUSE_CAP_NO_OPENDIR_SUPPORT
#undef FUSE_CAP_NO_OPEN_SUPPORT
#undef FUSE_CAP_OVER_IO_URING
#undef FUSE_CAP_PARALLEL_DIROPS
#undef FUSE_CAP_PASSTHROUGH
#undef FUSE_CAP_POSIX_ACL
#undef FUSE_CAP_POSIX_LOCKS
#undef FUSE_CAP_READDIRPLUS
#undef FUSE_CAP_READDIRPLUS_AUTO
#undef FUSE_CAP_SETXATTR_EXT
#undef FUSE_CAP_SPLICE_MOVE
#undef FUSE_CAP_SPLICE_READ
#undef FUSE_CAP_SPLICE_WRITE
#undef FUSE_CAP_WRITEBACK_CACHE
#undef FUSE_HOTFIX_VERSION
#undef FUSE_IOCTL_COMPAT
#undef FUSE_IOCTL_DIR
#undef FUSE_IOCTL_MAX_IOV
#undef FUSE_IOCTL_RETRY
#undef FUSE_IOCTL_UNRESTRICTED
#undef FUSE_MAJOR_VERSION
#undef FUSE_MINOR_VERSION
#undef FUSE_OPT_END
#undef FUSE_OPT_KEY_DISCARD
#undef FUSE_OPT_KEY_KEEP
#undef FUSE_OPT_KEY_NONOPT
#undef FUSE_OPT_KEY_OPT
#undef FUSE_ROOT_ID
#undef FUSE_SET_ATTR_ATIME
#undef FUSE_SET_ATTR_ATIME_NOW
#undef FUSE_SET_ATTR_CTIME
#undef FUSE_SET_ATTR_FILE
#undef FUSE_SET_ATTR_FORCE
#undef FUSE_SET_ATTR_GID
#undef FUSE_SET_ATTR_KILL_PRIV
#undef FUSE_SET_ATTR_KILL_SGID
#undef FUSE_SET_ATTR_KILL_SUID
#undef FUSE_SET_ATTR_MODE
#undef FUSE_SET_ATTR_MTIME
#undef FUSE_SET_ATTR_MTIME_NOW
#undef FUSE_SET_ATTR_OPEN
#undef FUSE_SET_ATTR_SIZE
#undef FUSE_SET_ATTR_TIMES_SET
#undef FUSE_SET_ATTR_TOUCH
#undef FUSE_SET_ATTR_UID
#undef FUSE_VERSION

#undef FUSE_ARGS_INIT
#undef FUSE_BUFVEC_INIT
#undef FUSE_MAKE_VERSION
#undef FUSE_OPT_KEY
#undef fuse_loop_mt
#undef fuse_main
#undef fuse_new
#undef fuse_parse_cmdline
#undef fuse_session_loop_mt
#undef fuse_session_new

export module mcpplibs.mwrap.libfuse.macros;

export namespace mcpplibs::mwrap::libfuse::macros {
inline constexpr auto CUSE_UNRESTRICTED_IOCTL = mwrap_libfuse_capture::value_CUSE_UNRESTRICTED_IOCTL;
inline constexpr auto FUSE_BACKING_STACKED_OVER = mwrap_libfuse_capture::value_FUSE_BACKING_STACKED_OVER;
inline constexpr auto FUSE_BACKING_STACKED_UNDER = mwrap_libfuse_capture::value_FUSE_BACKING_STACKED_UNDER;
inline constexpr auto FUSE_CAP_ASYNC_DIO = mwrap_libfuse_capture::value_FUSE_CAP_ASYNC_DIO;
inline constexpr auto FUSE_CAP_ASYNC_READ = mwrap_libfuse_capture::value_FUSE_CAP_ASYNC_READ;
inline constexpr auto FUSE_CAP_ATOMIC_O_TRUNC = mwrap_libfuse_capture::value_FUSE_CAP_ATOMIC_O_TRUNC;
inline constexpr auto FUSE_CAP_AUTO_INVAL_DATA = mwrap_libfuse_capture::value_FUSE_CAP_AUTO_INVAL_DATA;
inline constexpr auto FUSE_CAP_CACHE_SYMLINKS = mwrap_libfuse_capture::value_FUSE_CAP_CACHE_SYMLINKS;
inline constexpr auto FUSE_CAP_DIRECT_IO_ALLOW_MMAP = mwrap_libfuse_capture::value_FUSE_CAP_DIRECT_IO_ALLOW_MMAP;
inline constexpr auto FUSE_CAP_DONT_MASK = mwrap_libfuse_capture::value_FUSE_CAP_DONT_MASK;
inline constexpr auto FUSE_CAP_EXPIRE_ONLY = mwrap_libfuse_capture::value_FUSE_CAP_EXPIRE_ONLY;
inline constexpr auto FUSE_CAP_EXPLICIT_INVAL_DATA = mwrap_libfuse_capture::value_FUSE_CAP_EXPLICIT_INVAL_DATA;
inline constexpr auto FUSE_CAP_EXPORT_SUPPORT = mwrap_libfuse_capture::value_FUSE_CAP_EXPORT_SUPPORT;
inline constexpr auto FUSE_CAP_FLOCK_LOCKS = mwrap_libfuse_capture::value_FUSE_CAP_FLOCK_LOCKS;
inline constexpr auto FUSE_CAP_HANDLE_KILLPRIV = mwrap_libfuse_capture::value_FUSE_CAP_HANDLE_KILLPRIV;
inline constexpr auto FUSE_CAP_HANDLE_KILLPRIV_V2 = mwrap_libfuse_capture::value_FUSE_CAP_HANDLE_KILLPRIV_V2;
inline constexpr auto FUSE_CAP_IOCTL_DIR = mwrap_libfuse_capture::value_FUSE_CAP_IOCTL_DIR;
inline constexpr auto FUSE_CAP_NO_EXPORT_SUPPORT = mwrap_libfuse_capture::value_FUSE_CAP_NO_EXPORT_SUPPORT;
inline constexpr auto FUSE_CAP_NO_OPENDIR_SUPPORT = mwrap_libfuse_capture::value_FUSE_CAP_NO_OPENDIR_SUPPORT;
inline constexpr auto FUSE_CAP_NO_OPEN_SUPPORT = mwrap_libfuse_capture::value_FUSE_CAP_NO_OPEN_SUPPORT;
inline constexpr auto FUSE_CAP_OVER_IO_URING = mwrap_libfuse_capture::value_FUSE_CAP_OVER_IO_URING;
inline constexpr auto FUSE_CAP_PARALLEL_DIROPS = mwrap_libfuse_capture::value_FUSE_CAP_PARALLEL_DIROPS;
inline constexpr auto FUSE_CAP_PASSTHROUGH = mwrap_libfuse_capture::value_FUSE_CAP_PASSTHROUGH;
inline constexpr auto FUSE_CAP_POSIX_ACL = mwrap_libfuse_capture::value_FUSE_CAP_POSIX_ACL;
inline constexpr auto FUSE_CAP_POSIX_LOCKS = mwrap_libfuse_capture::value_FUSE_CAP_POSIX_LOCKS;
inline constexpr auto FUSE_CAP_READDIRPLUS = mwrap_libfuse_capture::value_FUSE_CAP_READDIRPLUS;
inline constexpr auto FUSE_CAP_READDIRPLUS_AUTO = mwrap_libfuse_capture::value_FUSE_CAP_READDIRPLUS_AUTO;
inline constexpr auto FUSE_CAP_SETXATTR_EXT = mwrap_libfuse_capture::value_FUSE_CAP_SETXATTR_EXT;
inline constexpr auto FUSE_CAP_SPLICE_MOVE = mwrap_libfuse_capture::value_FUSE_CAP_SPLICE_MOVE;
inline constexpr auto FUSE_CAP_SPLICE_READ = mwrap_libfuse_capture::value_FUSE_CAP_SPLICE_READ;
inline constexpr auto FUSE_CAP_SPLICE_WRITE = mwrap_libfuse_capture::value_FUSE_CAP_SPLICE_WRITE;
inline constexpr auto FUSE_CAP_WRITEBACK_CACHE = mwrap_libfuse_capture::value_FUSE_CAP_WRITEBACK_CACHE;
inline constexpr auto FUSE_HOTFIX_VERSION = mwrap_libfuse_capture::value_FUSE_HOTFIX_VERSION;
inline constexpr auto FUSE_IOCTL_COMPAT = mwrap_libfuse_capture::value_FUSE_IOCTL_COMPAT;
inline constexpr auto FUSE_IOCTL_DIR = mwrap_libfuse_capture::value_FUSE_IOCTL_DIR;
inline constexpr auto FUSE_IOCTL_MAX_IOV = mwrap_libfuse_capture::value_FUSE_IOCTL_MAX_IOV;
inline constexpr auto FUSE_IOCTL_RETRY = mwrap_libfuse_capture::value_FUSE_IOCTL_RETRY;
inline constexpr auto FUSE_IOCTL_UNRESTRICTED = mwrap_libfuse_capture::value_FUSE_IOCTL_UNRESTRICTED;
inline constexpr auto FUSE_MAJOR_VERSION = mwrap_libfuse_capture::value_FUSE_MAJOR_VERSION;
inline constexpr auto FUSE_MINOR_VERSION = mwrap_libfuse_capture::value_FUSE_MINOR_VERSION;
inline constexpr ::fuse_opt FUSE_OPT_END = {nullptr, 0, 0};
inline constexpr auto FUSE_OPT_KEY_DISCARD = mwrap_libfuse_capture::value_FUSE_OPT_KEY_DISCARD;
inline constexpr auto FUSE_OPT_KEY_KEEP = mwrap_libfuse_capture::value_FUSE_OPT_KEY_KEEP;
inline constexpr auto FUSE_OPT_KEY_NONOPT = mwrap_libfuse_capture::value_FUSE_OPT_KEY_NONOPT;
inline constexpr auto FUSE_OPT_KEY_OPT = mwrap_libfuse_capture::value_FUSE_OPT_KEY_OPT;
inline constexpr auto FUSE_ROOT_ID = mwrap_libfuse_capture::value_FUSE_ROOT_ID;
inline constexpr auto FUSE_SET_ATTR_ATIME = mwrap_libfuse_capture::value_FUSE_SET_ATTR_ATIME;
inline constexpr auto FUSE_SET_ATTR_ATIME_NOW = mwrap_libfuse_capture::value_FUSE_SET_ATTR_ATIME_NOW;
inline constexpr auto FUSE_SET_ATTR_CTIME = mwrap_libfuse_capture::value_FUSE_SET_ATTR_CTIME;
inline constexpr auto FUSE_SET_ATTR_FILE = mwrap_libfuse_capture::value_FUSE_SET_ATTR_FILE;
inline constexpr auto FUSE_SET_ATTR_FORCE = mwrap_libfuse_capture::value_FUSE_SET_ATTR_FORCE;
inline constexpr auto FUSE_SET_ATTR_GID = mwrap_libfuse_capture::value_FUSE_SET_ATTR_GID;
inline constexpr auto FUSE_SET_ATTR_KILL_PRIV = mwrap_libfuse_capture::value_FUSE_SET_ATTR_KILL_PRIV;
inline constexpr auto FUSE_SET_ATTR_KILL_SGID = mwrap_libfuse_capture::value_FUSE_SET_ATTR_KILL_SGID;
inline constexpr auto FUSE_SET_ATTR_KILL_SUID = mwrap_libfuse_capture::value_FUSE_SET_ATTR_KILL_SUID;
inline constexpr auto FUSE_SET_ATTR_MODE = mwrap_libfuse_capture::value_FUSE_SET_ATTR_MODE;
inline constexpr auto FUSE_SET_ATTR_MTIME = mwrap_libfuse_capture::value_FUSE_SET_ATTR_MTIME;
inline constexpr auto FUSE_SET_ATTR_MTIME_NOW = mwrap_libfuse_capture::value_FUSE_SET_ATTR_MTIME_NOW;
inline constexpr auto FUSE_SET_ATTR_OPEN = mwrap_libfuse_capture::value_FUSE_SET_ATTR_OPEN;
inline constexpr auto FUSE_SET_ATTR_SIZE = mwrap_libfuse_capture::value_FUSE_SET_ATTR_SIZE;
inline constexpr auto FUSE_SET_ATTR_TIMES_SET = mwrap_libfuse_capture::value_FUSE_SET_ATTR_TIMES_SET;
inline constexpr auto FUSE_SET_ATTR_TOUCH = mwrap_libfuse_capture::value_FUSE_SET_ATTR_TOUCH;
inline constexpr auto FUSE_SET_ATTR_UID = mwrap_libfuse_capture::value_FUSE_SET_ATTR_UID;
inline constexpr auto FUSE_VERSION = mwrap_libfuse_capture::value_FUSE_VERSION;

// The macros that call into the library. Upstream's static inline bodies, written over the same functions.
inline int fuse_main(int argc, char** argv, const ::fuse_operations* op, void* user_data) {
    ::libfuse_version version{FUSE_MAJOR_VERSION, FUSE_MINOR_VERSION, FUSE_HOTFIX_VERSION, 0};
    return ::fuse_main_real_versioned(argc, argv, op, sizeof(*op), &version, user_data);
}
inline ::fuse* fuse_new(::fuse_args* args, const ::fuse_operations* op, std::size_t op_size, void* user_data) {
    ::libfuse_version version{FUSE_MAJOR_VERSION, FUSE_MINOR_VERSION, FUSE_HOTFIX_VERSION, 0};
    return ::_fuse_new_31(args, op, op_size, &version, user_data);
}
inline ::fuse_session* fuse_session_new(::fuse_args* args, const ::fuse_lowlevel_ops* op, std::size_t op_size,
                                        void* user_data) {
    ::libfuse_version version{FUSE_MAJOR_VERSION, FUSE_MINOR_VERSION, FUSE_HOTFIX_VERSION, 0};
    return ::fuse_session_new_versioned(args, op, op_size, &version, user_data);
}
inline int fuse_session_custom_io(::fuse_session* se, const ::fuse_custom_io* io, std::size_t op_size, int fd) {
    return ::fuse_session_custom_io_317(se, io, op_size, fd);
}
inline int fuse_loop_mt(::fuse* f, ::fuse_loop_config* config) { return ::fuse_loop_mt_312(f, config); }
inline int fuse_session_loop_mt(::fuse_session* se, ::fuse_loop_config* config) {
    return ::fuse_session_loop_mt_312(se, config);
}
inline int fuse_parse_cmdline(::fuse_args* args, ::fuse_cmdline_opts* opts) {
    return ::fuse_parse_cmdline_312(args, opts);
}
// Initializers.
constexpr ::fuse_args FUSE_ARGS_INIT(int argc, char** argv) { return {argc, argv, 0}; }
constexpr ::fuse_opt FUSE_OPT_KEY(const char* templ, int key) { return {templ, -1U, key}; }
inline ::fuse_bufvec FUSE_BUFVEC_INIT(std::size_t size) {
    ::fuse_bufvec vector{};
    vector.count = 1;
    vector.buf[0].size = size;
    vector.buf[0].fd = -1;
    return vector;
}
constexpr int FUSE_MAKE_VERSION(int major, int minor) { return major * 100 + minor; }
}  // namespace mcpplibs::mwrap::libfuse::macros
