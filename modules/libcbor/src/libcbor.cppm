// mcpplibs.mwrap.libcbor — libcbor, CBOR (RFC 8949), as a C++ module. Every exported name is the upstream
// global of <cbor.h>, unchanged; the macros are in mcpplibs.mwrap.libcbor.macros, re-exported here.
module;
#include <cbor.h>
#include <cbor/common.h>
#include <cbor/data.h>
#include <cbor/arrays.h>
#include <cbor/bytestrings.h>
#include <cbor/floats_ctrls.h>
#include <cbor/ints.h>
#include <cbor/maps.h>
#include <cbor/strings.h>
#include <cbor/tags.h>
#include <cbor/callbacks.h>
#include <cbor/encoding.h>
#include <cbor/serialization.h>
#include <cbor/streaming.h>
#include <cbor/configuration.h>

export module mcpplibs.mwrap.libcbor;

export import mcpplibs.mwrap.libcbor.macros;

// types
export using ::cbor_bool_callback;
export using ::cbor_callbacks;
export using ::cbor_collection_callback;
export using ::cbor_data;
export using ::cbor_decoder_result;
export using ::cbor_decoder_status;
export using ::cbor_double_callback;
export using ::cbor_error;
export using ::cbor_error_code;
export using ::cbor_float_callback;
export using ::cbor_float_width;
export using ::cbor_indefinite_string_data;
export using ::cbor_int16_callback;
export using ::cbor_int32_callback;
export using ::cbor_int64_callback;
export using ::cbor_int8_callback;
export using ::cbor_int_width;
export using ::cbor_item_metadata;
export using ::cbor_item_t;
export using ::cbor_load_result;
export using ::cbor_mutable_data;
export using ::cbor_pair;
export using ::cbor_simple_callback;
export using ::cbor_string_callback;
export using ::cbor_type;

// enumerators
export using ::CBOR_CTRL_FALSE;
export using ::CBOR_CTRL_NONE;
export using ::CBOR_CTRL_NULL;
export using ::CBOR_CTRL_TRUE;
export using ::CBOR_CTRL_UNDEF;
export using ::CBOR_DECODER_ERROR;
export using ::CBOR_DECODER_FINISHED;
export using ::CBOR_DECODER_NEDATA;
export using ::CBOR_ERR_MALFORMATED;
export using ::CBOR_ERR_MEMERROR;
export using ::CBOR_ERR_NODATA;
export using ::CBOR_ERR_NONE;
export using ::CBOR_ERR_NOTENOUGHDATA;
export using ::CBOR_ERR_SYNTAXERROR;
export using ::CBOR_FLOAT_0;
export using ::CBOR_FLOAT_16;
export using ::CBOR_FLOAT_32;
export using ::CBOR_FLOAT_64;
export using ::CBOR_INT_16;
export using ::CBOR_INT_32;
export using ::CBOR_INT_64;
export using ::CBOR_INT_8;
export using ::CBOR_TYPE_ARRAY;
export using ::CBOR_TYPE_BYTESTRING;
export using ::CBOR_TYPE_FLOAT_CTRL;
export using ::CBOR_TYPE_MAP;
export using ::CBOR_TYPE_NEGINT;
export using ::CBOR_TYPE_STRING;
export using ::CBOR_TYPE_TAG;
export using ::CBOR_TYPE_UINT;

