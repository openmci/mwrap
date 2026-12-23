// mcpplibs.mwrap.nng.openssl — the certificate functions of <nng/nng.h>, nng_tls_cert_*, which the library has only
// with TLS: the upstream globals, unchanged. Feature nng-openssl.
module;
#include <nng/nng.h>

export module mcpplibs.mwrap.nng.openssl;

export import mcpplibs.mwrap.nng;

export using ::nng_tls_cert_der;
export using ::nng_tls_cert_free;
export using ::nng_tls_cert_issuer;
export using ::nng_tls_cert_next_alt;
export using ::nng_tls_cert_not_after;
export using ::nng_tls_cert_not_before;
export using ::nng_tls_cert_parse_der;
export using ::nng_tls_cert_parse_pem;
export using ::nng_tls_cert_serial_number;
export using ::nng_tls_cert_subject;
export using ::nng_tls_cert_subject_cn;
