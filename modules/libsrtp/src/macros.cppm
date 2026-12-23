// mcpplibs.mwrap.libsrtp.macros — the constants of <srtp2/*.h> under their original names in
// mcpplibs::mwrap::libsrtp::macros (a named module cannot export a macro). The function-like macros are
// functions.
module;
#include <srtp2/srtp.h>
#include <srtp2/cipher.h>
#include <srtp2/auth.h>
#include <srtp2/crypto_types.h>

namespace mwrap_libsrtp_capture {
inline constexpr auto value_SRTCP_E_BIT = (SRTCP_E_BIT);
inline constexpr auto value_SRTCP_E_BYTE_BIT = (SRTCP_E_BYTE_BIT);
inline constexpr auto value_SRTCP_INDEX_MASK = (SRTCP_INDEX_MASK);
inline constexpr auto value_SRTP_AEAD_SALT_LEN = (SRTP_AEAD_SALT_LEN);
inline constexpr auto value_SRTP_AES_128_KEY_LEN = (SRTP_AES_128_KEY_LEN);
inline constexpr auto value_SRTP_AES_192_KEY_LEN = (SRTP_AES_192_KEY_LEN);
inline constexpr auto value_SRTP_AES_256_KEY_LEN = (SRTP_AES_256_KEY_LEN);
inline constexpr auto value_SRTP_AES_GCM_128 = (SRTP_AES_GCM_128);
inline constexpr auto value_SRTP_AES_GCM_128_KEY_LEN_WSALT = (SRTP_AES_GCM_128_KEY_LEN_WSALT);
inline constexpr auto value_SRTP_AES_GCM_192_KEY_LEN_WSALT = (SRTP_AES_GCM_192_KEY_LEN_WSALT);
inline constexpr auto value_SRTP_AES_GCM_256 = (SRTP_AES_GCM_256);
inline constexpr auto value_SRTP_AES_GCM_256_KEY_LEN_WSALT = (SRTP_AES_GCM_256_KEY_LEN_WSALT);
inline constexpr auto value_SRTP_AES_ICM_128 = (SRTP_AES_ICM_128);
inline constexpr auto value_SRTP_AES_ICM_128_KEY_LEN_WSALT = (SRTP_AES_ICM_128_KEY_LEN_WSALT);
inline constexpr auto value_SRTP_AES_ICM_192 = (SRTP_AES_ICM_192);
inline constexpr auto value_SRTP_AES_ICM_192_KEY_LEN_WSALT = (SRTP_AES_ICM_192_KEY_LEN_WSALT);
inline constexpr auto value_SRTP_AES_ICM_256 = (SRTP_AES_ICM_256);
inline constexpr auto value_SRTP_AES_ICM_256_KEY_LEN_WSALT = (SRTP_AES_ICM_256_KEY_LEN_WSALT);
inline constexpr auto value_SRTP_HMAC_SHA1 = (SRTP_HMAC_SHA1);
inline constexpr auto value_SRTP_MASTER_KEY_LEN = (SRTP_MASTER_KEY_LEN);
inline constexpr auto value_SRTP_MAX_KEY_LEN = (SRTP_MAX_KEY_LEN);
inline constexpr auto value_SRTP_MAX_MKI_LEN = (SRTP_MAX_MKI_LEN);
inline constexpr auto value_SRTP_MAX_NUM_MASTER_KEYS = (SRTP_MAX_NUM_MASTER_KEYS);
inline constexpr auto value_SRTP_MAX_SRTCP_TRAILER_LEN = (SRTP_MAX_SRTCP_TRAILER_LEN);
inline constexpr auto value_SRTP_MAX_TAG_LEN = (SRTP_MAX_TAG_LEN);
inline constexpr auto value_SRTP_MAX_TRAILER_LEN = (SRTP_MAX_TRAILER_LEN);
inline constexpr auto value_SRTP_NULL_AUTH = (SRTP_NULL_AUTH);
inline constexpr auto value_SRTP_NULL_CIPHER = (SRTP_NULL_CIPHER);
inline constexpr auto value_SRTP_SALT_LEN = (SRTP_SALT_LEN);
inline constexpr auto value_SRTP_SRCTP_INDEX_LEN = (SRTP_SRCTP_INDEX_LEN);
}  // namespace mwrap_libsrtp_capture

