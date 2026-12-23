// mcpplibs.mwrap.ngtcp2.openssl — ngtcp2's crypto helper over OpenSSL: the upstream globals of
// <ngtcp2/ngtcp2_crypto.h> and <ngtcp2/ngtcp2_crypto_ossl.h>, unchanged. Feature ngtcp2-openssl.
module;
#include <ngtcp2/ngtcp2_crypto.h>
#include <ngtcp2/ngtcp2_crypto_ossl.h>

// The values mcpplibs.mwrap.ngtcp2.macros states, held to the header's.
static_assert(NGTCP2_CRYPTO_OSSL_ERR_TLS_WANT_X509_LOOKUP == -10001);
static_assert(NGTCP2_CRYPTO_OSSL_ERR_TLS_WANT_CLIENT_HELLO_CB == -10002);

export module mcpplibs.mwrap.ngtcp2.openssl;

export import mcpplibs.mwrap.ngtcp2;

export using ::ngtcp2_crypto_aead_ctx_decrypt_init;
export using ::ngtcp2_crypto_aead_ctx_encrypt_init;
export using ::ngtcp2_crypto_aead_ctx_free;
export using ::ngtcp2_crypto_aead_keylen;
export using ::ngtcp2_crypto_aead_noncelen;
export using ::ngtcp2_crypto_client_initial_cb;
export using ::ngtcp2_crypto_conn_ref;
export using ::ngtcp2_crypto_ctx_tls;
export using ::ngtcp2_crypto_ctx_tls_early;
export using ::ngtcp2_crypto_decrypt;
export using ::ngtcp2_crypto_decrypt_cb;
export using ::ngtcp2_crypto_delete_crypto_aead_ctx_cb;
export using ::ngtcp2_crypto_delete_crypto_cipher_ctx_cb;
export using ::ngtcp2_crypto_derive_and_install_rx_key;
export using ::ngtcp2_crypto_derive_and_install_tx_key;
export using ::ngtcp2_crypto_encrypt;
export using ::ngtcp2_crypto_encrypt_cb;
export using ::ngtcp2_crypto_generate_regular_token;
export using ::ngtcp2_crypto_generate_regular_token2;
export using ::ngtcp2_crypto_generate_retry_token;
export using ::ngtcp2_crypto_generate_retry_token2;
export using ::ngtcp2_crypto_generate_stateless_reset_token;
export using ::ngtcp2_crypto_get_conn;
export using ::ngtcp2_crypto_get_path_challenge_data2_cb;
export using ::ngtcp2_crypto_get_path_challenge_data_cb;
export using ::ngtcp2_crypto_hkdf;
export using ::ngtcp2_crypto_hkdf_expand;
export using ::ngtcp2_crypto_hkdf_extract;
export using ::ngtcp2_crypto_hp_mask;
export using ::ngtcp2_crypto_hp_mask_cb;
export using ::ngtcp2_crypto_md_hashlen;
export using ::ngtcp2_crypto_md_init;
export using ::ngtcp2_crypto_ossl_configure_client_session;
export using ::ngtcp2_crypto_ossl_configure_server_session;
export using ::ngtcp2_crypto_ossl_ctx;
export using ::ngtcp2_crypto_ossl_ctx_del;
export using ::ngtcp2_crypto_ossl_ctx_get_ssl;
export using ::ngtcp2_crypto_ossl_ctx_new;
export using ::ngtcp2_crypto_ossl_ctx_set_ssl;
export using ::ngtcp2_crypto_ossl_free;
export using ::ngtcp2_crypto_ossl_from_ngtcp2_encryption_level;
export using ::ngtcp2_crypto_ossl_from_ossl_encryption_level;
export using ::ngtcp2_crypto_ossl_init;
export using ::ngtcp2_crypto_packet_protection_ivlen;
export using ::ngtcp2_crypto_read_write_crypto_data;
export using ::ngtcp2_crypto_recv_client_initial_cb;
export using ::ngtcp2_crypto_recv_crypto_data_cb;
export using ::ngtcp2_crypto_recv_retry_cb;
export using ::ngtcp2_crypto_update_key;
export using ::ngtcp2_crypto_update_key_cb;
export using ::ngtcp2_crypto_verify_regular_token;
export using ::ngtcp2_crypto_verify_regular_token2;
export using ::ngtcp2_crypto_verify_retry_token;
export using ::ngtcp2_crypto_verify_retry_token2;
export using ::ngtcp2_crypto_version_negotiation_cb;
export using ::ngtcp2_crypto_write_connection_close;
export using ::ngtcp2_crypto_write_retry;
