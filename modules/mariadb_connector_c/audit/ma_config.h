/* <ma_config.h>, which upstream's configure writes: what it finds on Linux, macOS and Windows (64-bit). */
#ifndef MWRAP_MA_CONFIG_H
#define MWRAP_MA_CONFIG_H

#define HAVE_evp_pkey 1
#define HAVE_SETLOCALE 1
#define HAVE_FCNTL_H 1
#define HAVE_FLOAT_H 1
#define HAVE_LIMITS_H 1
#define HAVE_STDDEF_H 1
#define HAVE_STDINT_H 1
#define HAVE_STDLIB_H 1
#define HAVE_STRING_H 1
#define HAVE_SYS_STAT_H 1
#define HAVE_SYS_TYPES_H 1
#define HAVE_MEMCPY 1

#if !defined(_WIN32)
#define HAVE_ALLOCA_H 1
#define HAVE_NL_LANGINFO 1
#define HAVE_DLFCN_H 1
#define HAVE_PWD_H 1
#define HAVE_SYS_IOCTL_H 1
#define HAVE_SYS_SELECT_H 1
#define HAVE_SYS_SOCKET_H 1
#define HAVE_SYS_UN_H 1
#define HAVE_UNISTD_H 1
#define HAVE_DLERROR 1
#define HAVE_DLOPEN 1
#define HAVE_GETPWUID 1
#define HAVE_POLL 1
#endif

#if defined(__linux__)
#define HAVE_LINUX_LIMITS_H 1
#define HAVE_UCONTEXT_H 1
#define HAVE_CUSERID 1
#endif

/* The sizes: LP64 on Linux and macOS, LLP64 on Windows. */
#define SIZEOF_CHARP 8
#define SIZEOF_INT 4
#define SIZEOF_LONG_LONG 8
#define SIZEOF_SIZE_T 8
#define SIZEOF_UINT 4
#define SIZEOF_USHORT 2
#if defined(_WIN32)
#define SIZEOF_LONG 4
#define SIZEOF_ULONG 4
#define SOCKET_SIZE_TYPE int
#else
#define SIZEOF_LONG 8
#define SIZEOF_ULONG 8
#define SOCKET_SIZE_TYPE socklen_t
#endif
#define HAVE_CHARP 1
#define HAVE_INT 1
#define HAVE_LONG 1
#define HAVE_LONG_LONG 1
#define HAVE_SIZE_T 1
#define HAVE_UINT 1
#define HAVE_USHORT 1
#define HAVE_ULONG 1

#define LOCAL_INFILE_MODE_OFF  0
#define LOCAL_INFILE_MODE_ON   1
#define LOCAL_INFILE_MODE_AUTO 2
#define ENABLED_LOCAL_INFILE LOCAL_INFILE_MODE_AUTO

#define MARIADB_DEFAULT_CHARSET "utf8mb4"

#define DEFAULT_SSL_VERIFY_SERVER_CERT 1

#endif
