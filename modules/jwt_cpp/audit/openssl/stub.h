/* For the export audit alone (tools/surface.py): the OpenSSL declarations the audited headers name, so that the
   audit needs no OpenSSL headers. The build reads compat.openssl's. */
#ifndef MWRAP_AUDIT_OPENSSL_STUB_H
#define MWRAP_AUDIT_OPENSSL_STUB_H
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <time.h>
#ifdef __cplusplus
extern "C" {
#endif
typedef struct bignum_st BIGNUM;
typedef struct bio_st BIO;
typedef struct bio_method_st BIO_METHOD;
typedef struct bignum_ctx BN_CTX;
typedef struct ECDSA_SIG_st ECDSA_SIG;
typedef struct ec_group_st EC_GROUP;
typedef struct ec_key_st EC_KEY;
typedef struct ec_point_st EC_POINT;
typedef struct engine_st ENGINE;
typedef struct evp_md_st EVP_MD;
typedef struct evp_md_ctx_st EVP_MD_CTX;
typedef struct evp_pkey_st EVP_PKEY;
typedef struct evp_pkey_ctx_st EVP_PKEY_CTX;
typedef struct ossl_lib_ctx_st OSSL_LIB_CTX;
typedef struct ossl_param_st OSSL_PARAM;
typedef struct ossl_param_bld_st OSSL_PARAM_BLD;
typedef struct rsa_st RSA;
typedef struct x509_st X509;
typedef long __clock_t;
typedef __clock_t clock_t;
typedef int pem_password_cb(char *, int, int, void *);
typedef long __time_t;
long BIO_ctrl(BIO *, int, long, void *);
void BIO_free_all(BIO *);
BIO * BIO_new(const BIO_METHOD *);
BIO * BIO_new_mem_buf(const void *, int);
const BIO_METHOD * BIO_s_mem(void);
int BIO_write(BIO *, const void *, int);
BIGNUM * BN_bin2bn(const unsigned char *, int, BIGNUM *);
int BN_bn2bin(const BIGNUM *, unsigned char *);
void BN_free(BIGNUM *);
int BN_num_bits(const BIGNUM *);
void ECDSA_SIG_free(ECDSA_SIG *);
void ECDSA_SIG_get0(const ECDSA_SIG *, const BIGNUM **, const BIGNUM **);
ECDSA_SIG * ECDSA_SIG_new(void);
int ECDSA_SIG_set0(ECDSA_SIG *, BIGNUM *, BIGNUM *);
void EC_GROUP_free(EC_GROUP *);
EC_GROUP * EC_GROUP_new_by_curve_name(int);
void EC_GROUP_set_asn1_flag(EC_GROUP *, int);
int EC_KEY_check_key(const EC_KEY *);
void EC_KEY_free(EC_KEY *);
EC_KEY * EC_KEY_new(void);
int EC_KEY_set_group(EC_KEY *, const EC_GROUP *);
int EC_KEY_set_public_key(EC_KEY *, const EC_POINT *);
void EC_POINT_free(EC_POINT *);
EC_POINT * EC_POINT_new(const EC_GROUP *);
int EC_POINT_set_affine_coordinates_GFp(const EC_GROUP *, EC_POINT *, const BIGNUM *, const BIGNUM *, BN_CTX *);
void ERR_clear_error(void);
char * ERR_error_string(unsigned long, char *);
unsigned long ERR_get_error(void);
int EVP_DigestInit(EVP_MD_CTX *, const EVP_MD *);
int EVP_DigestSign(EVP_MD_CTX *, unsigned char *, size_t *, const unsigned char *, size_t);
int EVP_DigestSignFinal(EVP_MD_CTX *, unsigned char *, size_t *);
int EVP_DigestSignInit(EVP_MD_CTX *, EVP_PKEY_CTX **, const EVP_MD *, ENGINE *, EVP_PKEY *);
int EVP_DigestSignUpdate(EVP_MD_CTX *, const void *, size_t);
int EVP_DigestUpdate(EVP_MD_CTX *, const void *, size_t);
int EVP_DigestVerify(EVP_MD_CTX *, const unsigned char *, size_t, const unsigned char *, size_t);
int EVP_DigestVerifyFinal(EVP_MD_CTX *, const unsigned char *, size_t);
int EVP_DigestVerifyInit(EVP_MD_CTX *, EVP_PKEY_CTX **, const EVP_MD *, ENGINE *, EVP_PKEY *);
int EVP_DigestVerifyUpdate(EVP_MD_CTX *, const void *, size_t);
void EVP_MD_CTX_free(EVP_MD_CTX *);
EVP_MD_CTX * EVP_MD_CTX_new(void);
void EVP_PKEY_CTX_free(EVP_PKEY_CTX *);
EVP_PKEY_CTX * EVP_PKEY_CTX_new_from_name(OSSL_LIB_CTX *, const char *, const char *);
EVP_PKEY_CTX * EVP_PKEY_CTX_new_from_pkey(OSSL_LIB_CTX *, EVP_PKEY *, const char *);
int EVP_PKEY_CTX_set_rsa_padding(EVP_PKEY_CTX *, int);
int EVP_PKEY_CTX_set_rsa_pss_saltlen(EVP_PKEY_CTX *, int);
void EVP_PKEY_free(EVP_PKEY *);
int EVP_PKEY_fromdata(EVP_PKEY_CTX *, EVP_PKEY **, int, OSSL_PARAM *);
int EVP_PKEY_fromdata_init(EVP_PKEY_CTX *);
struct ec_key_st * EVP_PKEY_get1_EC_KEY(EVP_PKEY *);
int EVP_PKEY_get_bits(const EVP_PKEY *);
int EVP_PKEY_get_size(const EVP_PKEY *);
int EVP_PKEY_private_check(EVP_PKEY_CTX *);
int EVP_PKEY_public_check(EVP_PKEY_CTX *);
int EVP_PKEY_up_ref(EVP_PKEY *);
int EVP_SignFinal(EVP_MD_CTX *, unsigned char *, unsigned int *, EVP_PKEY *);
int EVP_VerifyFinal(EVP_MD_CTX *, const unsigned char *, unsigned int, EVP_PKEY *);
const EVP_MD * EVP_sha256(void);
const EVP_MD * EVP_sha384(void);
const EVP_MD * EVP_sha512(void);
unsigned char * HMAC(const EVP_MD *, const void *, int, const unsigned char *, size_t, unsigned char *, unsigned int *);
void OSSL_PARAM_BLD_free(OSSL_PARAM_BLD *);
OSSL_PARAM_BLD * OSSL_PARAM_BLD_new(void);
int OSSL_PARAM_BLD_push_BN(OSSL_PARAM_BLD *, const char *, const BIGNUM *);
int OSSL_PARAM_BLD_push_octet_string(OSSL_PARAM_BLD *, const char *, const void *, size_t);
int OSSL_PARAM_BLD_push_utf8_string(OSSL_PARAM_BLD *, const char *, const char *, size_t);
OSSL_PARAM * OSSL_PARAM_BLD_to_param(OSSL_PARAM_BLD *);
void OSSL_PARAM_free(OSSL_PARAM *);
EVP_PKEY * PEM_read_bio_PUBKEY(BIO *, EVP_PKEY **, pem_password_cb *, void *);
EVP_PKEY * PEM_read_bio_PrivateKey(BIO *, EVP_PKEY **, pem_password_cb *, void *);
X509 * PEM_read_bio_X509(BIO *, X509 **, pem_password_cb *, void *);
int PEM_write_bio_EC_PUBKEY(BIO *, const EC_KEY *);
int PEM_write_bio_PUBKEY(BIO *, const EVP_PKEY *);
int PEM_write_bio_RSA_PUBKEY(BIO *, const RSA *);
int PEM_write_bio_X509(BIO *, const X509 *);
void RSA_free(RSA *);
RSA * RSA_new(void);
int RSA_private_encrypt(int, const unsigned char *, unsigned char *, RSA *, int);
int RSA_set0_key(RSA *, BIGNUM *, BIGNUM *, BIGNUM *);
unsigned char * SHA256(const unsigned char *, size_t, unsigned char *);
void X509_free(X509 *);
EVP_PKEY * X509_get_pubkey(X509 *);
clock_t clock(void);
char * ctime(const time_t *);
ECDSA_SIG * d2i_ECDSA_SIG(ECDSA_SIG **, const unsigned char **, long);
X509 * d2i_X509(X509 **, const unsigned char **, long);
void free(void *);
int i2d_ECDSA_SIG(const ECDSA_SIG *, unsigned char **);
char * index(const char *, int);
char * strerror(int);
int system(const char *);
time_t time(time_t *);
#define BIO_CTRL_INFO 3
#define BIO_get_mem_data(b,pp) BIO_ctrl(b,BIO_CTRL_INFO,0,(char *)(pp))
#define BN_num_bytes(a) ((BN_num_bits(a)+7)/8)
#define EVP_MAX_MD_SIZE 64
#define EVP_MD_CTX_create() EVP_MD_CTX_new()
#define EVP_MD_CTX_destroy(ctx) EVP_MD_CTX_free((ctx))
#define EVP_PKEY_KEYPAIR ( EVP_PKEY_PUBLIC_KEY | OSSL_KEYMGMT_SELECT_PRIVATE_KEY )
#define EVP_PKEY_KEY_PARAMETERS ( OSSL_KEYMGMT_SELECT_ALL_PARAMETERS )
#define EVP_PKEY_PUBLIC_KEY ( EVP_PKEY_KEY_PARAMETERS | OSSL_KEYMGMT_SELECT_PUBLIC_KEY )
#define EVP_PKEY_bits EVP_PKEY_get_bits
#define EVP_PKEY_size EVP_PKEY_get_size
#define EVP_SignInit(a,b) EVP_DigestInit(a,b)
#define EVP_SignUpdate(a,b,c) EVP_DigestUpdate(a,b,c)
#define EVP_VerifyInit(a,b) EVP_DigestInit(a,b)
#define EVP_VerifyUpdate(a,b,c) EVP_DigestUpdate(a,b,c)
#define NID_X9_62_prime256v1 415
#define NID_secp384r1 715
#define NID_secp521r1 716
#define OPENSSL_EC_NAMED_CURVE 0x001
#define OPENSSL_VERSION_MAJOR 3
#define OPENSSL_VERSION_MINOR 0
#define OPENSSL_VERSION_NUMBER ( (OPENSSL_VERSION_MAJOR<<28) |(OPENSSL_VERSION_MINOR<<20) |(OPENSSL_VERSION_PATCH<<4) |_OPENSSL_VERSION_PRE_RELEASE )
#define OPENSSL_VERSION_PATCH 13
#define OSSL_KEYMGMT_SELECT_ALL_PARAMETERS ( OSSL_KEYMGMT_SELECT_DOMAIN_PARAMETERS | OSSL_KEYMGMT_SELECT_OTHER_PARAMETERS)
#define OSSL_KEYMGMT_SELECT_DOMAIN_PARAMETERS 0x04
#define OSSL_KEYMGMT_SELECT_OTHER_PARAMETERS 0x80
#define OSSL_KEYMGMT_SELECT_PRIVATE_KEY 0x01
#define OSSL_KEYMGMT_SELECT_PUBLIC_KEY 0x02
#define RSA_PKCS1_PSS_PADDING 6
#define _OPENSSL_VERSION_PRE_RELEASE 0x0L
#ifdef __cplusplus
}
#endif
#endif
