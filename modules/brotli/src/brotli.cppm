// mcpplibs.mwrap.brotli — Brotli (RFC 7932) compression and decompression as a C++ module. Every
// exported name is the upstream global of <brotli/decode.h>, <brotli/encode.h>,
// <brotli/shared_dictionary.h> and <brotli/types.h>, unchanged; the macros are in
// mcpplibs.mwrap.brotli.macros, re-exported here.
module;
#include <brotli/decode.h>
#include <brotli/encode.h>
#include <brotli/shared_dictionary.h>
#include <brotli/types.h>

export module mcpplibs.mwrap.brotli;

export import mcpplibs.mwrap.brotli.macros;

// types
export using ::BrotliDecoderErrorCode;
export using ::BrotliDecoderParameter;
export using ::BrotliDecoderResult;
export using ::BrotliDecoderState;
export using ::BrotliEncoderMode;
export using ::BrotliEncoderOperation;
export using ::BrotliEncoderParameter;
export using ::BrotliEncoderPreparedDictionary;
export using ::BrotliEncoderState;
export using ::BrotliSharedDictionary;
export using ::BrotliSharedDictionaryType;

// enumerators
export using ::BROTLI_DECODER_ERROR_ALLOC_BLOCK_TYPE_TREES;
export using ::BROTLI_DECODER_ERROR_ALLOC_CONTEXT_MAP;
export using ::BROTLI_DECODER_ERROR_ALLOC_CONTEXT_MODES;
export using ::BROTLI_DECODER_ERROR_ALLOC_RING_BUFFER_1;
export using ::BROTLI_DECODER_ERROR_ALLOC_RING_BUFFER_2;
export using ::BROTLI_DECODER_ERROR_ALLOC_TREE_GROUPS;
export using ::BROTLI_DECODER_ERROR_COMPOUND_DICTIONARY;
export using ::BROTLI_DECODER_ERROR_DICTIONARY_NOT_SET;
export using ::BROTLI_DECODER_ERROR_FORMAT_BLOCK_LENGTH_1;
export using ::BROTLI_DECODER_ERROR_FORMAT_BLOCK_LENGTH_2;
export using ::BROTLI_DECODER_ERROR_FORMAT_BLOCK_SWITCH;
export using ::BROTLI_DECODER_ERROR_FORMAT_CL_SPACE;
export using ::BROTLI_DECODER_ERROR_FORMAT_CONTEXT_MAP_REPEAT;
export using ::BROTLI_DECODER_ERROR_FORMAT_DICTIONARY;
export using ::BROTLI_DECODER_ERROR_FORMAT_DISTANCE;
export using ::BROTLI_DECODER_ERROR_FORMAT_EXUBERANT_META_NIBBLE;
export using ::BROTLI_DECODER_ERROR_FORMAT_EXUBERANT_NIBBLE;
export using ::BROTLI_DECODER_ERROR_FORMAT_HUFFMAN_SPACE;
export using ::BROTLI_DECODER_ERROR_FORMAT_PADDING_1;
export using ::BROTLI_DECODER_ERROR_FORMAT_PADDING_2;
export using ::BROTLI_DECODER_ERROR_FORMAT_RESERVED;
export using ::BROTLI_DECODER_ERROR_FORMAT_SIMPLE_HUFFMAN_ALPHABET;
export using ::BROTLI_DECODER_ERROR_FORMAT_SIMPLE_HUFFMAN_SAME;
export using ::BROTLI_DECODER_ERROR_FORMAT_TRANSFORM;
export using ::BROTLI_DECODER_ERROR_FORMAT_WINDOW_BITS;
export using ::BROTLI_DECODER_ERROR_INVALID_ARGUMENTS;
export using ::BROTLI_DECODER_ERROR_UNREACHABLE;
export using ::BROTLI_DECODER_NEEDS_MORE_INPUT;
export using ::BROTLI_DECODER_NEEDS_MORE_OUTPUT;
export using ::BROTLI_DECODER_NO_ERROR;
export using ::BROTLI_DECODER_PARAM_DISABLE_RING_BUFFER_REALLOCATION;
export using ::BROTLI_DECODER_PARAM_LARGE_WINDOW;
export using ::BROTLI_DECODER_RESULT_ERROR;
export using ::BROTLI_DECODER_RESULT_NEEDS_MORE_INPUT;
export using ::BROTLI_DECODER_RESULT_NEEDS_MORE_OUTPUT;
export using ::BROTLI_DECODER_RESULT_SUCCESS;
export using ::BROTLI_DECODER_SUCCESS;
export using ::BROTLI_MODE_FONT;
export using ::BROTLI_MODE_GENERIC;
export using ::BROTLI_MODE_TEXT;
export using ::BROTLI_OPERATION_EMIT_METADATA;
export using ::BROTLI_OPERATION_FINISH;
export using ::BROTLI_OPERATION_FLUSH;
export using ::BROTLI_OPERATION_PROCESS;
export using ::BROTLI_PARAM_DISABLE_LITERAL_CONTEXT_MODELING;
export using ::BROTLI_PARAM_LARGE_WINDOW;
export using ::BROTLI_PARAM_LGBLOCK;
export using ::BROTLI_PARAM_LGWIN;
export using ::BROTLI_PARAM_MODE;
export using ::BROTLI_PARAM_NDIRECT;
export using ::BROTLI_PARAM_NPOSTFIX;
export using ::BROTLI_PARAM_QUALITY;
export using ::BROTLI_PARAM_SIZE_HINT;
export using ::BROTLI_PARAM_STREAM_OFFSET;
export using ::BROTLI_SHARED_DICTIONARY_RAW;
export using ::BROTLI_SHARED_DICTIONARY_SERIALIZED;

// functions
export using ::BrotliDecoderAttachDictionary;
export using ::BrotliDecoderCreateInstance;
export using ::BrotliDecoderDecompress;
export using ::BrotliDecoderDecompressStream;
export using ::BrotliDecoderDestroyInstance;
export using ::BrotliDecoderErrorString;
export using ::BrotliDecoderGetErrorCode;
export using ::BrotliDecoderHasMoreOutput;
export using ::BrotliDecoderIsFinished;
export using ::BrotliDecoderIsUsed;
export using ::BrotliDecoderSetMetadataCallbacks;
export using ::BrotliDecoderSetParameter;
export using ::BrotliDecoderTakeOutput;
export using ::BrotliDecoderVersion;
export using ::BrotliEncoderAttachPreparedDictionary;
export using ::BrotliEncoderCompress;
export using ::BrotliEncoderCompressStream;
export using ::BrotliEncoderCreateInstance;
export using ::BrotliEncoderDestroyInstance;
export using ::BrotliEncoderDestroyPreparedDictionary;
export using ::BrotliEncoderEstimatePeakMemoryUsage;
export using ::BrotliEncoderGetPreparedDictionarySize;
export using ::BrotliEncoderHasMoreOutput;
export using ::BrotliEncoderIsFinished;
export using ::BrotliEncoderMaxCompressedSize;
export using ::BrotliEncoderPrepareDictionary;
export using ::BrotliEncoderSetParameter;
export using ::BrotliEncoderTakeOutput;
export using ::BrotliEncoderVersion;
export using ::BrotliSharedDictionaryAttach;
export using ::BrotliSharedDictionaryCreateInstance;
export using ::BrotliSharedDictionaryDestroyInstance;
