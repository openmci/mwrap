// mcpplibs.mwrap.hunspell — Hunspell, the spell checker and morphological analyser, as a C++ module. Every
// exported name is the upstream global of <hunspell.hxx> (class Hunspell) and <hunspell.h> (the C interface),
// with the types of the headers they include, unchanged; the macros are in mcpplibs.mwrap.hunspell.macros,
// re-exported here.
module;
#include <hunspell.hxx>
#include <hunspell.h>
#include <w_char.hxx>
#include <atypes.hxx>

export module mcpplibs.mwrap.hunspell;

export import mcpplibs.mwrap.hunspell.macros;

export {
// types
using ::Hunhandle;
using ::Hunspell;
using ::HunspellTraceCallback;
using ::flagentry;
using ::guessword;
using ::mapentry;
using ::patentry;
using ::replentry;
using ::w_char;
// functions
using ::Hunspell_add;
using ::Hunspell_add_dic;
using ::Hunspell_add_with_affix;
using ::Hunspell_add_with_flags;
using ::Hunspell_analyze;
using ::Hunspell_create;
using ::Hunspell_create_key;
using ::Hunspell_destroy;
using ::Hunspell_free_list;
using ::Hunspell_generate;
using ::Hunspell_generate2;
using ::Hunspell_get_dic_encoding;
using ::Hunspell_get_library_version;
using ::Hunspell_remove;
using ::Hunspell_spell;
using ::Hunspell_stem;
using ::Hunspell_stem2;
using ::Hunspell_suffix_suggest;
using ::Hunspell_suggest;
}
