// mcpplibs.mwrap.liburing.macros — the constants and computing macros of <liburing.h> and the headers it
// includes, under their original names in mcpplibs::mwrap::liburing::macros (a named module cannot export a
// macro), and the barrier functions of <liburing/barrier.h> under their global names.
module;
#include <liburing.h>
#include <liburing/io_uring.h>
#include <liburing/io_uring/query.h>
#include <liburing/io_uring/bpf_filter.h>
#include <liburing/barrier.h>
#include <liburing/io_uring_version.h>

namespace mwrap_liburing_capture {
inline constexpr auto value_IORING_ACCEPT_DONTWAIT = (IORING_ACCEPT_DONTWAIT);
inline constexpr auto value_IORING_ACCEPT_MULTISHOT = (IORING_ACCEPT_MULTISHOT);
inline constexpr auto value_IORING_ACCEPT_POLL_FIRST = (IORING_ACCEPT_POLL_FIRST);
inline constexpr auto value_IORING_ASYNC_CANCEL_ALL = (IORING_ASYNC_CANCEL_ALL);
inline constexpr auto value_IORING_ASYNC_CANCEL_ANY = (IORING_ASYNC_CANCEL_ANY);
inline constexpr auto value_IORING_ASYNC_CANCEL_FD = (IORING_ASYNC_CANCEL_FD);
inline constexpr auto value_IORING_ASYNC_CANCEL_FD_FIXED = (IORING_ASYNC_CANCEL_FD_FIXED);
inline constexpr auto value_IORING_ASYNC_CANCEL_OP = (IORING_ASYNC_CANCEL_OP);
inline constexpr auto value_IORING_ASYNC_CANCEL_USERDATA = (IORING_ASYNC_CANCEL_USERDATA);
inline constexpr auto value_IORING_CQE_BUFFER_SHIFT = (IORING_CQE_BUFFER_SHIFT);
inline constexpr auto value_IORING_CQE_F_32 = (IORING_CQE_F_32);
inline constexpr auto value_IORING_CQE_F_BUFFER = (IORING_CQE_F_BUFFER);
inline constexpr auto value_IORING_CQE_F_BUF_MORE = (IORING_CQE_F_BUF_MORE);
inline constexpr auto value_IORING_CQE_F_MORE = (IORING_CQE_F_MORE);
inline constexpr auto value_IORING_CQE_F_NOTIF = (IORING_CQE_F_NOTIF);
inline constexpr auto value_IORING_CQE_F_SKIP = (IORING_CQE_F_SKIP);
inline constexpr auto value_IORING_CQE_F_SOCK_NONEMPTY = (IORING_CQE_F_SOCK_NONEMPTY);
inline constexpr auto value_IORING_CQE_F_TSTAMP_HW = (IORING_CQE_F_TSTAMP_HW);
inline constexpr auto value_IORING_CQ_EVENTFD_DISABLED = (IORING_CQ_EVENTFD_DISABLED);
inline constexpr auto value_IORING_ENTER_ABS_TIMER = (IORING_ENTER_ABS_TIMER);
inline constexpr auto value_IORING_ENTER_EXT_ARG = (IORING_ENTER_EXT_ARG);
inline constexpr auto value_IORING_ENTER_EXT_ARG_REG = (IORING_ENTER_EXT_ARG_REG);
inline constexpr auto value_IORING_ENTER_GETEVENTS = (IORING_ENTER_GETEVENTS);
inline constexpr auto value_IORING_ENTER_NO_IOWAIT = (IORING_ENTER_NO_IOWAIT);
inline constexpr auto value_IORING_ENTER_REGISTERED_RING = (IORING_ENTER_REGISTERED_RING);
inline constexpr auto value_IORING_ENTER_SQ_WAIT = (IORING_ENTER_SQ_WAIT);
inline constexpr auto value_IORING_ENTER_SQ_WAKEUP = (IORING_ENTER_SQ_WAKEUP);
inline constexpr auto value_IORING_FEAT_CQE_SKIP = (IORING_FEAT_CQE_SKIP);
inline constexpr auto value_IORING_FEAT_CUR_PERSONALITY = (IORING_FEAT_CUR_PERSONALITY);
inline constexpr auto value_IORING_FEAT_EXT_ARG = (IORING_FEAT_EXT_ARG);
inline constexpr auto value_IORING_FEAT_FAST_POLL = (IORING_FEAT_FAST_POLL);
inline constexpr auto value_IORING_FEAT_LINKED_FILE = (IORING_FEAT_LINKED_FILE);
inline constexpr auto value_IORING_FEAT_MIN_TIMEOUT = (IORING_FEAT_MIN_TIMEOUT);
inline constexpr auto value_IORING_FEAT_NATIVE_WORKERS = (IORING_FEAT_NATIVE_WORKERS);
inline constexpr auto value_IORING_FEAT_NODROP = (IORING_FEAT_NODROP);
inline constexpr auto value_IORING_FEAT_NO_IOWAIT = (IORING_FEAT_NO_IOWAIT);
inline constexpr auto value_IORING_FEAT_POLL_32BITS = (IORING_FEAT_POLL_32BITS);
inline constexpr auto value_IORING_FEAT_RECVSEND_BUNDLE = (IORING_FEAT_RECVSEND_BUNDLE);
inline constexpr auto value_IORING_FEAT_REG_REG_RING = (IORING_FEAT_REG_REG_RING);
inline constexpr auto value_IORING_FEAT_RSRC_TAGS = (IORING_FEAT_RSRC_TAGS);
inline constexpr auto value_IORING_FEAT_RW_ATTR = (IORING_FEAT_RW_ATTR);
inline constexpr auto value_IORING_FEAT_RW_CUR_POS = (IORING_FEAT_RW_CUR_POS);
inline constexpr auto value_IORING_FEAT_SINGLE_MMAP = (IORING_FEAT_SINGLE_MMAP);
inline constexpr auto value_IORING_FEAT_SQPOLL_NONFIXED = (IORING_FEAT_SQPOLL_NONFIXED);
inline constexpr auto value_IORING_FEAT_SUBMIT_STABLE = (IORING_FEAT_SUBMIT_STABLE);
inline constexpr auto value_IORING_FILE_INDEX_ALLOC = (IORING_FILE_INDEX_ALLOC);
inline constexpr auto value_IORING_FIXED_FD_NO_CLOEXEC = (IORING_FIXED_FD_NO_CLOEXEC);
inline constexpr auto value_IORING_FSYNC_DATASYNC = (IORING_FSYNC_DATASYNC);
inline constexpr auto value_IORING_LINK_TIMEOUT_UPDATE = (IORING_LINK_TIMEOUT_UPDATE);
inline constexpr auto value_IORING_MSG_RING_CQE_SKIP = (IORING_MSG_RING_CQE_SKIP);
inline constexpr auto value_IORING_MSG_RING_FLAGS_PASS = (IORING_MSG_RING_FLAGS_PASS);
inline constexpr auto value_IORING_NOP_CQE32 = (IORING_NOP_CQE32);
inline constexpr auto value_IORING_NOP_INJECT_RESULT = (IORING_NOP_INJECT_RESULT);
inline constexpr auto value_IORING_NOTIF_USAGE_ZC_COPIED = (IORING_NOTIF_USAGE_ZC_COPIED);
inline constexpr auto value_IORING_OFF_CQ_RING = (IORING_OFF_CQ_RING);
inline constexpr auto value_IORING_OFF_MMAP_MASK = (IORING_OFF_MMAP_MASK);
inline constexpr auto value_IORING_OFF_PBUF_RING = (IORING_OFF_PBUF_RING);
inline constexpr auto value_IORING_OFF_PBUF_SHIFT = (IORING_OFF_PBUF_SHIFT);
inline constexpr auto value_IORING_OFF_SQES = (IORING_OFF_SQES);
inline constexpr auto value_IORING_OFF_SQ_RING = (IORING_OFF_SQ_RING);
inline constexpr auto value_IORING_POLL_ADD_LEVEL = (IORING_POLL_ADD_LEVEL);
inline constexpr auto value_IORING_POLL_ADD_MULTI = (IORING_POLL_ADD_MULTI);
inline constexpr auto value_IORING_POLL_UPDATE_EVENTS = (IORING_POLL_UPDATE_EVENTS);
inline constexpr auto value_IORING_POLL_UPDATE_USER_DATA = (IORING_POLL_UPDATE_USER_DATA);
inline constexpr auto value_IORING_RECVSEND_BUNDLE = (IORING_RECVSEND_BUNDLE);
inline constexpr auto value_IORING_RECVSEND_FIXED_BUF = (IORING_RECVSEND_FIXED_BUF);
inline constexpr auto value_IORING_RECVSEND_POLL_FIRST = (IORING_RECVSEND_POLL_FIRST);
inline constexpr auto value_IORING_RECV_MULTISHOT = (IORING_RECV_MULTISHOT);
inline constexpr auto value_IORING_REGISTER_FILES_SKIP = (IORING_REGISTER_FILES_SKIP);
inline constexpr auto value_IORING_RSRC_REGISTER_SPARSE = (IORING_RSRC_REGISTER_SPARSE);
inline constexpr auto value_IORING_RW_ATTR_FLAG_PI = (IORING_RW_ATTR_FLAG_PI);
inline constexpr auto value_IORING_SEND_VECTORIZED = (IORING_SEND_VECTORIZED);
inline constexpr auto value_IORING_SEND_ZC_REPORT_USAGE = (IORING_SEND_ZC_REPORT_USAGE);
inline constexpr auto value_IORING_SETUP_ATTACH_WQ = (IORING_SETUP_ATTACH_WQ);
inline constexpr auto value_IORING_SETUP_CLAMP = (IORING_SETUP_CLAMP);
inline constexpr auto value_IORING_SETUP_COOP_TASKRUN = (IORING_SETUP_COOP_TASKRUN);
inline constexpr auto value_IORING_SETUP_CQE32 = (IORING_SETUP_CQE32);
inline constexpr auto value_IORING_SETUP_CQE_MIXED = (IORING_SETUP_CQE_MIXED);
inline constexpr auto value_IORING_SETUP_CQSIZE = (IORING_SETUP_CQSIZE);
inline constexpr auto value_IORING_SETUP_DEFER_TASKRUN = (IORING_SETUP_DEFER_TASKRUN);
inline constexpr auto value_IORING_SETUP_HYBRID_IOPOLL = (IORING_SETUP_HYBRID_IOPOLL);
inline constexpr auto value_IORING_SETUP_IOPOLL = (IORING_SETUP_IOPOLL);
inline constexpr auto value_IORING_SETUP_NO_MMAP = (IORING_SETUP_NO_MMAP);
inline constexpr auto value_IORING_SETUP_NO_SQARRAY = (IORING_SETUP_NO_SQARRAY);
inline constexpr auto value_IORING_SETUP_REGISTERED_FD_ONLY = (IORING_SETUP_REGISTERED_FD_ONLY);
inline constexpr auto value_IORING_SETUP_R_DISABLED = (IORING_SETUP_R_DISABLED);
inline constexpr auto value_IORING_SETUP_SINGLE_ISSUER = (IORING_SETUP_SINGLE_ISSUER);
inline constexpr auto value_IORING_SETUP_SQE128 = (IORING_SETUP_SQE128);
inline constexpr auto value_IORING_SETUP_SQE_MIXED = (IORING_SETUP_SQE_MIXED);
inline constexpr auto value_IORING_SETUP_SQPOLL = (IORING_SETUP_SQPOLL);
inline constexpr auto value_IORING_SETUP_SQ_AFF = (IORING_SETUP_SQ_AFF);
inline constexpr auto value_IORING_SETUP_SQ_REWIND = (IORING_SETUP_SQ_REWIND);
inline constexpr auto value_IORING_SETUP_SUBMIT_ALL = (IORING_SETUP_SUBMIT_ALL);
inline constexpr auto value_IORING_SETUP_TASKRUN_FLAG = (IORING_SETUP_TASKRUN_FLAG);
inline constexpr auto value_IORING_SQ_CQ_OVERFLOW = (IORING_SQ_CQ_OVERFLOW);
inline constexpr auto value_IORING_SQ_NEED_WAKEUP = (IORING_SQ_NEED_WAKEUP);
inline constexpr auto value_IORING_SQ_TASKRUN = (IORING_SQ_TASKRUN);
inline constexpr auto value_IORING_TIMEOUT_ABS = (IORING_TIMEOUT_ABS);
inline constexpr auto value_IORING_TIMEOUT_BOOTTIME = (IORING_TIMEOUT_BOOTTIME);
inline constexpr auto value_IORING_TIMEOUT_CLOCK_MASK = (IORING_TIMEOUT_CLOCK_MASK);
inline constexpr auto value_IORING_TIMEOUT_ETIME_SUCCESS = (IORING_TIMEOUT_ETIME_SUCCESS);
inline constexpr auto value_IORING_TIMEOUT_IMMEDIATE_ARG = (IORING_TIMEOUT_IMMEDIATE_ARG);
inline constexpr auto value_IORING_TIMEOUT_MULTISHOT = (IORING_TIMEOUT_MULTISHOT);
inline constexpr auto value_IORING_TIMEOUT_REALTIME = (IORING_TIMEOUT_REALTIME);
inline constexpr auto value_IORING_TIMEOUT_UPDATE = (IORING_TIMEOUT_UPDATE);
inline constexpr auto value_IORING_TIMEOUT_UPDATE_MASK = (IORING_TIMEOUT_UPDATE_MASK);
inline constexpr auto value_IORING_TIMESTAMP_HW_SHIFT = (IORING_TIMESTAMP_HW_SHIFT);
inline constexpr auto value_IORING_TIMESTAMP_TYPE_SHIFT = (IORING_TIMESTAMP_TYPE_SHIFT);
inline constexpr auto value_IORING_URING_CMD_FIXED = (IORING_URING_CMD_FIXED);
inline constexpr auto value_IORING_URING_CMD_MASK = (IORING_URING_CMD_MASK);
inline constexpr auto value_IORING_ZCRX_AREA_MASK = (IORING_ZCRX_AREA_MASK);
inline constexpr auto value_IORING_ZCRX_AREA_SHIFT = (IORING_ZCRX_AREA_SHIFT);
inline constexpr auto value_IOSQE_ASYNC = (IOSQE_ASYNC);
inline constexpr auto value_IOSQE_BUFFER_SELECT = (IOSQE_BUFFER_SELECT);
inline constexpr auto value_IOSQE_CQE_SKIP_SUCCESS = (IOSQE_CQE_SKIP_SUCCESS);
inline constexpr auto value_IOSQE_FIXED_FILE = (IOSQE_FIXED_FILE);
inline constexpr auto value_IOSQE_IO_DRAIN = (IOSQE_IO_DRAIN);
inline constexpr auto value_IOSQE_IO_HARDLINK = (IOSQE_IO_HARDLINK);
inline constexpr auto value_IOSQE_IO_LINK = (IOSQE_IO_LINK);
inline constexpr auto value_IO_URING_OP_SUPPORTED = (IO_URING_OP_SUPPORTED);
inline constexpr auto value_IO_URING_VERSION_MAJOR = (IO_URING_VERSION_MAJOR);
inline constexpr auto value_IO_URING_VERSION_MINOR = (IO_URING_VERSION_MINOR);
inline constexpr auto value_LIBURING_UDATA_TIMEOUT = (LIBURING_UDATA_TIMEOUT);
inline constexpr auto value_SPLICE_F_FD_IN_FIXED = (SPLICE_F_FD_IN_FIXED);
inline constexpr auto value___NR_io_uring_enter = (__NR_io_uring_enter);
inline constexpr auto value___NR_io_uring_register = (__NR_io_uring_register);
inline constexpr auto value___NR_io_uring_setup = (__NR_io_uring_setup);
}  // namespace mwrap_liburing_capture

