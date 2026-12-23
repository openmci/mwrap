// mcpplibs.mwrap.libintl.macros -- the macros of <libintl.h> under their original names in
// mcpplibs::mwrap::libintl::macros (a named module cannot export a macro).
module;
#include <libintl.h>

namespace mwrap_libintl_capture {
inline constexpr auto value_use_gnu = __USE_GNU_GETTEXT;
#ifdef LIBINTL_VERSION
inline constexpr auto value_version = LIBINTL_VERSION;
#endif
constexpr auto supported(unsigned long major) { return __GNU_GETTEXT_SUPPORTED_REVISION(major); }
}  // namespace mwrap_libintl_capture

#undef __USE_GNU_GETTEXT
#undef LIBINTL_VERSION
#undef __GNU_GETTEXT_SUPPORTED_REVISION

export module mcpplibs.mwrap.libintl.macros;

export namespace mcpplibs::mwrap::libintl::macros {
inline constexpr auto __USE_GNU_GETTEXT = mwrap_libintl_capture::value_use_gnu;
#ifndef __GLIBC__
inline constexpr auto LIBINTL_VERSION = mwrap_libintl_capture::value_version;
#endif
// The highest minor revision of the .mo format read for a major one, or -1.
constexpr int __GNU_GETTEXT_SUPPORTED_REVISION(unsigned long major) {
    return mwrap_libintl_capture::supported(major);
}
}  // namespace mcpplibs::mwrap::libintl::macros
