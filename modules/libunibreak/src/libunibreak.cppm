// mcpplibs.mwrap.libunibreak — Unicode line, word and grapheme cluster breaking as a C++ module. Every
// exported name is the upstream global of the five installed headers, unchanged; the macros are in
// mcpplibs.mwrap.libunibreak.macros, re-exported here.
module;
#include <unibreakbase.h>
#include <unibreakdef.h>
#include <linebreak.h>
#include <graphemebreak.h>
#include <wordbreak.h>

export module mcpplibs.mwrap.libunibreak;

export import mcpplibs.mwrap.libunibreak.macros;

// types
export using ::get_next_char_t;
export using ::utf16_t;
export using ::utf32_t;
export using ::utf8_t;

// functions
export using ::init_graphemebreak;
export using ::init_linebreak;
export using ::init_wordbreak;
export using ::is_line_breakable;
export using ::set_graphemebreaks_utf16;
export using ::set_graphemebreaks_utf32;
export using ::set_graphemebreaks_utf8;
export using ::set_linebreaks_utf16;
export using ::set_linebreaks_utf16_per_code_point;
export using ::set_linebreaks_utf32;
export using ::set_linebreaks_utf8;
export using ::set_linebreaks_utf8_per_code_point;
export using ::set_wordbreaks_utf16;
export using ::set_wordbreaks_utf32;
export using ::set_wordbreaks_utf8;
export using ::ub_bsearch;
export using ::ub_get_next_char_utf16;
export using ::ub_get_next_char_utf32;
export using ::ub_get_next_char_utf8;

// variables
export using ::unibreak_version;
