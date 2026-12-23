/* The OpenSSL names libfido2's headers use, for the export audit alone (tools/surface.py): it reads the headers
 * without OpenSSL, as CI has none for the preprocessor. */
typedef struct ec_key_st EC_KEY;
typedef struct evp_pkey_st EVP_PKEY;
