// mcpplibs.mwrap.libsecp256k1 — signatures and key operations on the curve secp256k1 as a C++ module. Every
// exported name is the upstream global of <secp256k1.h> and the module headers (ECDH, recovery, extrakeys,
// schnorrsig, MuSig2, ElligatorSwift, silent payments, preallocated contexts), unchanged; the macros are in
// mcpplibs.mwrap.libsecp256k1.macros, re-exported here.
module;
#include <secp256k1.h>
#include <secp256k1_preallocated.h>
#include <secp256k1_ecdh.h>
#include <secp256k1_recovery.h>
#include <secp256k1_extrakeys.h>
#include <secp256k1_schnorrsig.h>
#include <secp256k1_musig.h>
#include <secp256k1_ellswift.h>
#include <secp256k1_silentpayments.h>

export module mcpplibs.mwrap.libsecp256k1;

export import mcpplibs.mwrap.libsecp256k1.macros;

// types
export using ::secp256k1_context;
export using ::secp256k1_ecdh_hash_function;
export using ::secp256k1_ecdsa_recoverable_signature;
export using ::secp256k1_ecdsa_signature;
export using ::secp256k1_ellswift_xdh_hash_function;
export using ::secp256k1_keypair;
export using ::secp256k1_musig_aggnonce;
export using ::secp256k1_musig_keyagg_cache;
export using ::secp256k1_musig_partial_sig;
export using ::secp256k1_musig_pubnonce;
export using ::secp256k1_musig_secnonce;
export using ::secp256k1_musig_session;
export using ::secp256k1_nonce_function;
export using ::secp256k1_nonce_function_hardened;
export using ::secp256k1_pubkey;
export using ::secp256k1_schnorrsig_extraparams;
export using ::secp256k1_sha256_compression_function;
export using ::secp256k1_silentpayments_found_output;
export using ::secp256k1_silentpayments_label;
export using ::secp256k1_silentpayments_label_lookup;
export using ::secp256k1_silentpayments_prevouts_summary;
export using ::secp256k1_silentpayments_recipient;
export using ::secp256k1_xonly_pubkey;

// functions
export using ::secp256k1_context_clone;
export using ::secp256k1_context_create;
export using ::secp256k1_context_destroy;
export using ::secp256k1_context_preallocated_clone;
export using ::secp256k1_context_preallocated_clone_size;
export using ::secp256k1_context_preallocated_create;
export using ::secp256k1_context_preallocated_destroy;
export using ::secp256k1_context_preallocated_size;
export using ::secp256k1_context_randomize;
export using ::secp256k1_context_set_error_callback;
export using ::secp256k1_context_set_illegal_callback;
export using ::secp256k1_context_set_sha256_compression;
export using ::secp256k1_ec_pubkey_cmp;
export using ::secp256k1_ec_pubkey_combine;
export using ::secp256k1_ec_pubkey_create;
export using ::secp256k1_ec_pubkey_negate;
export using ::secp256k1_ec_pubkey_parse;
export using ::secp256k1_ec_pubkey_serialize;
export using ::secp256k1_ec_pubkey_sort;
export using ::secp256k1_ec_pubkey_tweak_add;
export using ::secp256k1_ec_pubkey_tweak_mul;
export using ::secp256k1_ec_seckey_negate;
export using ::secp256k1_ec_seckey_tweak_add;
export using ::secp256k1_ec_seckey_tweak_mul;
export using ::secp256k1_ec_seckey_verify;
export using ::secp256k1_ecdh;
export using ::secp256k1_ecdsa_recover;
export using ::secp256k1_ecdsa_recoverable_signature_convert;
export using ::secp256k1_ecdsa_recoverable_signature_parse_compact;
export using ::secp256k1_ecdsa_recoverable_signature_serialize_compact;
export using ::secp256k1_ecdsa_sign;
export using ::secp256k1_ecdsa_sign_recoverable;
export using ::secp256k1_ecdsa_signature_normalize;
export using ::secp256k1_ecdsa_signature_parse_compact;
export using ::secp256k1_ecdsa_signature_parse_der;
export using ::secp256k1_ecdsa_signature_serialize_compact;
export using ::secp256k1_ecdsa_signature_serialize_der;
export using ::secp256k1_ecdsa_verify;
export using ::secp256k1_ellswift_create;
export using ::secp256k1_ellswift_decode;
export using ::secp256k1_ellswift_encode;
export using ::secp256k1_ellswift_xdh;
export using ::secp256k1_keypair_create;
export using ::secp256k1_keypair_pub;
export using ::secp256k1_keypair_sec;
export using ::secp256k1_keypair_xonly_pub;
export using ::secp256k1_keypair_xonly_tweak_add;
export using ::secp256k1_musig_aggnonce_parse;
export using ::secp256k1_musig_aggnonce_serialize;
export using ::secp256k1_musig_nonce_agg;
export using ::secp256k1_musig_nonce_gen;
export using ::secp256k1_musig_nonce_gen_counter;
export using ::secp256k1_musig_nonce_process;
export using ::secp256k1_musig_partial_sig_agg;
export using ::secp256k1_musig_partial_sig_parse;
export using ::secp256k1_musig_partial_sig_serialize;
export using ::secp256k1_musig_partial_sig_verify;
export using ::secp256k1_musig_partial_sign;
export using ::secp256k1_musig_pubkey_agg;
export using ::secp256k1_musig_pubkey_ec_tweak_add;
export using ::secp256k1_musig_pubkey_get;
export using ::secp256k1_musig_pubkey_xonly_tweak_add;
export using ::secp256k1_musig_pubnonce_parse;
export using ::secp256k1_musig_pubnonce_serialize;
export using ::secp256k1_schnorrsig_sign32;
export using ::secp256k1_schnorrsig_sign_custom;
export using ::secp256k1_schnorrsig_verify;
export using ::secp256k1_selftest;
export using ::secp256k1_silentpayments_recipient_create_labeled_spend_pubkey;
export using ::secp256k1_silentpayments_recipient_label_create;
export using ::secp256k1_silentpayments_recipient_label_parse;
export using ::secp256k1_silentpayments_recipient_label_serialize;
export using ::secp256k1_silentpayments_recipient_prevouts_summary_create;
export using ::secp256k1_silentpayments_recipient_scan_outputs;
export using ::secp256k1_silentpayments_sender_create_outputs;
export using ::secp256k1_tagged_sha256;
export using ::secp256k1_xonly_pubkey_cmp;
export using ::secp256k1_xonly_pubkey_from_pubkey;
export using ::secp256k1_xonly_pubkey_parse;
export using ::secp256k1_xonly_pubkey_serialize;
export using ::secp256k1_xonly_pubkey_tweak_add;
export using ::secp256k1_xonly_pubkey_tweak_add_check;

// variables
export using ::secp256k1_context_static;
export using ::secp256k1_ecdh_hash_function_default;
export using ::secp256k1_ecdh_hash_function_sha256;
export using ::secp256k1_ellswift_xdh_hash_function_bip324;
export using ::secp256k1_ellswift_xdh_hash_function_prefix;
export using ::secp256k1_nonce_function_bip340;
export using ::secp256k1_nonce_function_default;
export using ::secp256k1_nonce_function_rfc6979;
