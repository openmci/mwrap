/* <mongoc/mongoc-config.h>, which upstream's configure writes. TLS and the crypto of SCRAM and MONGODB-AWS
 * follow the openssl feature (MWRAP_MONGOC_OPENSSL). */
#if !defined(MONGOC_INSIDE) && !defined(MONGOC_COMPILATION)
#error "Only <mongoc/mongoc.h> can be included directly."
#endif

#ifndef MONGOC_CONFIG_H
#define MONGOC_CONFIG_H

#define MONGOC_USER_SET_CFLAGS ""
#define MONGOC_USER_SET_LDFLAGS ""
#define MONGOC_CC ""

#if defined(MWRAP_MONGOC_OPENSSL)
#define MONGOC_ENABLE_SSL_OPENSSL 1
#define MONGOC_ENABLE_CRYPTO_LIBCRYPTO 1
#define MONGOC_ENABLE_SSL 1
#define MONGOC_ENABLE_CRYPTO 1
#define MONGOC_HAVE_ASN1_STRING_GET0_DATA 1
#define MONGOC_ENABLE_MONGODB_AWS_AUTH 1
#endif

#define MONGOC_HAVE_SOCKLEN 1
#define MONGOC_HAVE_SS_FAMILY 1
#define MONGOC_SOCKET_ARG2 struct sockaddr
#define MONGOC_SOCKET_ARG3 socklen_t

#define MONGOC_ENABLE_SRV 1
#if defined(_WIN32)
#define MONGOC_HAVE_DNSAPI 1
#define MONGOC_ENABLE_SASL 1
#define MONGOC_ENABLE_SASL_SSPI 1
#else
#define MONGOC_HAVE_RES_NSEARCH 1
#define MONGOC_HAVE_RES_SEARCH 1
#if defined(__APPLE__)
#define MONGOC_HAVE_RES_NDESTROY 1
#else
#define MONGOC_HAVE_RES_NCLOSE 1
#endif
#define MONGOC_ENABLE_SHM_COUNTERS 1
#endif

#define MONGOC_ENABLE_COMPRESSION 1
#define MONGOC_ENABLE_COMPRESSION_ZLIB 1
#define MONGOC_ENABLE_COMPRESSION_ZSTD 1

#define MONGOC_TRACE 0

enum {
   MONGOC_TRACE_ENABLED = MONGOC_TRACE,
   MONGOC_SRV_ENABLED = MONGOC_ENABLE_SRV,
};

#endif
