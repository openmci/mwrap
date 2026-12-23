// <mwrap/uriparser/macros.hpp> — the macros of <uriparser/UriBase.h> that stringize or paste their argument, for a
// unit that imports mcpplibs.mwrap.uriparser. Include it before the first import.
#ifndef MWRAP_URIPARSER_MACROS_HPP
#define MWRAP_URIPARSER_MACROS_HPP

#ifndef URI_BASE_H
#  define URI_ANSI_TO_UNICODE_HELPER(x) L##x
#  define URI_ANSI_TO_UNICODE(x) URI_ANSI_TO_UNICODE_HELPER(x)

#  define URI_INT_TO_ANSI_HELPER(x) #x
#  define URI_INT_TO_ANSI(x) URI_INT_TO_ANSI_HELPER(x)

#  define URI_INT_TO_UNICODE_HELPER(x) URI_ANSI_TO_UNICODE(#x)
#  define URI_INT_TO_UNICODE(x) URI_INT_TO_UNICODE_HELPER(x)

#  define URI_VER_ANSI_HELPER(ma, mi, r, s) \
      URI_INT_TO_ANSI(ma) "." URI_INT_TO_ANSI(mi) "." URI_INT_TO_ANSI(r) s

#  define URI_VER_UNICODE_HELPER(ma, mi, r, s) \
      URI_INT_TO_UNICODE(ma) L"." URI_INT_TO_UNICODE(mi) L"." URI_INT_TO_UNICODE(r) s

#  ifdef __GNUC__
#    define URI_UNUSED(x) unused_##x __attribute__((unused))
#  else
#    define URI_UNUSED(x) x
#  endif
#endif

#endif