// functions
export using ::cbor_array_allocated;
export using ::cbor_array_get;
export using ::cbor_array_handle;
export using ::cbor_array_is_definite;
export using ::cbor_array_is_indefinite;
export using ::cbor_array_push;
export using ::cbor_array_replace;
export using ::cbor_array_set;
export using ::cbor_array_size;
export using ::cbor_build_bool;
export using ::cbor_build_bytestring;
export using ::cbor_build_ctrl;
export using ::cbor_build_float2;
export using ::cbor_build_float4;
export using ::cbor_build_float8;
export using ::cbor_build_negint16;
export using ::cbor_build_negint32;
export using ::cbor_build_negint64;
export using ::cbor_build_negint8;
export using ::cbor_build_string;
export using ::cbor_build_stringn;
export using ::cbor_build_tag;
export using ::cbor_build_uint16;
export using ::cbor_build_uint32;
export using ::cbor_build_uint64;
export using ::cbor_build_uint8;
export using ::cbor_bytestring_add_chunk;
export using ::cbor_bytestring_chunk_count;
export using ::cbor_bytestring_chunks_handle;
export using ::cbor_bytestring_handle;
export using ::cbor_bytestring_is_definite;
export using ::cbor_bytestring_is_indefinite;
export using ::cbor_bytestring_length;
export using ::cbor_bytestring_set_handle;
export using ::cbor_copy;
export using ::cbor_copy_definite;
export using ::cbor_ctrl_value;
export using ::cbor_describe;
export using ::cbor_encode_array_start;
export using ::cbor_encode_bool;
export using ::cbor_encode_break;
export using ::cbor_encode_bytestring_start;
export using ::cbor_encode_ctrl;
export using ::cbor_encode_double;
export using ::cbor_encode_half;
export using ::cbor_encode_indef_array_start;
export using ::cbor_encode_indef_bytestring_start;
export using ::cbor_encode_indef_map_start;
export using ::cbor_encode_indef_string_start;
export using ::cbor_encode_map_start;
export using ::cbor_encode_negint;
export using ::cbor_encode_negint16;
export using ::cbor_encode_negint32;
export using ::cbor_encode_negint64;
export using ::cbor_encode_negint8;
export using ::cbor_encode_null;
export using ::cbor_encode_single;
export using ::cbor_encode_string_start;
export using ::cbor_encode_tag;
export using ::cbor_encode_uint;
export using ::cbor_encode_uint16;
export using ::cbor_encode_uint32;
export using ::cbor_encode_uint64;
export using ::cbor_encode_uint8;
export using ::cbor_encode_undef;
export using ::cbor_float_ctrl_is_ctrl;
export using ::cbor_float_get_float;
export using ::cbor_float_get_float2;
export using ::cbor_float_get_float4;
export using ::cbor_float_get_float8;
export using ::cbor_float_get_width;
export using ::cbor_get_bool;
export using ::cbor_get_int;
export using ::cbor_get_uint16;
export using ::cbor_get_uint32;
export using ::cbor_get_uint64;
export using ::cbor_get_uint8;
export using ::cbor_int_get_width;
export using ::cbor_intermediate_decref;
export using ::cbor_is_bool;
export using ::cbor_is_float;
export using ::cbor_is_int;
export using ::cbor_is_null;
export using ::cbor_is_undef;
export using ::cbor_isa_array;
export using ::cbor_isa_bytestring;
export using ::cbor_isa_float_ctrl;
export using ::cbor_isa_map;
export using ::cbor_isa_negint;
export using ::cbor_isa_string;
export using ::cbor_isa_tag;
export using ::cbor_isa_uint;
export using ::cbor_load;
export using ::cbor_map_add;
export using ::cbor_map_allocated;
export using ::cbor_map_get;
export using ::cbor_map_handle;
export using ::cbor_map_is_definite;
export using ::cbor_map_is_indefinite;
export using ::cbor_map_size;
export using ::cbor_mark_negint;
export using ::cbor_mark_uint;
export using ::cbor_move;
export using ::cbor_new_ctrl;
export using ::cbor_new_definite_array;
export using ::cbor_new_definite_bytestring;
export using ::cbor_new_definite_map;
export using ::cbor_new_definite_string;
export using ::cbor_new_float2;
export using ::cbor_new_float4;
export using ::cbor_new_float8;
export using ::cbor_new_indefinite_array;
export using ::cbor_new_indefinite_bytestring;
export using ::cbor_new_indefinite_map;
export using ::cbor_new_indefinite_string;
export using ::cbor_new_int16;
export using ::cbor_new_int32;
export using ::cbor_new_int64;
export using ::cbor_new_int8;
export using ::cbor_new_null;
export using ::cbor_new_tag;
export using ::cbor_new_undef;
export using ::cbor_null_array_start_callback;
export using ::cbor_null_boolean_callback;
export using ::cbor_null_byte_string_callback;
export using ::cbor_null_byte_string_start_callback;
export using ::cbor_null_float2_callback;
export using ::cbor_null_float4_callback;
export using ::cbor_null_float8_callback;
export using ::cbor_null_indef_array_start_callback;
export using ::cbor_null_indef_break_callback;
export using ::cbor_null_indef_map_start_callback;
export using ::cbor_null_map_start_callback;
export using ::cbor_null_negint16_callback;
export using ::cbor_null_negint32_callback;
export using ::cbor_null_negint64_callback;
export using ::cbor_null_negint8_callback;
export using ::cbor_null_null_callback;
export using ::cbor_null_simple_value_callback;
export using ::cbor_null_string_callback;
export using ::cbor_null_string_start_callback;
export using ::cbor_null_tag_callback;
export using ::cbor_null_uint16_callback;
export using ::cbor_null_uint32_callback;
export using ::cbor_null_uint64_callback;
export using ::cbor_null_uint8_callback;
export using ::cbor_null_undefined_callback;
export using ::cbor_refcount;
export using ::cbor_serialize;
export using ::cbor_serialize_alloc;
export using ::cbor_serialize_array;
export using ::cbor_serialize_bytestring;
export using ::cbor_serialize_float_ctrl;
export using ::cbor_serialize_map;
export using ::cbor_serialize_negint;
export using ::cbor_serialize_string;
export using ::cbor_serialize_tag;
export using ::cbor_serialize_uint;
export using ::cbor_serialized_size;
export using ::cbor_set_allocs;
export using ::cbor_set_bool;
export using ::cbor_set_ctrl;
export using ::cbor_set_float2;
export using ::cbor_set_float4;
export using ::cbor_set_float8;
export using ::cbor_set_uint16;
export using ::cbor_set_uint32;
export using ::cbor_set_uint64;
export using ::cbor_set_uint8;
export using ::cbor_stream_decode;
export using ::cbor_string_add_chunk;
export using ::cbor_string_chunk_count;
export using ::cbor_string_chunks_handle;
export using ::cbor_string_codepoint_count;
export using ::cbor_string_handle;
export using ::cbor_string_is_definite;
export using ::cbor_string_is_indefinite;
export using ::cbor_string_length;
export using ::cbor_string_set_handle;
export using ::cbor_structurally_equal;
export using ::cbor_tag_item;
export using ::cbor_tag_set_item;
export using ::cbor_tag_value;
export using ::cbor_typeof;

// variables
export using ::cbor_empty_callbacks;

// cbor_incref, cbor_decref and the three version numbers are static in <cbor/common.h> (internal linkage),
// so `export using` cannot export them. Each is here in mcpplibs::mwrap::libcbor under its name, the
// functions calling upstream's body (libcbor_inline.cpp).
export namespace mcpplibs::mwrap::libcbor {
cbor_item_t* cbor_incref(cbor_item_t* item);
void cbor_decref(cbor_item_t** item_ref);
inline constexpr uint8_t cbor_major_version = CBOR_MAJOR_VERSION;
inline constexpr uint8_t cbor_minor_version = CBOR_MINOR_VERSION;
inline constexpr uint8_t cbor_patch_version = CBOR_PATCH_VERSION;
}  // namespace mcpplibs::mwrap::libcbor
