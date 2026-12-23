// mcpplibs.mwrap.blake3 — the BLAKE3 hash function as a C++ module. Every exported name is the upstream
// global of <blake3.h>, unchanged; the macros are in mcpplibs.mwrap.blake3.macros, re-exported here.
module;
#include <blake3.h>

export module mcpplibs.mwrap.blake3;

export import mcpplibs.mwrap.blake3.macros;

// types
export using ::blake3_chunk_state;
export using ::blake3_hasher;

// functions
export using ::blake3_hasher_finalize;
export using ::blake3_hasher_finalize_seek;
export using ::blake3_hasher_init;
export using ::blake3_hasher_init_derive_key;
export using ::blake3_hasher_init_derive_key_raw;
export using ::blake3_hasher_init_keyed;
export using ::blake3_hasher_reset;
export using ::blake3_hasher_update;
export using ::blake3_version;
