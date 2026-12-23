// mcpplibs.mwrap.frozen — Frozen (immutable sets and maps built at compile time, with perfect hashing for the unordered
// ones, and constexpr string search; header only), as a C++ module. Every exported name is the upstream entity of
// namespace frozen, unchanged, as tools/surface.py derives it (frozen::bits and frozen::impl left out); the version
// macros are in the .macros module, re-exported here.
module;
#include <frozen/algorithm.h>
#include <frozen/map.h>
#include <frozen/random.h>
#include <frozen/set.h>
#include <frozen/string.h>
#include <frozen/unordered_map.h>
#include <frozen/unordered_set.h>
#include <frozen/bits/elsa_std.h>

export module mcpplibs.mwrap.frozen;

export import mcpplibs.mwrap.frozen.macros;

export namespace frozen {
// types
using ::frozen::anna;
using ::frozen::basic_string;
using ::frozen::boyer_moore_searcher;
using ::frozen::default_prg_t;
using ::frozen::elsa;
using ::frozen::knuth_morris_pratt_searcher;
using ::frozen::linear_congruential_engine;
using ::frozen::map;
using ::frozen::minstd_rand;
using ::frozen::minstd_rand0;
using ::frozen::set;
using ::frozen::string;
using ::frozen::u16string;
using ::frozen::u32string;
using ::frozen::u8string;
using ::frozen::unordered_map;
using ::frozen::unordered_set;
using ::frozen::wstring;
// functions
using ::frozen::hash_string;
using ::frozen::make_boyer_moore_searcher;
using ::frozen::make_knuth_morris_pratt_searcher;
using ::frozen::make_map;
using ::frozen::make_set;
using ::frozen::make_unordered_map;
using ::frozen::make_unordered_set;
using ::frozen::search;
}

export namespace frozen::string_literals {
// functions
using ::frozen::string_literals::operator""_s;
}
