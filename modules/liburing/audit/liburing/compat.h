/* SPDX-License-Identifier: MIT */
/* What liburing's configure writes after probing the kernel headers, decided by the preprocessor instead. */
#ifndef LIBURING_COMPAT_H
#define LIBURING_COMPAT_H

#include <linux/fs.h> /* __kernel_rwf_t */

#if __has_include(<linux/time_types.h>)
#include <linux/time_types.h>
#else
#include <stdint.h>
struct __kernel_timespec {
	int64_t		tv_sec;
	long long	tv_nsec;
};
#endif
#define UAPI_LINUX_IO_URING_H_SKIP_LINUX_TIME_TYPES_H 1

#if __has_include(<linux/openat2.h>)
#include <linux/openat2.h>
#else
#include <inttypes.h>
struct open_how {
	uint64_t	flags;
	uint64_t	mode;
	uint64_t	resolve;
};
#endif

#include <linux/futex.h>
#ifndef FUTEX_WAITV_MAX
#include <inttypes.h>
#ifndef FUTEX_32
#define FUTEX_32	2
#endif
#define FUTEX_WAITV_MAX	128
struct futex_waitv {
	uint64_t	val;
	uint64_t	uaddr;
	uint32_t	flags;
	uint32_t	__reserved;
};
#endif

#if __has_include(<linux/blkdev.h>)
#include <linux/blkdev.h>
#endif
#ifndef BLOCK_URING_CMD_DISCARD
#include <linux/ioctl.h>
#define BLOCK_URING_CMD_DISCARD		_IO(0x12, 0)
#endif

#endif
