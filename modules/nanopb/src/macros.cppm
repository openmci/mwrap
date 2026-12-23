// mcpplibs.mwrap.nanopb.macros — the constants of the nanopb headers and the function-like macros that are
// computations or calls, under their original names in mcpplibs::mwrap::nanopb::macros (a named module
// cannot export a macro). The macros of generated code are in <mwrap/nanopb/macros.hpp>.
module;
#include <pb.h>
#include <pb_common.h>
#include <pb_encode.h>
#include <pb_decode.h>

namespace mwrap_nanopb_capture {
inline constexpr auto value_NANOPB_VERSION = (NANOPB_VERSION);
inline constexpr auto value_PB_ATYPE_CALLBACK = (PB_ATYPE_CALLBACK);
inline constexpr auto value_PB_ATYPE_MASK = (PB_ATYPE_MASK);
inline constexpr auto value_PB_ATYPE_POINTER = (PB_ATYPE_POINTER);
inline constexpr auto value_PB_ATYPE_STATIC = (PB_ATYPE_STATIC);
inline constexpr auto value_PB_DECODE_DELIMITED = (PB_DECODE_DELIMITED);
inline constexpr auto value_PB_DECODE_NOINIT = (PB_DECODE_NOINIT);
inline constexpr auto value_PB_DECODE_NULLTERMINATED = (PB_DECODE_NULLTERMINATED);
inline constexpr auto value_PB_ENCODE_DELIMITED = (PB_ENCODE_DELIMITED);
inline constexpr auto value_PB_ENCODE_NULLTERMINATED = (PB_ENCODE_NULLTERMINATED);
inline constexpr auto value_PB_HTYPE_FIXARRAY = (PB_HTYPE_FIXARRAY);
inline constexpr auto value_PB_HTYPE_MASK = (PB_HTYPE_MASK);
inline constexpr auto value_PB_HTYPE_ONEOF = (PB_HTYPE_ONEOF);
inline constexpr auto value_PB_HTYPE_OPTIONAL = (PB_HTYPE_OPTIONAL);
inline constexpr auto value_PB_HTYPE_REPEATED = (PB_HTYPE_REPEATED);
inline constexpr auto value_PB_HTYPE_REQUIRED = (PB_HTYPE_REQUIRED);
inline constexpr auto value_PB_HTYPE_SINGULAR = (PB_HTYPE_SINGULAR);
inline constexpr auto value_PB_LTYPES_COUNT = (PB_LTYPES_COUNT);
inline constexpr auto value_PB_LTYPE_BOOL = (PB_LTYPE_BOOL);
inline constexpr auto value_PB_LTYPE_BYTES = (PB_LTYPE_BYTES);
inline constexpr auto value_PB_LTYPE_EXTENSION = (PB_LTYPE_EXTENSION);
inline constexpr auto value_PB_LTYPE_FIXED32 = (PB_LTYPE_FIXED32);
inline constexpr auto value_PB_LTYPE_FIXED64 = (PB_LTYPE_FIXED64);
inline constexpr auto value_PB_LTYPE_FIXED_LENGTH_BYTES = (PB_LTYPE_FIXED_LENGTH_BYTES);
inline constexpr auto value_PB_LTYPE_LAST_PACKABLE = (PB_LTYPE_LAST_PACKABLE);
inline constexpr auto value_PB_LTYPE_MASK = (PB_LTYPE_MASK);
inline constexpr auto value_PB_LTYPE_STRING = (PB_LTYPE_STRING);
inline constexpr auto value_PB_LTYPE_SUBMESSAGE = (PB_LTYPE_SUBMESSAGE);
inline constexpr auto value_PB_LTYPE_SUBMSG_W_CB = (PB_LTYPE_SUBMSG_W_CB);
inline constexpr auto value_PB_LTYPE_SVARINT = (PB_LTYPE_SVARINT);
inline constexpr auto value_PB_LTYPE_UVARINT = (PB_LTYPE_UVARINT);
inline constexpr auto value_PB_LTYPE_VARINT = (PB_LTYPE_VARINT);
inline constexpr auto value_PB_MAX_REQUIRED_FIELDS = (PB_MAX_REQUIRED_FIELDS);
inline constexpr auto value_PB_PROTO_HEADER_VERSION = (PB_PROTO_HEADER_VERSION);
inline constexpr auto value_PB_SIZE_MAX = (PB_SIZE_MAX);
}  // namespace mwrap_nanopb_capture

