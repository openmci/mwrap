// The static inline functions of <bpf/btf.h>, each calling upstream's body.
module;
#define btf_array(...) mwrap_static_btf_array(__VA_ARGS__)
#define btf_decl_tag(...) mwrap_static_btf_decl_tag(__VA_ARGS__)
#define btf_enum(...) mwrap_static_btf_enum(__VA_ARGS__)
#define btf_enum64(...) mwrap_static_btf_enum64(__VA_ARGS__)
#define btf_loc_param(...) mwrap_static_btf_loc_param(__VA_ARGS__)
#define btf_var(...) mwrap_static_btf_var(__VA_ARGS__)
#include <bpf/btf.h>
#undef btf_array
#undef btf_decl_tag
#undef btf_enum
#undef btf_enum64
#undef btf_loc_param
#undef btf_var

module mcpplibs.mwrap.libbpf;

namespace mcpplibs::mwrap::libbpf {

__u16 btf_kind(const struct ::btf_type* t) { return ::btf_kind(t); }
__u32 btf_vlen(const struct ::btf_type* t) { return ::btf_vlen(t); }
bool btf_kflag(const struct ::btf_type* t) { return ::btf_kflag(t); }
bool btf_is_void(const struct ::btf_type* t) { return ::btf_is_void(t); }
bool btf_is_int(const struct ::btf_type* t) { return ::btf_is_int(t); }
bool btf_is_ptr(const struct ::btf_type* t) { return ::btf_is_ptr(t); }
bool btf_is_array(const struct ::btf_type* t) { return ::btf_is_array(t); }
bool btf_is_struct(const struct ::btf_type* t) { return ::btf_is_struct(t); }
bool btf_is_union(const struct ::btf_type* t) { return ::btf_is_union(t); }
bool btf_is_composite(const struct ::btf_type* t) { return ::btf_is_composite(t); }
bool btf_is_enum(const struct ::btf_type* t) { return ::btf_is_enum(t); }
bool btf_is_enum64(const struct ::btf_type* t) { return ::btf_is_enum64(t); }
bool btf_is_fwd(const struct ::btf_type* t) { return ::btf_is_fwd(t); }
bool btf_is_typedef(const struct ::btf_type* t) { return ::btf_is_typedef(t); }
bool btf_is_volatile(const struct ::btf_type* t) { return ::btf_is_volatile(t); }
bool btf_is_const(const struct ::btf_type* t) { return ::btf_is_const(t); }
bool btf_is_restrict(const struct ::btf_type* t) { return ::btf_is_restrict(t); }
bool btf_is_mod(const struct ::btf_type* t) { return ::btf_is_mod(t); }
bool btf_is_func(const struct ::btf_type* t) { return ::btf_is_func(t); }
bool btf_is_func_proto(const struct ::btf_type* t) { return ::btf_is_func_proto(t); }
bool btf_is_var(const struct ::btf_type* t) { return ::btf_is_var(t); }
bool btf_is_datasec(const struct ::btf_type* t) { return ::btf_is_datasec(t); }
bool btf_is_float(const struct ::btf_type* t) { return ::btf_is_float(t); }
bool btf_is_decl_tag(const struct ::btf_type* t) { return ::btf_is_decl_tag(t); }
bool btf_is_type_tag(const struct ::btf_type* t) { return ::btf_is_type_tag(t); }
bool btf_is_any_enum(const struct ::btf_type* t) { return ::btf_is_any_enum(t); }
bool btf_is_loc_param(const struct ::btf_type* t) { return ::btf_is_loc_param(t); }
bool btf_is_loc_proto(const struct ::btf_type* t) { return ::btf_is_loc_proto(t); }
bool btf_is_locsec(const struct ::btf_type* t) { return ::btf_is_locsec(t); }
bool btf_kind_core_compat(const struct ::btf_type* t1, const struct ::btf_type* t2) { return ::btf_kind_core_compat(t1, t2); }
__u8 btf_int_encoding(const struct ::btf_type* t) { return ::btf_int_encoding(t); }
__u8 btf_int_offset(const struct ::btf_type* t) { return ::btf_int_offset(t); }
__u8 btf_int_bits(const struct ::btf_type* t) { return ::btf_int_bits(t); }
struct ::btf_array* btf_array(const struct ::btf_type* t) { return ::mwrap_static_btf_array(t); }
struct ::btf_enum* btf_enum(const struct ::btf_type* t) { return ::mwrap_static_btf_enum(t); }
struct ::btf_enum64* btf_enum64(const struct ::btf_type* t) { return ::mwrap_static_btf_enum64(t); }
__u64 btf_enum64_value(const struct ::btf_enum64* e) { return ::btf_enum64_value(e); }
struct ::btf_member* btf_members(const struct ::btf_type* t) { return ::btf_members(t); }
__u32 btf_member_bit_offset(const struct ::btf_type* t, __u32 member_idx) { return ::btf_member_bit_offset(t, member_idx); }
__u32 btf_member_bitfield_size(const struct ::btf_type* t, __u32 member_idx) { return ::btf_member_bitfield_size(t, member_idx); }
struct ::btf_param* btf_params(const struct ::btf_type* t) { return ::btf_params(t); }
struct ::btf_var* btf_var(const struct ::btf_type* t) { return ::mwrap_static_btf_var(t); }
struct ::btf_var_secinfo* btf_var_secinfos(const struct ::btf_type* t) { return ::btf_var_secinfos(t); }
struct ::btf_decl_tag* btf_decl_tag(const struct ::btf_type* t) { return ::mwrap_static_btf_decl_tag(t); }
struct ::btf_loc_param* btf_loc_param(const struct ::btf_type* t) { return ::mwrap_static_btf_loc_param(t); }
__u32* btf_loc_proto_params(const struct ::btf_type* t) { return ::btf_loc_proto_params(t); }
struct ::btf_loc* btf_locsec_locs(const struct ::btf_type* t) { return ::btf_locsec_locs(t); }

}  // namespace mcpplibs::mwrap::libbpf
