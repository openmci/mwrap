/* Written by compat.osqp from upstream's osqp_configure.h.in: upstream's default options. */
#ifndef OSQP_CONFIGURE_H
# define OSQP_CONFIGURE_H

#if defined(_WIN32)
#define IS_WINDOWS
#elif defined(__APPLE__)
#define IS_MAC
#else
#define IS_LINUX
#endif

#define OSQP_ALGEBRA_BUILTIN
#define OSQP_CODEGEN
#define OSQP_ENABLE_DERIVATIVES
#define OSQP_ENABLE_PRINTING
#define OSQP_ENABLE_PROFILING
#define OSQP_ENABLE_INTERRUPT

#if defined(_WIN64) || defined(__LP64__)
#define OSQP_USE_LONG
#endif

#endif
