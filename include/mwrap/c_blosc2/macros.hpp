// <mwrap/c_blosc2/macros.hpp> — the tracing and error macros of <blosc2.h>, for a unit that imports
// mcpplibs.mwrap.c_blosc2 (a codec or filter plugin, for one). Include it before the first import. They
// print the message category, file and line, and BLOSC_ERROR and BLOSC_ERROR_NULL return from the caller.
// A unit that includes <blosc2.h> has upstream's own definitions.
#ifndef MWRAP_C_BLOSC2_MACROS_HPP
#define MWRAP_C_BLOSC2_MACROS_HPP

#include <stdio.h>
#include <stdlib.h>

#ifndef BLOSC_TRACE
#define BLOSC_TRACE(cat, msg, ...)                                                         \
    do {                                                                                   \
        const char* __e = getenv("BLOSC_TRACE");                                           \
        if (!__e) { break; }                                                               \
        fprintf(stderr, "[%s] - " msg " (%s:%d)\n", #cat, ##__VA_ARGS__, __FILE__, __LINE__); \
    } while (0)

#define BLOSC_TRACE_ERROR(msg, ...) BLOSC_TRACE(error, msg, ##__VA_ARGS__)
#define BLOSC_TRACE_WARNING(msg, ...) BLOSC_TRACE(warning, msg, ##__VA_ARGS__)
#define BLOSC_TRACE_INFO(msg, ...) BLOSC_TRACE(info, msg, ##__VA_ARGS__)

#define BLOSC_ERROR_NULL(pointer, rc)           \
    do {                                        \
        if ((pointer) == NULL) {                \
            BLOSC_TRACE_ERROR("Pointer is null"); \
            return (rc);                        \
        }                                       \
    } while (0)

#define BLOSC_ERROR(rc)                                 \
    do {                                                \
        int rc_ = (rc);                                 \
        if (rc_ < BLOSC2_ERROR_SUCCESS) {               \
            BLOSC_TRACE_ERROR("%s", blosc2_error_string(rc_)); \
            return rc_;                                 \
        }                                               \
    } while (0)

#define BLOSC_INFO(msg, ...)                                     \
    do {                                                         \
        const char* __e = getenv("BLOSC_INFO");                  \
        if (!__e) { break; }                                     \
        fprintf(stderr, "[INFO] - " msg "\n", ##__VA_ARGS__);    \
    } while (0)
#endif

#endif