#undef IORING_ACCEPT_DONTWAIT
#undef IORING_ACCEPT_MULTISHOT
#undef IORING_ACCEPT_POLL_FIRST
#undef IORING_ASYNC_CANCEL_ALL
#undef IORING_ASYNC_CANCEL_ANY
#undef IORING_ASYNC_CANCEL_FD
#undef IORING_ASYNC_CANCEL_FD_FIXED
#undef IORING_ASYNC_CANCEL_OP
#undef IORING_ASYNC_CANCEL_USERDATA
#undef IORING_CQE_BUFFER_SHIFT
#undef IORING_CQE_F_32
#undef IORING_CQE_F_BUFFER
#undef IORING_CQE_F_BUF_MORE
#undef IORING_CQE_F_MORE
#undef IORING_CQE_F_NOTIF
#undef IORING_CQE_F_SKIP
#undef IORING_CQE_F_SOCK_NONEMPTY
#undef IORING_CQE_F_TSTAMP_HW
#undef IORING_CQ_EVENTFD_DISABLED
#undef IORING_ENTER_ABS_TIMER
#undef IORING_ENTER_EXT_ARG
#undef IORING_ENTER_EXT_ARG_REG
#undef IORING_ENTER_GETEVENTS
#undef IORING_ENTER_NO_IOWAIT
#undef IORING_ENTER_REGISTERED_RING
#undef IORING_ENTER_SQ_WAIT
#undef IORING_ENTER_SQ_WAKEUP
#undef IORING_FEAT_CQE_SKIP
#undef IORING_FEAT_CUR_PERSONALITY
#undef IORING_FEAT_EXT_ARG
#undef IORING_FEAT_FAST_POLL
#undef IORING_FEAT_LINKED_FILE
#undef IORING_FEAT_MIN_TIMEOUT
#undef IORING_FEAT_NATIVE_WORKERS
#undef IORING_FEAT_NODROP
#undef IORING_FEAT_NO_IOWAIT
#undef IORING_FEAT_POLL_32BITS
#undef IORING_FEAT_RECVSEND_BUNDLE
#undef IORING_FEAT_REG_REG_RING
#undef IORING_FEAT_RSRC_TAGS
#undef IORING_FEAT_RW_ATTR
#undef IORING_FEAT_RW_CUR_POS
#undef IORING_FEAT_SINGLE_MMAP
#undef IORING_FEAT_SQPOLL_NONFIXED
#undef IORING_FEAT_SUBMIT_STABLE
#undef IORING_FILE_INDEX_ALLOC
#undef IORING_FIXED_FD_NO_CLOEXEC
#undef IORING_FSYNC_DATASYNC
#undef IORING_LINK_TIMEOUT_UPDATE
#undef IORING_MSG_RING_CQE_SKIP
#undef IORING_MSG_RING_FLAGS_PASS
#undef IORING_NOP_CQE32
#undef IORING_NOP_INJECT_RESULT
#undef IORING_NOTIF_USAGE_ZC_COPIED
#undef IORING_OFF_CQ_RING
#undef IORING_OFF_MMAP_MASK
#undef IORING_OFF_PBUF_RING
#undef IORING_OFF_PBUF_SHIFT
#undef IORING_OFF_SQES
#undef IORING_OFF_SQ_RING
#undef IORING_POLL_ADD_LEVEL
#undef IORING_POLL_ADD_MULTI
#undef IORING_POLL_UPDATE_EVENTS
#undef IORING_POLL_UPDATE_USER_DATA
#undef IORING_RECVSEND_BUNDLE
#undef IORING_RECVSEND_FIXED_BUF
#undef IORING_RECVSEND_POLL_FIRST
#undef IORING_RECV_MULTISHOT
#undef IORING_REGISTER_FILES_SKIP
#undef IORING_RSRC_REGISTER_SPARSE
#undef IORING_RW_ATTR_FLAG_PI
#undef IORING_SEND_VECTORIZED
#undef IORING_SEND_ZC_REPORT_USAGE
#undef IORING_SETUP_ATTACH_WQ
#undef IORING_SETUP_CLAMP
#undef IORING_SETUP_COOP_TASKRUN
#undef IORING_SETUP_CQE32
#undef IORING_SETUP_CQE_MIXED
#undef IORING_SETUP_CQSIZE
#undef IORING_SETUP_DEFER_TASKRUN
#undef IORING_SETUP_HYBRID_IOPOLL
#undef IORING_SETUP_IOPOLL
#undef IORING_SETUP_NO_MMAP
#undef IORING_SETUP_NO_SQARRAY
#undef IORING_SETUP_REGISTERED_FD_ONLY
#undef IORING_SETUP_R_DISABLED
#undef IORING_SETUP_SINGLE_ISSUER
#undef IORING_SETUP_SQE128
#undef IORING_SETUP_SQE_MIXED
#undef IORING_SETUP_SQPOLL
#undef IORING_SETUP_SQ_AFF
#undef IORING_SETUP_SQ_REWIND
#undef IORING_SETUP_SUBMIT_ALL
#undef IORING_SETUP_TASKRUN_FLAG
#undef IORING_SQ_CQ_OVERFLOW
#undef IORING_SQ_NEED_WAKEUP
#undef IORING_SQ_TASKRUN
#undef IORING_TIMEOUT_ABS
#undef IORING_TIMEOUT_BOOTTIME
#undef IORING_TIMEOUT_CLOCK_MASK
#undef IORING_TIMEOUT_ETIME_SUCCESS
#undef IORING_TIMEOUT_IMMEDIATE_ARG
#undef IORING_TIMEOUT_MULTISHOT
#undef IORING_TIMEOUT_REALTIME
#undef IORING_TIMEOUT_UPDATE
#undef IORING_TIMEOUT_UPDATE_MASK
#undef IORING_TIMESTAMP_HW_SHIFT
#undef IORING_TIMESTAMP_TYPE_SHIFT
#undef IORING_URING_CMD_FIXED
#undef IORING_URING_CMD_MASK
#undef IORING_ZCRX_AREA_MASK
#undef IORING_ZCRX_AREA_SHIFT
#undef IOSQE_ASYNC
#undef IOSQE_BUFFER_SELECT
#undef IOSQE_CQE_SKIP_SUCCESS
#undef IOSQE_FIXED_FILE
#undef IOSQE_IO_DRAIN
#undef IOSQE_IO_HARDLINK
#undef IOSQE_IO_LINK
#undef IO_URING_OP_SUPPORTED
#undef IO_URING_VERSION_MAJOR
#undef IO_URING_VERSION_MINOR
#undef LIBURING_UDATA_TIMEOUT
#undef SPLICE_F_FD_IN_FIXED
#undef __NR_io_uring_enter
#undef __NR_io_uring_register
#undef __NR_io_uring_setup

