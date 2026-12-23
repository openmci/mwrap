// <mwrap/libevent/macros.hpp> — the macro of <event2/util.h> that has to stay a macro, for a unit that
// imports mcpplibs.mwrap.libevent. Include it before the first import.
//
// evutil_timercmp(a, b, cmp) takes the comparison operator itself (<, >, ==, ...). It compares the two
// timevals as upstream's definition does.
#ifndef MWRAP_LIBEVENT_MACROS_HPP
#define MWRAP_LIBEVENT_MACROS_HPP

#ifndef evutil_timercmp
#define evutil_timercmp(tvp, uvp, cmp)                                   \
    (((tvp)->tv_sec == (uvp)->tv_sec) ? ((tvp)->tv_usec cmp (uvp)->tv_usec) \
                                      : ((tvp)->tv_sec cmp (uvp)->tv_sec))
#endif

#endif
