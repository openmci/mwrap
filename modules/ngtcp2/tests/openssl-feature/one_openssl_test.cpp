// The features ngtcp2-openssl and openssl in one program link one OpenSSL: a session made by mcpplibs.mwrap.openssl is
// the SSL that ngtcp2's helper takes.
#include <string>

import mcpplibs.mwrap.openssl;
import mcpplibs.mwrap.ngtcp2.openssl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest one_openssl{"a session of the openssl feature serves ngtcp2's helper", tag{"ngtcp2-openssl"}, [] {
    expect(fatal(eq(ngtcp2_crypto_ossl_init(), 0)));
    SSL_CTX* context = SSL_CTX_new(TLS_client_method());
    expect(fatal(context != nullptr));
    SSL* ssl = SSL_new(context);
    ngtcp2_crypto_ossl_ctx* helper = nullptr;
    expect(fatal(eq(ngtcp2_crypto_ossl_ctx_new(&helper, ssl), 0)));
    expect(ngtcp2_crypto_ossl_ctx_get_ssl(helper) == ssl);
    expect(eq(ngtcp2_crypto_ossl_configure_client_session(ssl), 0));
    expect(contains(std::string(OpenSSL_version(0)), "OpenSSL 3.5"));
    ngtcp2_crypto_ossl_ctx_del(helper);
    SSL_free(ssl);
    SSL_CTX_free(context);
}};
