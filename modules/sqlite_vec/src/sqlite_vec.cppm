// mcpplibs.mwrap.sqlite_vec — sqlite-vec, vector search inside SQLite, as a C++ module. The exported
// function is the upstream global of <sqlite-vec.h>; the macros are in mcpplibs.mwrap.sqlite_vec.macros,
// and mcpplibs.mwrap.sqlite3 is re-exported, for the connection sqlite3_vec_init takes.
module;
#include <sqlite-vec.h>

export module mcpplibs.mwrap.sqlite_vec;

export import mcpplibs.mwrap.sqlite3;
export import mcpplibs.mwrap.sqlite_vec.macros;

// functions
export using ::sqlite3_vec_init;
