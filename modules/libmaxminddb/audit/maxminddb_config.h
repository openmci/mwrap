/* The generated header of compat.libmaxminddb, for the export audit (the build takes the descriptor's). */
#ifndef MAXMINDDB_CONFIG_H
#define MAXMINDDB_CONFIG_H
#define MMDB_UINT128_USING_MODE 0
#if defined(__SIZEOF_INT128__) && !defined(_MSC_VER)
#  define MMDB_UINT128_IS_BYTE_ARRAY 0
#else
#  define MMDB_UINT128_IS_BYTE_ARRAY 1
#endif
#endif
