// mcpplibs.mwrap.libiconv.macros — the macros of <iconv.h> under their original names in
// mcpplibs::mwrap::libiconv::macros (a named module cannot export a macro): the constants of iconvctl,
// the type iconv_t, and the renaming macros iconv_open, iconv, iconv_close and the others, each a
// constant pointer to the libiconv_* function it names.
module;
#include <iconv.h>
#include <libcharset.h>

namespace mwrap_libiconv_capture {
inline constexpr auto value_ICONV_GET_DISCARD_ILSEQ = (ICONV_GET_DISCARD_ILSEQ);
inline constexpr auto value_ICONV_GET_DISCARD_INVALID = (ICONV_GET_DISCARD_INVALID);
inline constexpr auto value_ICONV_GET_DISCARD_NON_IDENTICAL = (ICONV_GET_DISCARD_NON_IDENTICAL);
inline constexpr auto value_ICONV_GET_FROM_SURFACE = (ICONV_GET_FROM_SURFACE);
inline constexpr auto value_ICONV_GET_TO_SURFACE = (ICONV_GET_TO_SURFACE);
inline constexpr auto value_ICONV_GET_TRANSLITERATE = (ICONV_GET_TRANSLITERATE);
inline constexpr auto value_ICONV_SET_DISCARD_ILSEQ = (ICONV_SET_DISCARD_ILSEQ);
inline constexpr auto value_ICONV_SET_DISCARD_INVALID = (ICONV_SET_DISCARD_INVALID);
inline constexpr auto value_ICONV_SET_DISCARD_NON_IDENTICAL = (ICONV_SET_DISCARD_NON_IDENTICAL);
inline constexpr auto value_ICONV_SET_FALLBACKS = (ICONV_SET_FALLBACKS);
inline constexpr auto value_ICONV_SET_FROM_SURFACE = (ICONV_SET_FROM_SURFACE);
inline constexpr auto value_ICONV_SET_HOOKS = (ICONV_SET_HOOKS);
inline constexpr auto value_ICONV_SET_TO_SURFACE = (ICONV_SET_TO_SURFACE);
inline constexpr auto value_ICONV_SET_TRANSLITERATE = (ICONV_SET_TRANSLITERATE);
inline constexpr auto value_ICONV_SURFACE_EBCDIC_ZOS_UNIX = (ICONV_SURFACE_EBCDIC_ZOS_UNIX);
inline constexpr auto value_ICONV_SURFACE_NONE = (ICONV_SURFACE_NONE);
inline constexpr auto value_ICONV_TRIVIALP = (ICONV_TRIVIALP);
inline constexpr auto value__LIBICONV_VERSION = (_LIBICONV_VERSION);
inline constexpr auto value_iconv = (iconv);
inline constexpr auto value_iconv_close = (iconv_close);
inline constexpr auto value_iconv_open = (iconv_open);
inline constexpr auto value_iconv_open_into = (iconv_open_into);
inline constexpr auto value_iconvctl = (iconvctl);
inline constexpr auto value_iconvlist = (iconvlist);
}  // namespace mwrap_libiconv_capture

#undef ICONV_GET_DISCARD_ILSEQ
#undef ICONV_GET_DISCARD_INVALID
#undef ICONV_GET_DISCARD_NON_IDENTICAL
#undef ICONV_GET_FROM_SURFACE
#undef ICONV_GET_TO_SURFACE
#undef ICONV_GET_TRANSLITERATE
#undef ICONV_SET_DISCARD_ILSEQ
#undef ICONV_SET_DISCARD_INVALID
#undef ICONV_SET_DISCARD_NON_IDENTICAL
#undef ICONV_SET_FALLBACKS
#undef ICONV_SET_FROM_SURFACE
#undef ICONV_SET_HOOKS
#undef ICONV_SET_TO_SURFACE
#undef ICONV_SET_TRANSLITERATE
#undef ICONV_SURFACE_EBCDIC_ZOS_UNIX
#undef ICONV_SURFACE_NONE
#undef ICONV_TRIVIALP
#undef _LIBICONV_VERSION
#undef iconv
#undef iconv_close
#undef iconv_open
#undef iconv_open_into
#undef iconv_t
#undef iconvctl
#undef iconvlist

