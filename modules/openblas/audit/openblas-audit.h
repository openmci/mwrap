/* For the export audit only, which reads the source headers: what `make install` writes into the installed
   openblas_config.h for Linux on x86_64, and cblas.h's source include of common.h left out (the installed cblas.h
   includes openblas_config.h there). The build takes the installed headers. */
#ifndef MWRAP_OPENBLAS_AUDIT_H
#define MWRAP_OPENBLAS_AUDIT_H
#define COMMON_H
#define OPENBLAS_OS_LINUX 1
#define OPENBLAS_ARCH_X86_64 1
#define OPENBLAS___64BIT__ 1
#define OPENBLAS_NEEDBUNDERSCORE 1
#define OPENBLAS_EXPRECISION
#define OPENBLAS_VERSION " OpenBLAS 0.3.33 "
#include <stddef.h>
#endif
