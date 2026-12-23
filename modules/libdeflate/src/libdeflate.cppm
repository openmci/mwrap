// mcpplibs.mwrap.libdeflate — libdeflate (whole-buffer DEFLATE, zlib and gzip) as a C++ module. Every
// exported name is the upstream global of <libdeflate.h>, unchanged; the macros are in
// mcpplibs.mwrap.libdeflate.macros, re-exported here.
module;
#include <libdeflate.h>

export module mcpplibs.mwrap.libdeflate;

export import mcpplibs.mwrap.libdeflate.macros;

// types
export using ::libdeflate_compressor;
export using ::libdeflate_decompressor;
export using ::libdeflate_options;
export using ::libdeflate_result;

// enumerators
export using ::LIBDEFLATE_BAD_DATA;
export using ::LIBDEFLATE_INSUFFICIENT_SPACE;
export using ::LIBDEFLATE_SHORT_OUTPUT;
export using ::LIBDEFLATE_SUCCESS;

// functions
export using ::libdeflate_adler32;
export using ::libdeflate_alloc_compressor;
export using ::libdeflate_alloc_compressor_ex;
export using ::libdeflate_alloc_decompressor;
export using ::libdeflate_alloc_decompressor_ex;
export using ::libdeflate_crc32;
export using ::libdeflate_deflate_compress;
export using ::libdeflate_deflate_compress_bound;
export using ::libdeflate_deflate_decompress;
export using ::libdeflate_deflate_decompress_ex;
export using ::libdeflate_free_compressor;
export using ::libdeflate_free_decompressor;
export using ::libdeflate_gzip_compress;
export using ::libdeflate_gzip_compress_bound;
export using ::libdeflate_gzip_decompress;
export using ::libdeflate_gzip_decompress_ex;
export using ::libdeflate_set_memory_allocator;
export using ::libdeflate_zlib_compress;
export using ::libdeflate_zlib_compress_bound;
export using ::libdeflate_zlib_decompress;
export using ::libdeflate_zlib_decompress_ex;