#undef IO_URING_CHECK_VERSION
#undef uring_likely
#undef uring_unlikely

export module mcpplibs.mwrap.liburing.macros;

export namespace mcpplibs::mwrap::liburing::macros {
inline constexpr auto IORING_ACCEPT_DONTWAIT = mwrap_liburing_capture::value_IORING_ACCEPT_DONTWAIT;
inline constexpr auto IORING_ACCEPT_MULTISHOT = mwrap_liburing_capture::value_IORING_ACCEPT_MULTISHOT;
inline constexpr auto IORING_ACCEPT_POLL_FIRST = mwrap_liburing_capture::value_IORING_ACCEPT_POLL_FIRST;
inline constexpr auto IORING_ASYNC_CANCEL_ALL = mwrap_liburing_capture::value_IORING_ASYNC_CANCEL_ALL;
inline constexpr auto IORING_ASYNC_CANCEL_ANY = mwrap_liburing_capture::value_IORING_ASYNC_CANCEL_ANY;
inline constexpr auto IORING_ASYNC_CANCEL_FD = mwrap_liburing_capture::value_IORING_ASYNC_CANCEL_FD;
inline constexpr auto IORING_ASYNC_CANCEL_FD_FIXED = mwrap_liburing_capture::value_IORING_ASYNC_CANCEL_FD_FIXED;
inline constexpr auto IORING_ASYNC_CANCEL_OP = mwrap_liburing_capture::value_IORING_ASYNC_CANCEL_OP;
inline constexpr auto IORING_ASYNC_CANCEL_USERDATA = mwrap_liburing_capture::value_IORING_ASYNC_CANCEL_USERDATA;
inline constexpr auto IORING_CQE_BUFFER_SHIFT = mwrap_liburing_capture::value_IORING_CQE_BUFFER_SHIFT;
inline constexpr auto IORING_CQE_F_32 = mwrap_liburing_capture::value_IORING_CQE_F_32;
inline constexpr auto IORING_CQE_F_BUFFER = mwrap_liburing_capture::value_IORING_CQE_F_BUFFER;
inline constexpr auto IORING_CQE_F_BUF_MORE = mwrap_liburing_capture::value_IORING_CQE_F_BUF_MORE;
inline constexpr auto IORING_CQE_F_MORE = mwrap_liburing_capture::value_IORING_CQE_F_MORE;
inline constexpr auto IORING_CQE_F_NOTIF = mwrap_liburing_capture::value_IORING_CQE_F_NOTIF;
inline constexpr auto IORING_CQE_F_SKIP = mwrap_liburing_capture::value_IORING_CQE_F_SKIP;
inline constexpr auto IORING_CQE_F_SOCK_NONEMPTY = mwrap_liburing_capture::value_IORING_CQE_F_SOCK_NONEMPTY;
inline constexpr auto IORING_CQE_F_TSTAMP_HW = mwrap_liburing_capture::value_IORING_CQE_F_TSTAMP_HW;
inline constexpr auto IORING_CQ_EVENTFD_DISABLED = mwrap_liburing_capture::value_IORING_CQ_EVENTFD_DISABLED;
inline constexpr auto IORING_ENTER_ABS_TIMER = mwrap_liburing_capture::value_IORING_ENTER_ABS_TIMER;
inline constexpr auto IORING_ENTER_EXT_ARG = mwrap_liburing_capture::value_IORING_ENTER_EXT_ARG;
inline constexpr auto IORING_ENTER_EXT_ARG_REG = mwrap_liburing_capture::value_IORING_ENTER_EXT_ARG_REG;
inline constexpr auto IORING_ENTER_GETEVENTS = mwrap_liburing_capture::value_IORING_ENTER_GETEVENTS;
inline constexpr auto IORING_ENTER_NO_IOWAIT = mwrap_liburing_capture::value_IORING_ENTER_NO_IOWAIT;
inline constexpr auto IORING_ENTER_REGISTERED_RING = mwrap_liburing_capture::value_IORING_ENTER_REGISTERED_RING;
inline constexpr auto IORING_ENTER_SQ_WAIT = mwrap_liburing_capture::value_IORING_ENTER_SQ_WAIT;
inline constexpr auto IORING_ENTER_SQ_WAKEUP = mwrap_liburing_capture::value_IORING_ENTER_SQ_WAKEUP;
inline constexpr auto IORING_FEAT_CQE_SKIP = mwrap_liburing_capture::value_IORING_FEAT_CQE_SKIP;
inline constexpr auto IORING_FEAT_CUR_PERSONALITY = mwrap_liburing_capture::value_IORING_FEAT_CUR_PERSONALITY;
inline constexpr auto IORING_FEAT_EXT_ARG = mwrap_liburing_capture::value_IORING_FEAT_EXT_ARG;
inline constexpr auto IORING_FEAT_FAST_POLL = mwrap_liburing_capture::value_IORING_FEAT_FAST_POLL;
inline constexpr auto IORING_FEAT_LINKED_FILE = mwrap_liburing_capture::value_IORING_FEAT_LINKED_FILE;
inline constexpr auto IORING_FEAT_MIN_TIMEOUT = mwrap_liburing_capture::value_IORING_FEAT_MIN_TIMEOUT;
inline constexpr auto IORING_FEAT_NATIVE_WORKERS = mwrap_liburing_capture::value_IORING_FEAT_NATIVE_WORKERS;
inline constexpr auto IORING_FEAT_NODROP = mwrap_liburing_capture::value_IORING_FEAT_NODROP;
inline constexpr auto IORING_FEAT_NO_IOWAIT = mwrap_liburing_capture::value_IORING_FEAT_NO_IOWAIT;
inline constexpr auto IORING_FEAT_POLL_32BITS = mwrap_liburing_capture::value_IORING_FEAT_POLL_32BITS;
inline constexpr auto IORING_FEAT_RECVSEND_BUNDLE = mwrap_liburing_capture::value_IORING_FEAT_RECVSEND_BUNDLE;
inline constexpr auto IORING_FEAT_REG_REG_RING = mwrap_liburing_capture::value_IORING_FEAT_REG_REG_RING;
inline constexpr auto IORING_FEAT_RSRC_TAGS = mwrap_liburing_capture::value_IORING_FEAT_RSRC_TAGS;
inline constexpr auto IORING_FEAT_RW_ATTR = mwrap_liburing_capture::value_IORING_FEAT_RW_ATTR;
inline constexpr auto IORING_FEAT_RW_CUR_POS = mwrap_liburing_capture::value_IORING_FEAT_RW_CUR_POS;
inline constexpr auto IORING_FEAT_SINGLE_MMAP = mwrap_liburing_capture::value_IORING_FEAT_SINGLE_MMAP;
inline constexpr auto IORING_FEAT_SQPOLL_NONFIXED = mwrap_liburing_capture::value_IORING_FEAT_SQPOLL_NONFIXED;
inline constexpr auto IORING_FEAT_SUBMIT_STABLE = mwrap_liburing_capture::value_IORING_FEAT_SUBMIT_STABLE;
inline constexpr auto IORING_FILE_INDEX_ALLOC = mwrap_liburing_capture::value_IORING_FILE_INDEX_ALLOC;
inline constexpr auto IORING_FIXED_FD_NO_CLOEXEC = mwrap_liburing_capture::value_IORING_FIXED_FD_NO_CLOEXEC;
inline constexpr auto IORING_FSYNC_DATASYNC = mwrap_liburing_capture::value_IORING_FSYNC_DATASYNC;
inline constexpr auto IORING_LINK_TIMEOUT_UPDATE = mwrap_liburing_capture::value_IORING_LINK_TIMEOUT_UPDATE;
inline constexpr auto IORING_MSG_RING_CQE_SKIP = mwrap_liburing_capture::value_IORING_MSG_RING_CQE_SKIP;
inline constexpr auto IORING_MSG_RING_FLAGS_PASS = mwrap_liburing_capture::value_IORING_MSG_RING_FLAGS_PASS;
inline constexpr auto IORING_NOP_CQE32 = mwrap_liburing_capture::value_IORING_NOP_CQE32;
inline constexpr auto IORING_NOP_INJECT_RESULT = mwrap_liburing_capture::value_IORING_NOP_INJECT_RESULT;
inline constexpr auto IORING_NOTIF_USAGE_ZC_COPIED = mwrap_liburing_capture::value_IORING_NOTIF_USAGE_ZC_COPIED;
inline constexpr auto IORING_OFF_CQ_RING = mwrap_liburing_capture::value_IORING_OFF_CQ_RING;
inline constexpr auto IORING_OFF_MMAP_MASK = mwrap_liburing_capture::value_IORING_OFF_MMAP_MASK;
inline constexpr auto IORING_OFF_PBUF_RING = mwrap_liburing_capture::value_IORING_OFF_PBUF_RING;
inline constexpr auto IORING_OFF_PBUF_SHIFT = mwrap_liburing_capture::value_IORING_OFF_PBUF_SHIFT;
inline constexpr auto IORING_OFF_SQES = mwrap_liburing_capture::value_IORING_OFF_SQES;
inline constexpr auto IORING_OFF_SQ_RING = mwrap_liburing_capture::value_IORING_OFF_SQ_RING;
inline constexpr auto IORING_POLL_ADD_LEVEL = mwrap_liburing_capture::value_IORING_POLL_ADD_LEVEL;
inline constexpr auto IORING_POLL_ADD_MULTI = mwrap_liburing_capture::value_IORING_POLL_ADD_MULTI;
inline constexpr auto IORING_POLL_UPDATE_EVENTS = mwrap_liburing_capture::value_IORING_POLL_UPDATE_EVENTS;
inline constexpr auto IORING_POLL_UPDATE_USER_DATA = mwrap_liburing_capture::value_IORING_POLL_UPDATE_USER_DATA;
inline constexpr auto IORING_RECVSEND_BUNDLE = mwrap_liburing_capture::value_IORING_RECVSEND_BUNDLE;
inline constexpr auto IORING_RECVSEND_FIXED_BUF = mwrap_liburing_capture::value_IORING_RECVSEND_FIXED_BUF;
inline constexpr auto IORING_RECVSEND_POLL_FIRST = mwrap_liburing_capture::value_IORING_RECVSEND_POLL_FIRST;
inline constexpr auto IORING_RECV_MULTISHOT = mwrap_liburing_capture::value_IORING_RECV_MULTISHOT;
inline constexpr auto IORING_REGISTER_FILES_SKIP = mwrap_liburing_capture::value_IORING_REGISTER_FILES_SKIP;
inline constexpr auto IORING_RSRC_REGISTER_SPARSE = mwrap_liburing_capture::value_IORING_RSRC_REGISTER_SPARSE;
inline constexpr auto IORING_RW_ATTR_FLAG_PI = mwrap_liburing_capture::value_IORING_RW_ATTR_FLAG_PI;
inline constexpr auto IORING_SEND_VECTORIZED = mwrap_liburing_capture::value_IORING_SEND_VECTORIZED;
inline constexpr auto IORING_SEND_ZC_REPORT_USAGE = mwrap_liburing_capture::value_IORING_SEND_ZC_REPORT_USAGE;
inline constexpr auto IORING_SETUP_ATTACH_WQ = mwrap_liburing_capture::value_IORING_SETUP_ATTACH_WQ;
inline constexpr auto IORING_SETUP_CLAMP = mwrap_liburing_capture::value_IORING_SETUP_CLAMP;
inline constexpr auto IORING_SETUP_COOP_TASKRUN = mwrap_liburing_capture::value_IORING_SETUP_COOP_TASKRUN;
inline constexpr auto IORING_SETUP_CQE32 = mwrap_liburing_capture::value_IORING_SETUP_CQE32;
inline constexpr auto IORING_SETUP_CQE_MIXED = mwrap_liburing_capture::value_IORING_SETUP_CQE_MIXED;
inline constexpr auto IORING_SETUP_CQSIZE = mwrap_liburing_capture::value_IORING_SETUP_CQSIZE;
inline constexpr auto IORING_SETUP_DEFER_TASKRUN = mwrap_liburing_capture::value_IORING_SETUP_DEFER_TASKRUN;
inline constexpr auto IORING_SETUP_HYBRID_IOPOLL = mwrap_liburing_capture::value_IORING_SETUP_HYBRID_IOPOLL;
inline constexpr auto IORING_SETUP_IOPOLL = mwrap_liburing_capture::value_IORING_SETUP_IOPOLL;
inline constexpr auto IORING_SETUP_NO_MMAP = mwrap_liburing_capture::value_IORING_SETUP_NO_MMAP;
inline constexpr auto IORING_SETUP_NO_SQARRAY = mwrap_liburing_capture::value_IORING_SETUP_NO_SQARRAY;
inline constexpr auto IORING_SETUP_REGISTERED_FD_ONLY = mwrap_liburing_capture::value_IORING_SETUP_REGISTERED_FD_ONLY;
inline constexpr auto IORING_SETUP_R_DISABLED = mwrap_liburing_capture::value_IORING_SETUP_R_DISABLED;
inline constexpr auto IORING_SETUP_SINGLE_ISSUER = mwrap_liburing_capture::value_IORING_SETUP_SINGLE_ISSUER;
inline constexpr auto IORING_SETUP_SQE128 = mwrap_liburing_capture::value_IORING_SETUP_SQE128;
inline constexpr auto IORING_SETUP_SQE_MIXED = mwrap_liburing_capture::value_IORING_SETUP_SQE_MIXED;
inline constexpr auto IORING_SETUP_SQPOLL = mwrap_liburing_capture::value_IORING_SETUP_SQPOLL;
inline constexpr auto IORING_SETUP_SQ_AFF = mwrap_liburing_capture::value_IORING_SETUP_SQ_AFF;
inline constexpr auto IORING_SETUP_SQ_REWIND = mwrap_liburing_capture::value_IORING_SETUP_SQ_REWIND;
inline constexpr auto IORING_SETUP_SUBMIT_ALL = mwrap_liburing_capture::value_IORING_SETUP_SUBMIT_ALL;
inline constexpr auto IORING_SETUP_TASKRUN_FLAG = mwrap_liburing_capture::value_IORING_SETUP_TASKRUN_FLAG;
inline constexpr auto IORING_SQ_CQ_OVERFLOW = mwrap_liburing_capture::value_IORING_SQ_CQ_OVERFLOW;
inline constexpr auto IORING_SQ_NEED_WAKEUP = mwrap_liburing_capture::value_IORING_SQ_NEED_WAKEUP;
inline constexpr auto IORING_SQ_TASKRUN = mwrap_liburing_capture::value_IORING_SQ_TASKRUN;
inline constexpr auto IORING_TIMEOUT_ABS = mwrap_liburing_capture::value_IORING_TIMEOUT_ABS;
inline constexpr auto IORING_TIMEOUT_BOOTTIME = mwrap_liburing_capture::value_IORING_TIMEOUT_BOOTTIME;
inline constexpr auto IORING_TIMEOUT_CLOCK_MASK = mwrap_liburing_capture::value_IORING_TIMEOUT_CLOCK_MASK;
inline constexpr auto IORING_TIMEOUT_ETIME_SUCCESS = mwrap_liburing_capture::value_IORING_TIMEOUT_ETIME_SUCCESS;
inline constexpr auto IORING_TIMEOUT_IMMEDIATE_ARG = mwrap_liburing_capture::value_IORING_TIMEOUT_IMMEDIATE_ARG;
inline constexpr auto IORING_TIMEOUT_MULTISHOT = mwrap_liburing_capture::value_IORING_TIMEOUT_MULTISHOT;
inline constexpr auto IORING_TIMEOUT_REALTIME = mwrap_liburing_capture::value_IORING_TIMEOUT_REALTIME;
inline constexpr auto IORING_TIMEOUT_UPDATE = mwrap_liburing_capture::value_IORING_TIMEOUT_UPDATE;
inline constexpr auto IORING_TIMEOUT_UPDATE_MASK = mwrap_liburing_capture::value_IORING_TIMEOUT_UPDATE_MASK;
inline constexpr auto IORING_TIMESTAMP_HW_SHIFT = mwrap_liburing_capture::value_IORING_TIMESTAMP_HW_SHIFT;
inline constexpr auto IORING_TIMESTAMP_TYPE_SHIFT = mwrap_liburing_capture::value_IORING_TIMESTAMP_TYPE_SHIFT;
inline constexpr auto IORING_URING_CMD_FIXED = mwrap_liburing_capture::value_IORING_URING_CMD_FIXED;
inline constexpr auto IORING_URING_CMD_MASK = mwrap_liburing_capture::value_IORING_URING_CMD_MASK;
inline constexpr auto IORING_ZCRX_AREA_MASK = mwrap_liburing_capture::value_IORING_ZCRX_AREA_MASK;
inline constexpr auto IORING_ZCRX_AREA_SHIFT = mwrap_liburing_capture::value_IORING_ZCRX_AREA_SHIFT;
inline constexpr auto IOSQE_ASYNC = mwrap_liburing_capture::value_IOSQE_ASYNC;
inline constexpr auto IOSQE_BUFFER_SELECT = mwrap_liburing_capture::value_IOSQE_BUFFER_SELECT;
inline constexpr auto IOSQE_CQE_SKIP_SUCCESS = mwrap_liburing_capture::value_IOSQE_CQE_SKIP_SUCCESS;
inline constexpr auto IOSQE_FIXED_FILE = mwrap_liburing_capture::value_IOSQE_FIXED_FILE;
inline constexpr auto IOSQE_IO_DRAIN = mwrap_liburing_capture::value_IOSQE_IO_DRAIN;
inline constexpr auto IOSQE_IO_HARDLINK = mwrap_liburing_capture::value_IOSQE_IO_HARDLINK;
inline constexpr auto IOSQE_IO_LINK = mwrap_liburing_capture::value_IOSQE_IO_LINK;
inline constexpr auto IO_URING_OP_SUPPORTED = mwrap_liburing_capture::value_IO_URING_OP_SUPPORTED;
inline constexpr auto IO_URING_VERSION_MAJOR = mwrap_liburing_capture::value_IO_URING_VERSION_MAJOR;
inline constexpr auto IO_URING_VERSION_MINOR = mwrap_liburing_capture::value_IO_URING_VERSION_MINOR;
inline constexpr auto LIBURING_UDATA_TIMEOUT = mwrap_liburing_capture::value_LIBURING_UDATA_TIMEOUT;
inline constexpr auto SPLICE_F_FD_IN_FIXED = mwrap_liburing_capture::value_SPLICE_F_FD_IN_FIXED;
inline constexpr auto __NR_io_uring_enter = mwrap_liburing_capture::value___NR_io_uring_enter;
inline constexpr auto __NR_io_uring_register = mwrap_liburing_capture::value___NR_io_uring_register;
inline constexpr auto __NR_io_uring_setup = mwrap_liburing_capture::value___NR_io_uring_setup;

// True when major.minor is newer than the headers' version, as upstream's macro.
inline constexpr bool IO_URING_CHECK_VERSION(int major, int minor) noexcept {
    return major > IO_URING_VERSION_MAJOR || (major == IO_URING_VERSION_MAJOR && minor > IO_URING_VERSION_MINOR);
}
inline long uring_likely(bool cond) noexcept { return __builtin_expect(cond, 1); }
inline long uring_unlikely(bool cond) noexcept { return __builtin_expect(cond, 0); }
}  // namespace mcpplibs::mwrap::liburing::macros

// <liburing/barrier.h>: macros for a C unit, functions for a C++ one, so they are exported under their own
// global names, as a C++ unit that includes the header has them.
export using ::IO_URING_READ_ONCE;
export using ::IO_URING_WRITE_ONCE;
export using ::io_uring_smp_load_acquire;
export using ::io_uring_smp_mb;
export using ::io_uring_smp_store_release;
