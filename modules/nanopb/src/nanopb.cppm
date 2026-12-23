// mcpplibs.mwrap.nanopb — the nanopb runtime (Protocol Buffers with static memory) as a C++ module. Every
// exported name is the upstream global of <pb.h>, <pb_common.h>, <pb_encode.h> and <pb_decode.h>,
// unchanged; the macros are in mcpplibs.mwrap.nanopb.macros, re-exported here.
module;
#include <pb.h>
#include <pb_common.h>
#include <pb_encode.h>
#include <pb_decode.h>

export module mcpplibs.mwrap.nanopb;

export import mcpplibs.mwrap.nanopb.macros;

// types
export using ::pb_byte_t;
export using ::pb_bytes_array_s;
export using ::pb_bytes_array_t;
export using ::pb_callback_s;
export using ::pb_callback_t;
export using ::pb_extension_s;
export using ::pb_extension_t;
export using ::pb_extension_type_s;
export using ::pb_extension_type_t;
export using ::pb_field_iter_s;
export using ::pb_field_iter_t;
export using ::pb_field_t;
export using ::pb_istream_s;
export using ::pb_istream_t;
export using ::pb_msgdesc_s;
export using ::pb_msgdesc_t;
export using ::pb_ostream_s;
export using ::pb_ostream_t;
export using ::pb_size_t;
export using ::pb_ssize_t;
export using ::pb_type_t;
export using ::pb_wire_type_t;

// enumerators
export using ::PB_WT_32BIT;
export using ::PB_WT_64BIT;
export using ::PB_WT_PACKED;
export using ::PB_WT_STRING;
export using ::PB_WT_VARINT;

// functions
export using ::pb_close_string_substream;
export using ::pb_decode;
export using ::pb_decode_bool;
export using ::pb_decode_ex;
export using ::pb_decode_fixed32;
export using ::pb_decode_fixed64;
export using ::pb_decode_svarint;
export using ::pb_decode_tag;
export using ::pb_decode_varint;
export using ::pb_decode_varint32;
export using ::pb_default_field_callback;
export using ::pb_encode;
export using ::pb_encode_ex;
export using ::pb_encode_fixed32;
export using ::pb_encode_fixed64;
export using ::pb_encode_string;
export using ::pb_encode_submessage;
export using ::pb_encode_svarint;
export using ::pb_encode_tag;
export using ::pb_encode_tag_for_field;
export using ::pb_encode_varint;
export using ::pb_field_iter_begin;
export using ::pb_field_iter_begin_const;
export using ::pb_field_iter_begin_extension;
export using ::pb_field_iter_begin_extension_const;
export using ::pb_field_iter_find;
export using ::pb_field_iter_find_extension;
export using ::pb_field_iter_next;
export using ::pb_get_encoded_size;
export using ::pb_istream_from_buffer;
export using ::pb_make_string_substream;
export using ::pb_ostream_from_buffer;
export using ::pb_read;
export using ::pb_release;
export using ::pb_skip_field;
export using ::pb_write;
