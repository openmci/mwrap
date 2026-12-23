// mcpplibs.mwrap.libstemmer — the Snowball stemming library as a C++ module. Every exported name is the
// upstream global of <libstemmer.h>, unchanged; the header defines no macro of its own.
module;
#include <libstemmer.h>

export module mcpplibs.mwrap.libstemmer;

// types
export using ::sb_stemmer;
export using ::sb_symbol;

// functions
export using ::sb_stemmer_delete;
export using ::sb_stemmer_length;
export using ::sb_stemmer_list;
export using ::sb_stemmer_new;
export using ::sb_stemmer_stem;
