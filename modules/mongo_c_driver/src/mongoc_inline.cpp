// The static inline functions of libbson's headers, each calling upstream's body.
module;
#include <bson/bson.h>

module mcpplibs.mwrap.mongo_c_driver;

namespace mcpplibs::mwrap::mongo_c_driver {

size_t bson_next_power_of_two(size_t v) { return ::bson_next_power_of_two(v); }
bool bson_is_power_of_two(uint32_t v) { return ::bson_is_power_of_two(v); }
uint32_t bson_iter_utf8_len_unsafe(const bson_iter_t *iter) { return ::bson_iter_utf8_len_unsafe(iter); }
const char * bson_iter_code_unsafe(const bson_iter_t *iter, uint32_t *length) { return ::bson_iter_code_unsafe(iter, length); }
double bson_iter_double_unsafe(const bson_iter_t *iter) { return ::bson_iter_double_unsafe(iter); }
int32_t bson_iter_int32_unsafe(const bson_iter_t *iter) { return ::bson_iter_int32_unsafe(iter); }
int64_t bson_iter_int64_unsafe(const bson_iter_t *iter) { return ::bson_iter_int64_unsafe(iter); }
const bson_oid_t * bson_iter_oid_unsafe(const bson_iter_t *iter) { return ::bson_iter_oid_unsafe(iter); }
void bson_iter_decimal128_unsafe(const bson_iter_t *iter, bson_decimal128_t *dec) { ::bson_iter_decimal128_unsafe(iter, dec); }
const char * bson_iter_key_unsafe(const bson_iter_t *iter) { return ::bson_iter_key_unsafe(iter); }
const char * bson_iter_utf8_unsafe(const bson_iter_t *iter, size_t *length) { return ::bson_iter_utf8_unsafe(iter, length); }
time_t bson_iter_time_t_unsafe(const bson_iter_t *iter) { return ::bson_iter_time_t_unsafe(iter); }
void bson_iter_timeval_unsafe(const bson_iter_t *iter, struct timeval *tv) { ::bson_iter_timeval_unsafe(iter, tv); }
bool bson_iter_bool_unsafe(const bson_iter_t *iter) { return ::bson_iter_bool_unsafe(iter); }
bson_type_t bson_iter_type_unsafe(const bson_iter_t *iter) { return ::bson_iter_type_unsafe(iter); }
int bson_oid_compare_unsafe(const bson_oid_t *oid1, const bson_oid_t *oid2) { return ::bson_oid_compare_unsafe(oid1, oid2); }
bool bson_oid_equal_unsafe(const bson_oid_t *oid1, const bson_oid_t *oid2) { return ::bson_oid_equal_unsafe(oid1, oid2); }
uint32_t bson_oid_hash_unsafe(const bson_oid_t *oid) { return ::bson_oid_hash_unsafe(oid); }
void bson_oid_copy_unsafe(const bson_oid_t *src, bson_oid_t *dst) { ::bson_oid_copy_unsafe(src, dst); }
uint8_t bson_oid_parse_hex_char(char hex) { return ::bson_oid_parse_hex_char(hex); }
void bson_oid_init_from_string_unsafe(bson_oid_t *oid, const char *str) { ::bson_oid_init_from_string_unsafe(oid, str); }
time_t bson_oid_get_time_t_unsafe(const bson_oid_t *oid) { return ::bson_oid_get_time_t_unsafe(oid); }
bson_vector_binary_const_view_impl_t bson_vector_binary_view_impl_as_const(bson_vector_binary_view_impl_t view) { return ::bson_vector_binary_view_impl_as_const(view); }
bson_vector_int8_const_view_t bson_vector_int8_view_as_const(bson_vector_int8_view_t view) { return ::bson_vector_int8_view_as_const(view); }
bson_vector_float32_const_view_t bson_vector_float32_view_as_const(bson_vector_float32_view_t view) { return ::bson_vector_float32_view_as_const(view); }
bson_vector_packed_bit_const_view_t bson_vector_packed_bit_view_as_const(bson_vector_packed_bit_view_t view) { return ::bson_vector_packed_bit_view_as_const(view); }
const int8_t * bson_vector_int8_const_view_pointer(bson_vector_int8_const_view_t view) { return ::bson_vector_int8_const_view_pointer(view); }
int8_t * bson_vector_int8_view_pointer(bson_vector_int8_view_t view) { return ::bson_vector_int8_view_pointer(view); }
uint32_t bson_vector_int8_binary_data_length(size_t element_count) { return ::bson_vector_int8_binary_data_length(element_count); }
uint32_t bson_vector_float32_binary_data_length(size_t element_count) { return ::bson_vector_float32_binary_data_length(element_count); }
uint32_t bson_vector_packed_bit_binary_data_length(size_t element_count) { return ::bson_vector_packed_bit_binary_data_length(element_count); }
size_t bson_vector_int8_const_view_length(bson_vector_int8_const_view_t view) { return ::bson_vector_int8_const_view_length(view); }
size_t bson_vector_int8_view_length(bson_vector_int8_view_t view) { return ::bson_vector_int8_view_length(view); }
size_t bson_vector_float32_const_view_length(bson_vector_float32_const_view_t view) { return ::bson_vector_float32_const_view_length(view); }
size_t bson_vector_float32_view_length(bson_vector_float32_view_t view) { return ::bson_vector_float32_view_length(view); }
size_t bson_vector_packed_bit_const_view_length_bytes(bson_vector_packed_bit_const_view_t view) { return ::bson_vector_packed_bit_const_view_length_bytes(view); }
size_t bson_vector_packed_bit_view_length_bytes(bson_vector_packed_bit_view_t view) { return ::bson_vector_packed_bit_view_length_bytes(view); }
size_t bson_vector_padding_from_header_byte_1(uint8_t byte_1) { return ::bson_vector_padding_from_header_byte_1(byte_1); }
size_t bson_vector_packed_bit_const_view_padding(bson_vector_packed_bit_const_view_t view) { return ::bson_vector_packed_bit_const_view_padding(view); }
size_t bson_vector_packed_bit_view_padding(bson_vector_packed_bit_view_t view) { return ::bson_vector_packed_bit_view_padding(view); }
size_t bson_vector_packed_bit_const_view_length(bson_vector_packed_bit_const_view_t view) { return ::bson_vector_packed_bit_const_view_length(view); }
size_t bson_vector_packed_bit_view_length(bson_vector_packed_bit_view_t view) { return ::bson_vector_packed_bit_view_length(view); }
bool bson_vector_int8_const_view_read(bson_vector_int8_const_view_t view, int8_t *values_out, size_t element_count, size_t vector_offset_elements) { return ::bson_vector_int8_const_view_read(view, values_out, element_count, vector_offset_elements); }
bool bson_vector_int8_view_read(bson_vector_int8_view_t view, int8_t *values_out, size_t element_count, uint32_t vector_offset_elements) { return ::bson_vector_int8_view_read(view, values_out, element_count, vector_offset_elements); }
bool bson_vector_int8_view_write(bson_vector_int8_view_t view, const int8_t *values, size_t element_count, size_t vector_offset_elements) { return ::bson_vector_int8_view_write(view, values, element_count, vector_offset_elements); }
bool bson_vector_float32_const_view_read(bson_vector_float32_const_view_t view, float *values_out, size_t element_count, size_t vector_offset_elements) { return ::bson_vector_float32_const_view_read(view, values_out, element_count, vector_offset_elements); }
bool bson_vector_float32_view_read(bson_vector_float32_view_t view, float *values_out, size_t element_count, size_t vector_offset_elements) { return ::bson_vector_float32_view_read(view, values_out, element_count, vector_offset_elements); }
bool bson_vector_float32_view_write(bson_vector_float32_view_t view, const float *values, size_t element_count, size_t vector_offset_elements) { return ::bson_vector_float32_view_write(view, values, element_count, vector_offset_elements); }
bool bson_vector_packed_bit_const_view_read_packed(bson_vector_packed_bit_const_view_t view, uint8_t *packed_values_out, size_t byte_count, size_t vector_offset_bytes) { return ::bson_vector_packed_bit_const_view_read_packed(view, packed_values_out, byte_count, vector_offset_bytes); }
bool bson_vector_packed_bit_view_read_packed(bson_vector_packed_bit_view_t view, uint8_t *packed_values_out, size_t byte_count, size_t vector_offset_bytes) { return ::bson_vector_packed_bit_view_read_packed(view, packed_values_out, byte_count, vector_offset_bytes); }
bool bson_vector_packed_bit_view_write_packed(bson_vector_packed_bit_view_t view, const uint8_t *packed_values, size_t byte_count, size_t vector_offset_bytes) { return ::bson_vector_packed_bit_view_write_packed(view, packed_values, byte_count, vector_offset_bytes); }
bool bson_vector_packed_bit_const_view_unpack_bool(bson_vector_packed_bit_const_view_t view, bool *unpacked_values_out, size_t element_count, size_t vector_offset_elements) { return ::bson_vector_packed_bit_const_view_unpack_bool(view, unpacked_values_out, element_count, vector_offset_elements); }
bool bson_vector_packed_bit_view_unpack_bool(bson_vector_packed_bit_view_t view, bool *unpacked_values_out, size_t element_count, size_t vector_offset_elements) { return ::bson_vector_packed_bit_view_unpack_bool(view, unpacked_values_out, element_count, vector_offset_elements); }
bool bson_vector_packed_bit_view_pack_bool(bson_vector_packed_bit_view_t view, const bool *unpacked_values, size_t element_count, size_t vector_offset_elements) { return ::bson_vector_packed_bit_view_pack_bool(view, unpacked_values, element_count, vector_offset_elements); }
void bson_error_clear(bson_error_t *error) { ::bson_error_clear(error); }
const char * bcon_ensure_const_char_ptr(const char *_t) { return ::bcon_ensure_const_char_ptr(_t); }
const char ** bcon_ensure_const_char_ptr_ptr(const char **_t) { return ::bcon_ensure_const_char_ptr_ptr(_t); }
double bcon_ensure_double(double _t) { return ::bcon_ensure_double(_t); }
double * bcon_ensure_double_ptr(double *_t) { return ::bcon_ensure_double_ptr(_t); }
const bson_t * bcon_ensure_const_bson_ptr(const bson_t *_t) { return ::bcon_ensure_const_bson_ptr(_t); }
bson_t * bcon_ensure_bson_ptr(bson_t *_t) { return ::bcon_ensure_bson_ptr(_t); }
bson_subtype_t bcon_ensure_subtype(bson_subtype_t _t) { return ::bcon_ensure_subtype(_t); }
bson_subtype_t * bcon_ensure_subtype_ptr(bson_subtype_t *_t) { return ::bcon_ensure_subtype_ptr(_t); }
const uint8_t * bcon_ensure_const_uint8_ptr(const uint8_t *_t) { return ::bcon_ensure_const_uint8_ptr(_t); }
const uint8_t ** bcon_ensure_const_uint8_ptr_ptr(const uint8_t **_t) { return ::bcon_ensure_const_uint8_ptr_ptr(_t); }
uint32_t bcon_ensure_uint32(uint32_t _t) { return ::bcon_ensure_uint32(_t); }
uint32_t * bcon_ensure_uint32_ptr(uint32_t *_t) { return ::bcon_ensure_uint32_ptr(_t); }
const bson_oid_t * bcon_ensure_const_oid_ptr(const bson_oid_t *_t) { return ::bcon_ensure_const_oid_ptr(_t); }
const bson_oid_t ** bcon_ensure_const_oid_ptr_ptr(const bson_oid_t **_t) { return ::bcon_ensure_const_oid_ptr_ptr(_t); }
int32_t bcon_ensure_int32(int32_t _t) { return ::bcon_ensure_int32(_t); }
int32_t * bcon_ensure_int32_ptr(int32_t *_t) { return ::bcon_ensure_int32_ptr(_t); }
int64_t bcon_ensure_int64(int64_t _t) { return ::bcon_ensure_int64(_t); }
int64_t * bcon_ensure_int64_ptr(int64_t *_t) { return ::bcon_ensure_int64_ptr(_t); }
const bson_decimal128_t * bcon_ensure_const_decimal128_ptr(const bson_decimal128_t *_t) { return ::bcon_ensure_const_decimal128_ptr(_t); }
bool bcon_ensure_bool(bool _t) { return ::bcon_ensure_bool(_t); }
bool * bcon_ensure_bool_ptr(bool *_t) { return ::bcon_ensure_bool_ptr(_t); }
bson_type_t bcon_ensure_bson_type(bson_type_t _t) { return ::bcon_ensure_bson_type(_t); }
bson_iter_t * bcon_ensure_bson_iter_ptr(bson_iter_t *_t) { return ::bcon_ensure_bson_iter_ptr(_t); }
const bson_iter_t * bcon_ensure_const_bson_iter_ptr(const bson_iter_t *_t) { return ::bcon_ensure_const_bson_iter_ptr(_t); }

}  // namespace mcpplibs::mwrap::mongo_c_driver
