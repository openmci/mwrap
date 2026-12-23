// mcpplibs.mwrap.libintl -- GNU gettext's message translation interface as a C++ module: gettext, dgettext,
// dcgettext, ngettext, dngettext, dcngettext, textdomain, bindtextdomain and bind_textdomain_codeset, each the
// upstream global. On Linux they are glibc's own; on macOS they are those of GNU libintl 1.0, built by compat.libintl
// (its <libintl.h> redirects them to libintl_*, so no name of the system is defined twice). The macros are in
// mcpplibs.mwrap.libintl.macros, re-exported here. setlocale and LC_MESSAGES are the C library's: <clocale>.
module;
#include <libintl.h>

export module mcpplibs.mwrap.libintl;

export import mcpplibs.mwrap.libintl.macros;

export using ::gettext;
export using ::dgettext;
export using ::dcgettext;
export using ::ngettext;
export using ::dngettext;
export using ::dcngettext;
export using ::textdomain;
export using ::bindtextdomain;
export using ::bind_textdomain_codeset;

// Only GNU libintl has its version number and relocation (a no-op: it is built without --enable-relocatable).
#ifndef __GLIBC__
export using ::libintl_version;
export using ::libintl_set_relocation_prefix;
#endif