export module mcpplibs.mwrap.libiconv.macros;

export namespace mcpplibs::mwrap::libiconv::macros {
inline constexpr auto ICONV_GET_DISCARD_ILSEQ = mwrap_libiconv_capture::value_ICONV_GET_DISCARD_ILSEQ;
inline constexpr auto ICONV_GET_DISCARD_INVALID = mwrap_libiconv_capture::value_ICONV_GET_DISCARD_INVALID;
inline constexpr auto ICONV_GET_DISCARD_NON_IDENTICAL = mwrap_libiconv_capture::value_ICONV_GET_DISCARD_NON_IDENTICAL;
inline constexpr auto ICONV_GET_FROM_SURFACE = mwrap_libiconv_capture::value_ICONV_GET_FROM_SURFACE;
inline constexpr auto ICONV_GET_TO_SURFACE = mwrap_libiconv_capture::value_ICONV_GET_TO_SURFACE;
inline constexpr auto ICONV_GET_TRANSLITERATE = mwrap_libiconv_capture::value_ICONV_GET_TRANSLITERATE;
inline constexpr auto ICONV_SET_DISCARD_ILSEQ = mwrap_libiconv_capture::value_ICONV_SET_DISCARD_ILSEQ;
inline constexpr auto ICONV_SET_DISCARD_INVALID = mwrap_libiconv_capture::value_ICONV_SET_DISCARD_INVALID;
inline constexpr auto ICONV_SET_DISCARD_NON_IDENTICAL = mwrap_libiconv_capture::value_ICONV_SET_DISCARD_NON_IDENTICAL;
inline constexpr auto ICONV_SET_FALLBACKS = mwrap_libiconv_capture::value_ICONV_SET_FALLBACKS;
inline constexpr auto ICONV_SET_FROM_SURFACE = mwrap_libiconv_capture::value_ICONV_SET_FROM_SURFACE;
inline constexpr auto ICONV_SET_HOOKS = mwrap_libiconv_capture::value_ICONV_SET_HOOKS;
inline constexpr auto ICONV_SET_TO_SURFACE = mwrap_libiconv_capture::value_ICONV_SET_TO_SURFACE;
inline constexpr auto ICONV_SET_TRANSLITERATE = mwrap_libiconv_capture::value_ICONV_SET_TRANSLITERATE;
inline constexpr auto ICONV_SURFACE_EBCDIC_ZOS_UNIX = mwrap_libiconv_capture::value_ICONV_SURFACE_EBCDIC_ZOS_UNIX;
inline constexpr auto ICONV_SURFACE_NONE = mwrap_libiconv_capture::value_ICONV_SURFACE_NONE;
inline constexpr auto ICONV_TRIVIALP = mwrap_libiconv_capture::value_ICONV_TRIVIALP;
inline constexpr auto _LIBICONV_VERSION = mwrap_libiconv_capture::value__LIBICONV_VERSION;
inline constexpr auto iconv = mwrap_libiconv_capture::value_iconv;
inline constexpr auto iconv_close = mwrap_libiconv_capture::value_iconv_close;
inline constexpr auto iconv_open = mwrap_libiconv_capture::value_iconv_open;
inline constexpr auto iconv_open_into = mwrap_libiconv_capture::value_iconv_open_into;
using iconv_t = ::libiconv_t;
inline constexpr auto iconvctl = mwrap_libiconv_capture::value_iconvctl;
inline constexpr auto iconvlist = mwrap_libiconv_capture::value_iconvlist;
}  // namespace mcpplibs::mwrap::libiconv::macros