#undef NANOPB_VERSION
#undef PB_ATYPE_CALLBACK
#undef PB_ATYPE_MASK
#undef PB_ATYPE_POINTER
#undef PB_ATYPE_STATIC
#undef PB_DECODE_DELIMITED
#undef PB_DECODE_NOINIT
#undef PB_DECODE_NULLTERMINATED
#undef PB_ENCODE_DELIMITED
#undef PB_ENCODE_NULLTERMINATED
#undef PB_FI_WIDTH_PB_LTYPE_BOOL
#undef PB_FI_WIDTH_PB_LTYPE_BYTES
#undef PB_FI_WIDTH_PB_LTYPE_DOUBLE
#undef PB_FI_WIDTH_PB_LTYPE_ENUM
#undef PB_FI_WIDTH_PB_LTYPE_EXTENSION
#undef PB_FI_WIDTH_PB_LTYPE_FIXED32
#undef PB_FI_WIDTH_PB_LTYPE_FIXED64
#undef PB_FI_WIDTH_PB_LTYPE_FIXED_LENGTH_BYTES
#undef PB_FI_WIDTH_PB_LTYPE_FLOAT
#undef PB_FI_WIDTH_PB_LTYPE_INT32
#undef PB_FI_WIDTH_PB_LTYPE_INT64
#undef PB_FI_WIDTH_PB_LTYPE_MESSAGE
#undef PB_FI_WIDTH_PB_LTYPE_MSG_W_CB
#undef PB_FI_WIDTH_PB_LTYPE_SFIXED32
#undef PB_FI_WIDTH_PB_LTYPE_SFIXED64
#undef PB_FI_WIDTH_PB_LTYPE_SINT32
#undef PB_FI_WIDTH_PB_LTYPE_SINT64
#undef PB_FI_WIDTH_PB_LTYPE_STRING
#undef PB_FI_WIDTH_PB_LTYPE_UENUM
#undef PB_FI_WIDTH_PB_LTYPE_UINT32
#undef PB_FI_WIDTH_PB_LTYPE_UINT64
#undef PB_HTYPE_FIXARRAY
#undef PB_HTYPE_MASK
#undef PB_HTYPE_ONEOF
#undef PB_HTYPE_OPTIONAL
#undef PB_HTYPE_REPEATED
#undef PB_HTYPE_REQUIRED
#undef PB_HTYPE_SINGULAR
#undef PB_ISTREAM_EMPTY
#undef PB_LTYPES_COUNT
#undef PB_LTYPE_BOOL
#undef PB_LTYPE_BYTES
#undef PB_LTYPE_EXTENSION
#undef PB_LTYPE_FIXED32
#undef PB_LTYPE_FIXED64
#undef PB_LTYPE_FIXED_LENGTH_BYTES
#undef PB_LTYPE_LAST_PACKABLE
#undef PB_LTYPE_MAP_BOOL
#undef PB_LTYPE_MAP_BYTES
#undef PB_LTYPE_MAP_DOUBLE
#undef PB_LTYPE_MAP_ENUM
#undef PB_LTYPE_MAP_EXTENSION
#undef PB_LTYPE_MAP_FIXED32
#undef PB_LTYPE_MAP_FIXED64
#undef PB_LTYPE_MAP_FIXED_LENGTH_BYTES
#undef PB_LTYPE_MAP_FLOAT
#undef PB_LTYPE_MAP_INT32
#undef PB_LTYPE_MAP_INT64
#undef PB_LTYPE_MAP_MESSAGE
#undef PB_LTYPE_MAP_MSG_W_CB
#undef PB_LTYPE_MAP_SFIXED32
#undef PB_LTYPE_MAP_SFIXED64
#undef PB_LTYPE_MAP_SINT32
#undef PB_LTYPE_MAP_SINT64
#undef PB_LTYPE_MAP_STRING
#undef PB_LTYPE_MAP_UENUM
#undef PB_LTYPE_MAP_UINT32
#undef PB_LTYPE_MAP_UINT64
#undef PB_LTYPE_MASK
#undef PB_LTYPE_STRING
#undef PB_LTYPE_SUBMESSAGE
#undef PB_LTYPE_SUBMSG_W_CB
#undef PB_LTYPE_SVARINT
#undef PB_LTYPE_UVARINT
#undef PB_LTYPE_VARINT
#undef PB_MAX_REQUIRED_FIELDS
#undef PB_OSTREAM_SIZING
#undef PB_PROTO_HEADER_VERSION
#undef PB_SIZE_MAX
#undef pb_extension_init_zero
#undef pb_packed

