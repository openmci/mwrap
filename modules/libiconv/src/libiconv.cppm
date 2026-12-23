// mcpplibs.mwrap.libiconv — GNU libiconv as a C++ module: the types and the functions of <iconv.h>,
// <localcharset.h> and <libcharset.h> under their own names. GNU's header renames iconv_open, iconv and
// iconv_close (and iconvctl, iconv_open_into, iconvlist) to libiconv_*, so that they do not clash with
// the C library's: those names are in mcpplibs.mwrap.libiconv.macros, re-exported here; bring them in
// with `using namespace mcpplibs::mwrap::libiconv::macros;`.
module;
#include <iconv.h>
#include <libcharset.h>

export module mcpplibs.mwrap.libiconv;

export import mcpplibs.mwrap.libiconv.macros;

// types
export using ::iconv_allocation_t;
export using ::iconv_fallbacks;
export using ::iconv_hooks;
export using ::iconv_unicode_char_hook;
export using ::iconv_unicode_mb_to_uc_fallback;
export using ::iconv_unicode_uc_to_mb_fallback;
export using ::iconv_wchar_mb_to_wc_fallback;
export using ::iconv_wchar_wc_to_mb_fallback;
export using ::iconv_wide_char_hook;
export using ::libiconv_t;

// functions
export using ::iconv_canonicalize;
export using ::libcharset_set_relocation_prefix;
export using ::libiconv;
export using ::libiconv_close;
export using ::libiconv_open;
export using ::libiconv_open_into;
export using ::libiconv_set_relocation_prefix;
export using ::libiconvctl;
export using ::libiconvlist;
export using ::locale_charset;

// variables
export using ::_libiconv_version;
