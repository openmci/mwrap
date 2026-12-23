// Public key algorithms, with keys OpenSSL generates here: the headers first, then the module.
#include <openssl/bio.h>
#include <openssl/evp.h>
#include <openssl/pem.h>
#include <jwt-cpp/jwt.h>

import mcpplibs.mwrap.jwt_cpp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
struct Pair {
    std::string public_pem, private_pem;
};

std::string text_of(BIO* bio) {
    char* data = nullptr;
    const long size = BIO_get_mem_data(bio, &data);
    std::string text(data, static_cast<std::size_t>(size));
    BIO_free(bio);
    return text;
}

Pair pem(EVP_PKEY* key) {
    BIO* pub = BIO_new(BIO_s_mem());
    BIO* priv = BIO_new(BIO_s_mem());
    PEM_write_bio_PUBKEY(pub, key);
    PEM_write_bio_PrivateKey(priv, key, nullptr, nullptr, 0, nullptr, nullptr);
    EVP_PKEY_free(key);
    return {text_of(pub), text_of(priv)};
}

template <class Algorithm>
void round_trip(const Pair& keys, const Pair& others) {
    const Algorithm signer{keys.public_pem, keys.private_pem};
    const std::string token = jwt::create().set_subject("key").sign(signer);
    const auto decoded = jwt::decode(token);
    expect(nothrow([&] { jwt::verify().allow_algorithm(Algorithm{keys.public_pem}).verify(decoded); }));
    std::error_code error;
    jwt::verify().allow_algorithm(Algorithm{others.public_pem}).verify(decoded, error);
    expect(static_cast<bool>(error)) << "another key must not verify";
}
}  // namespace

UTest rsa{"RS256 and PS256 sign with a private key and verify with the public one", tag{"jwt"}, [] {
    const Pair keys = pem(EVP_PKEY_Q_keygen(nullptr, nullptr, "RSA", static_cast<std::size_t>(2048)));
    const Pair others = pem(EVP_PKEY_Q_keygen(nullptr, nullptr, "RSA", static_cast<std::size_t>(2048)));
    round_trip<jwt::algorithm::rs256>(keys, others);
    round_trip<jwt::algorithm::ps256>(keys, others);
}};

UTest curves{"ES256 and EdDSA", tag{"jwt"}, [] {
    const Pair es = pem(EVP_PKEY_Q_keygen(nullptr, nullptr, "EC", "P-256"));
    const Pair es_other = pem(EVP_PKEY_Q_keygen(nullptr, nullptr, "EC", "P-256"));
    round_trip<jwt::algorithm::es256>(es, es_other);
    const Pair ed = pem(EVP_PKEY_Q_keygen(nullptr, nullptr, "ED25519"));
    const Pair ed_other = pem(EVP_PKEY_Q_keygen(nullptr, nullptr, "ED25519"));
    round_trip<jwt::algorithm::ed25519>(ed, ed_other);
}};
