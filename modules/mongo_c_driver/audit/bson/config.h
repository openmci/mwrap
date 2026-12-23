/* <bson/config.h>, which upstream's configure writes: what it finds on Linux, macOS and Windows. */
#ifndef BSON_CONFIG_H
#define BSON_CONFIG_H

/* The static libraries: no dllimport on Windows. */
#ifndef BSON_STATIC
#define BSON_STATIC
#endif
#ifndef MONGOC_STATIC
#define MONGOC_STATIC
#endif

#define BSON_BYTE_ORDER 1234
#define BSON_HAVE_STDBOOL_H 1
#define BSON_HAVE_STRNLEN 1
#define BSON_HAVE_SNPRINTF 1
#define BSON_HAVE_TIMESPEC 1

#if defined(_WIN32)
#define BSON_OS 2
#else
#define BSON_OS 1
#define BSON_HAVE_CLOCK_GETTIME 1
#define BSON_HAVE_STRINGS_H 1
#define BSON_HAVE_GMTIME_R 1
#define BSON_HAVE_RAND_R 1
#endif

#if defined(__APPLE__)
#define BSON_HAVE_STRLCPY 1
#endif

#endif
