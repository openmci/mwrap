// <mwrap/mpdecimal/macros.hpp> — the macros of <mpdecimal.h> that have to stay macros, for a unit that imports
// mcpplibs.mwrap.mpdecimal. Include it before the first import.
//
// mpd_err_fatal and mpd_err_warn print the file and line of the call with a printf format of the caller's;
// PRI_mpd_uint_t and PRI_mpd_ssize_t are pieces of a format string, joined to it by the preprocessor. The
// definitions are upstream's (identical redefinitions, so a unit may include <mpdecimal.h> as well).
#ifndef MWRAP_MPDECIMAL_MACROS_HPP
#define MWRAP_MPDECIMAL_MACROS_HPP

#include <inttypes.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#if SIZE_MAX == UINT64_MAX
#define PRI_mpd_uint_t PRIu64
#define PRI_mpd_ssize_t PRIi64
#else
#define PRI_mpd_uint_t PRIu32
#define PRI_mpd_ssize_t PRIi32
#endif

#define mpd_err_fatal(...) \
    do {fprintf(stderr, "%s:%d: error: ", __FILE__, __LINE__); \
        fprintf(stderr, __VA_ARGS__);  fputc('\n', stderr);    \
        abort();                                               \
    } while (0)
#define mpd_err_warn(...) \
    do {fprintf(stderr, "%s:%d: warning: ", __FILE__, __LINE__); \
        fprintf(stderr, __VA_ARGS__); fputc('\n', stderr);       \
    } while (0)

#endif