#undef SRTCP_E_BIT
#undef SRTCP_E_BYTE_BIT
#undef SRTCP_INDEX_MASK
#undef SRTP_AEAD_SALT_LEN
#undef SRTP_AES_128_KEY_LEN
#undef SRTP_AES_192_KEY_LEN
#undef SRTP_AES_256_KEY_LEN
#undef SRTP_AES_GCM_128
#undef SRTP_AES_GCM_128_KEY_LEN_WSALT
#undef SRTP_AES_GCM_192_KEY_LEN_WSALT
#undef SRTP_AES_GCM_256
#undef SRTP_AES_GCM_256_KEY_LEN_WSALT
#undef SRTP_AES_ICM_128
#undef SRTP_AES_ICM_128_KEY_LEN_WSALT
#undef SRTP_AES_ICM_192
#undef SRTP_AES_ICM_192_KEY_LEN_WSALT
#undef SRTP_AES_ICM_256
#undef SRTP_AES_ICM_256_KEY_LEN_WSALT
#undef SRTP_HMAC_SHA1
#undef SRTP_MASTER_KEY_LEN
#undef SRTP_MAX_KEY_LEN
#undef SRTP_MAX_MKI_LEN
#undef SRTP_MAX_NUM_MASTER_KEYS
#undef SRTP_MAX_SRTCP_TRAILER_LEN
#undef SRTP_MAX_TAG_LEN
#undef SRTP_MAX_TRAILER_LEN
#undef SRTP_NULL_AUTH
#undef SRTP_NULL_CIPHER
#undef SRTP_SALT_LEN
#undef SRTP_SRCTP_INDEX_LEN

#undef srtp_auth_compute
#undef srtp_auth_dealloc
#undef srtp_auth_init
#undef srtp_auth_start
#undef srtp_auth_type_alloc
#undef srtp_auth_update
#undef srtp_crypto_policy_set_aes_cm_128_hmac_sha1_80

export module mcpplibs.mwrap.libsrtp.macros;