#undef PB_ATYPE
#undef PB_BYTES_ARRAY_T_ALLOCSIZE
#undef PB_GET_ERROR
#undef PB_HTYPE
#undef PB_LTYPE
#undef PB_LTYPE_IS_SUBMSG
#undef PB_SET_ERROR
#undef PB_UNUSED
#undef pb_decode_delimited
#undef pb_decode_delimited_noinit
#undef pb_decode_noinit
#undef pb_decode_nullterminated
#undef pb_encode_delimited
#undef pb_encode_nullterminated

export module mcpplibs.mwrap.nanopb.macros;

export namespace mcpplibs::mwrap::nanopb::macros {
inline constexpr auto NANOPB_VERSION = mwrap_nanopb_capture::value_NANOPB_VERSION;
inline constexpr auto PB_ATYPE_CALLBACK = mwrap_nanopb_capture::value_PB_ATYPE_CALLBACK;
inline constexpr auto PB_ATYPE_MASK = mwrap_nanopb_capture::value_PB_ATYPE_MASK;
inline constexpr auto PB_ATYPE_POINTER = mwrap_nanopb_capture::value_PB_ATYPE_POINTER;
inline constexpr auto PB_ATYPE_STATIC = mwrap_nanopb_capture::value_PB_ATYPE_STATIC;
inline constexpr auto PB_DECODE_DELIMITED = mwrap_nanopb_capture::value_PB_DECODE_DELIMITED;
inline constexpr auto PB_DECODE_NOINIT = mwrap_nanopb_capture::value_PB_DECODE_NOINIT;
inline constexpr auto PB_DECODE_NULLTERMINATED = mwrap_nanopb_capture::value_PB_DECODE_NULLTERMINATED;
inline constexpr auto PB_ENCODE_DELIMITED = mwrap_nanopb_capture::value_PB_ENCODE_DELIMITED;
inline constexpr auto PB_ENCODE_NULLTERMINATED = mwrap_nanopb_capture::value_PB_ENCODE_NULLTERMINATED;
inline constexpr auto PB_HTYPE_FIXARRAY = mwrap_nanopb_capture::value_PB_HTYPE_FIXARRAY;
inline constexpr auto PB_HTYPE_MASK = mwrap_nanopb_capture::value_PB_HTYPE_MASK;
inline constexpr auto PB_HTYPE_ONEOF = mwrap_nanopb_capture::value_PB_HTYPE_ONEOF;
inline constexpr auto PB_HTYPE_OPTIONAL = mwrap_nanopb_capture::value_PB_HTYPE_OPTIONAL;
inline constexpr auto PB_HTYPE_REPEATED = mwrap_nanopb_capture::value_PB_HTYPE_REPEATED;
inline constexpr auto PB_HTYPE_REQUIRED = mwrap_nanopb_capture::value_PB_HTYPE_REQUIRED;
inline constexpr auto PB_HTYPE_SINGULAR = mwrap_nanopb_capture::value_PB_HTYPE_SINGULAR;
inline constexpr pb_istream_t PB_ISTREAM_EMPTY = {};
inline constexpr auto PB_LTYPES_COUNT = mwrap_nanopb_capture::value_PB_LTYPES_COUNT;
inline constexpr auto PB_LTYPE_BOOL = mwrap_nanopb_capture::value_PB_LTYPE_BOOL;
inline constexpr auto PB_LTYPE_BYTES = mwrap_nanopb_capture::value_PB_LTYPE_BYTES;
inline constexpr auto PB_LTYPE_EXTENSION = mwrap_nanopb_capture::value_PB_LTYPE_EXTENSION;
inline constexpr auto PB_LTYPE_FIXED32 = mwrap_nanopb_capture::value_PB_LTYPE_FIXED32;
inline constexpr auto PB_LTYPE_FIXED64 = mwrap_nanopb_capture::value_PB_LTYPE_FIXED64;
inline constexpr auto PB_LTYPE_FIXED_LENGTH_BYTES = mwrap_nanopb_capture::value_PB_LTYPE_FIXED_LENGTH_BYTES;
inline constexpr auto PB_LTYPE_LAST_PACKABLE = mwrap_nanopb_capture::value_PB_LTYPE_LAST_PACKABLE;
inline constexpr auto PB_LTYPE_MASK = mwrap_nanopb_capture::value_PB_LTYPE_MASK;
inline constexpr auto PB_LTYPE_STRING = mwrap_nanopb_capture::value_PB_LTYPE_STRING;
inline constexpr auto PB_LTYPE_SUBMESSAGE = mwrap_nanopb_capture::value_PB_LTYPE_SUBMESSAGE;
inline constexpr auto PB_LTYPE_SUBMSG_W_CB = mwrap_nanopb_capture::value_PB_LTYPE_SUBMSG_W_CB;
inline constexpr auto PB_LTYPE_SVARINT = mwrap_nanopb_capture::value_PB_LTYPE_SVARINT;
inline constexpr auto PB_LTYPE_UVARINT = mwrap_nanopb_capture::value_PB_LTYPE_UVARINT;
inline constexpr auto PB_LTYPE_VARINT = mwrap_nanopb_capture::value_PB_LTYPE_VARINT;
inline constexpr auto PB_MAX_REQUIRED_FIELDS = mwrap_nanopb_capture::value_PB_MAX_REQUIRED_FIELDS;
inline constexpr pb_ostream_t PB_OSTREAM_SIZING = {};
inline constexpr auto PB_PROTO_HEADER_VERSION = mwrap_nanopb_capture::value_PB_PROTO_HEADER_VERSION;
inline constexpr auto PB_SIZE_MAX = mwrap_nanopb_capture::value_PB_SIZE_MAX;
inline constexpr pb_extension_t pb_extension_init_zero = {};

// The function-like macros of the headers that compute a value or call a function, as functions of the same names.
constexpr unsigned PB_ATYPE(unsigned x) { return x & 0xC0U; }
constexpr unsigned PB_HTYPE(unsigned x) { return x & 0x30U; }
constexpr unsigned PB_LTYPE(unsigned x) { return x & 0x0FU; }
constexpr bool PB_LTYPE_IS_SUBMSG(unsigned x) {
    return PB_LTYPE(x) == PB_LTYPE_SUBMESSAGE || PB_LTYPE(x) == PB_LTYPE_SUBMSG_W_CB;
}
constexpr size_t PB_BYTES_ARRAY_T_ALLOCSIZE(size_t n) {
    const size_t needed = n + offsetof(pb_bytes_array_t, bytes);
    return needed < sizeof(pb_bytes_array_t) ? sizeof(pb_bytes_array_t) : needed;
}
template <class T>
inline void PB_UNUSED(const T&) {}
inline const char* PB_GET_ERROR(const pb_istream_t* stream) { return stream->errmsg ? stream->errmsg : "(none)"; }
inline const char* PB_GET_ERROR(const pb_ostream_t* stream) { return stream->errmsg ? stream->errmsg : "(none)"; }
inline const char* PB_SET_ERROR(pb_istream_t* stream, const char* msg) {
    return stream->errmsg = stream->errmsg ? stream->errmsg : msg;
}
inline const char* PB_SET_ERROR(pb_ostream_t* stream, const char* msg) {
    return stream->errmsg = stream->errmsg ? stream->errmsg : msg;
}
inline bool pb_encode_delimited(pb_ostream_t* stream, const pb_msgdesc_t* fields, const void* src_struct) {
    return ::pb_encode_ex(stream, fields, src_struct, PB_ENCODE_DELIMITED);
}
inline bool pb_encode_nullterminated(pb_ostream_t* stream, const pb_msgdesc_t* fields, const void* src_struct) {
    return ::pb_encode_ex(stream, fields, src_struct, PB_ENCODE_NULLTERMINATED);
}
inline bool pb_decode_noinit(pb_istream_t* stream, const pb_msgdesc_t* fields, void* dest_struct) {
    return ::pb_decode_ex(stream, fields, dest_struct, PB_DECODE_NOINIT);
}
inline bool pb_decode_delimited(pb_istream_t* stream, const pb_msgdesc_t* fields, void* dest_struct) {
    return ::pb_decode_ex(stream, fields, dest_struct, PB_DECODE_DELIMITED);
}
inline bool pb_decode_delimited_noinit(pb_istream_t* stream, const pb_msgdesc_t* fields, void* dest_struct) {
    return ::pb_decode_ex(stream, fields, dest_struct, PB_DECODE_DELIMITED | PB_DECODE_NOINIT);
}
inline bool pb_decode_nullterminated(pb_istream_t* stream, const pb_msgdesc_t* fields, void* dest_struct) {
    return ::pb_decode_ex(stream, fields, dest_struct, PB_DECODE_NULLTERMINATED);
}
}  // namespace mcpplibs::mwrap::nanopb::macros
