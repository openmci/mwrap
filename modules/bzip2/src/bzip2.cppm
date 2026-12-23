// mcpplibs.mwrap.bzip2 — libbzip2 as a C++ module. Every exported name is the upstream global of
// <bzlib.h>, unchanged; the constants are in mcpplibs.mwrap.bzip2.macros, re-exported here.
module;
#include <bzlib.h>

export module mcpplibs.mwrap.bzip2;

export import mcpplibs.mwrap.bzip2.macros;

// types
export using ::BZFILE;
export using ::bz_stream;

// functions
export using ::BZ2_bzBuffToBuffCompress;
export using ::BZ2_bzBuffToBuffDecompress;
export using ::BZ2_bzCompress;
export using ::BZ2_bzCompressEnd;
export using ::BZ2_bzCompressInit;
export using ::BZ2_bzDecompress;
export using ::BZ2_bzDecompressEnd;
export using ::BZ2_bzDecompressInit;
export using ::BZ2_bzRead;
export using ::BZ2_bzReadClose;
export using ::BZ2_bzReadGetUnused;
export using ::BZ2_bzReadOpen;
export using ::BZ2_bzWrite;
export using ::BZ2_bzWriteClose;
export using ::BZ2_bzWriteClose64;
export using ::BZ2_bzWriteOpen;
export using ::BZ2_bzclose;
export using ::BZ2_bzdopen;
export using ::BZ2_bzerror;
export using ::BZ2_bzflush;
export using ::BZ2_bzlibVersion;
export using ::BZ2_bzopen;
export using ::BZ2_bzread;
export using ::BZ2_bzwrite;