export namespace mcpplibs::mwrap::libsrtp::macros {
inline constexpr auto SRTCP_E_BIT = mwrap_libsrtp_capture::value_SRTCP_E_BIT;
inline constexpr auto SRTCP_E_BYTE_BIT = mwrap_libsrtp_capture::value_SRTCP_E_BYTE_BIT;
inline constexpr auto SRTCP_INDEX_MASK = mwrap_libsrtp_capture::value_SRTCP_INDEX_MASK;
inline constexpr auto SRTP_AEAD_SALT_LEN = mwrap_libsrtp_capture::value_SRTP_AEAD_SALT_LEN;
inline constexpr auto SRTP_AES_128_KEY_LEN = mwrap_libsrtp_capture::value_SRTP_AES_128_KEY_LEN;
inline constexpr auto SRTP_AES_192_KEY_LEN = mwrap_libsrtp_capture::value_SRTP_AES_192_KEY_LEN;
inline constexpr auto SRTP_AES_256_KEY_LEN = mwrap_libsrtp_capture::value_SRTP_AES_256_KEY_LEN;
inline constexpr auto SRTP_AES_GCM_128 = mwrap_libsrtp_capture::value_SRTP_AES_GCM_128;
inline constexpr auto SRTP_AES_GCM_128_KEY_LEN_WSALT = mwrap_libsrtp_capture::value_SRTP_AES_GCM_128_KEY_LEN_WSALT;
inline constexpr auto SRTP_AES_GCM_192_KEY_LEN_WSALT = mwrap_libsrtp_capture::value_SRTP_AES_GCM_192_KEY_LEN_WSALT;
inline constexpr auto SRTP_AES_GCM_256 = mwrap_libsrtp_capture::value_SRTP_AES_GCM_256;
inline constexpr auto SRTP_AES_GCM_256_KEY_LEN_WSALT = mwrap_libsrtp_capture::value_SRTP_AES_GCM_256_KEY_LEN_WSALT;
inline constexpr auto SRTP_AES_ICM_128 = mwrap_libsrtp_capture::value_SRTP_AES_ICM_128;
inline constexpr auto SRTP_AES_ICM_128_KEY_LEN_WSALT = mwrap_libsrtp_capture::value_SRTP_AES_ICM_128_KEY_LEN_WSALT;
inline constexpr auto SRTP_AES_ICM_192 = mwrap_libsrtp_capture::value_SRTP_AES_ICM_192;
inline constexpr auto SRTP_AES_ICM_192_KEY_LEN_WSALT = mwrap_libsrtp_capture::value_SRTP_AES_ICM_192_KEY_LEN_WSALT;
inline constexpr auto SRTP_AES_ICM_256 = mwrap_libsrtp_capture::value_SRTP_AES_ICM_256;
inline constexpr auto SRTP_AES_ICM_256_KEY_LEN_WSALT = mwrap_libsrtp_capture::value_SRTP_AES_ICM_256_KEY_LEN_WSALT;
inline constexpr auto SRTP_HMAC_SHA1 = mwrap_libsrtp_capture::value_SRTP_HMAC_SHA1;
inline constexpr auto SRTP_MASTER_KEY_LEN = mwrap_libsrtp_capture::value_SRTP_MASTER_KEY_LEN;
inline constexpr auto SRTP_MAX_KEY_LEN = mwrap_libsrtp_capture::value_SRTP_MAX_KEY_LEN;
inline constexpr auto SRTP_MAX_MKI_LEN = mwrap_libsrtp_capture::value_SRTP_MAX_MKI_LEN;
inline constexpr auto SRTP_MAX_NUM_MASTER_KEYS = mwrap_libsrtp_capture::value_SRTP_MAX_NUM_MASTER_KEYS;
inline constexpr auto SRTP_MAX_SRTCP_TRAILER_LEN = mwrap_libsrtp_capture::value_SRTP_MAX_SRTCP_TRAILER_LEN;
inline constexpr auto SRTP_MAX_TAG_LEN = mwrap_libsrtp_capture::value_SRTP_MAX_TAG_LEN;
inline constexpr auto SRTP_MAX_TRAILER_LEN = mwrap_libsrtp_capture::value_SRTP_MAX_TRAILER_LEN;
inline constexpr auto SRTP_NULL_AUTH = mwrap_libsrtp_capture::value_SRTP_NULL_AUTH;
inline constexpr auto SRTP_NULL_CIPHER = mwrap_libsrtp_capture::value_SRTP_NULL_CIPHER;
inline constexpr auto SRTP_SALT_LEN = mwrap_libsrtp_capture::value_SRTP_SALT_LEN;
inline constexpr auto SRTP_SRCTP_INDEX_LEN = mwrap_libsrtp_capture::value_SRTP_SRCTP_INDEX_LEN;

inline void srtp_crypto_policy_set_aes_cm_128_hmac_sha1_80(::srtp_crypto_policy_t* p) {
    ::srtp_crypto_policy_set_rtp_default(p);
}
// The calls through an auth_t's table of functions.
inline ::srtp_err_status_t srtp_auth_type_alloc(const ::srtp_auth_type_t* at, ::srtp_auth_pointer_t* a,
                                                int klen, int outlen) {
    return at->alloc(a, klen, outlen);
}
inline ::srtp_err_status_t srtp_auth_init(::srtp_auth_t* a, const ::uint8_t* key) {
    return a->type->init(a->state, key, a->key_len);
}
inline ::srtp_err_status_t srtp_auth_compute(::srtp_auth_t* a, const ::uint8_t* buffer, int length,
                                             ::uint8_t* result) {
    return a->type->compute(a->state, buffer, length, a->out_len, result);
}
inline ::srtp_err_status_t srtp_auth_update(::srtp_auth_t* a, const ::uint8_t* buffer, int length) {
    return a->type->update(a->state, buffer, length);
}
inline ::srtp_err_status_t srtp_auth_start(::srtp_auth_t* a) { return a->type->start(a->state); }
inline ::srtp_err_status_t srtp_auth_dealloc(::srtp_auth_t* c) { return c->type->dealloc(c); }
}  // namespace mcpplibs::mwrap::libsrtp::macros
