// compat.liboqs from C++: the headers, one key encapsulation and one signature.
#include <oqs/oqs.h>

import std;

int main() {
    OQS_init();
    std::unique_ptr<OQS_KEM, decltype(&OQS_KEM_free)> kem{OQS_KEM_new(OQS_KEM_alg_ml_kem_512), &OQS_KEM_free};
    std::vector<std::uint8_t> pk(kem->length_public_key), sk(kem->length_secret_key), ct(kem->length_ciphertext),
        sent(kem->length_shared_secret), got(kem->length_shared_secret);
    if (OQS_KEM_keypair(kem.get(), pk.data(), sk.data()) != OQS_SUCCESS
        || OQS_KEM_encaps(kem.get(), ct.data(), sent.data(), pk.data()) != OQS_SUCCESS
        || OQS_KEM_decaps(kem.get(), got.data(), ct.data(), sk.data()) != OQS_SUCCESS || sent != got)
        return 1;
    std::unique_ptr<OQS_SIG, decltype(&OQS_SIG_free)> sig{OQS_SIG_new(OQS_SIG_alg_ml_dsa_44), &OQS_SIG_free};
    std::vector<std::uint8_t> public_key(sig->length_public_key), secret_key(sig->length_secret_key),
        signature(sig->length_signature);
    std::size_t length = 0;
    const std::uint8_t message[] = {'h', 'i'};
    if (OQS_SIG_keypair(sig.get(), public_key.data(), secret_key.data()) != OQS_SUCCESS
        || OQS_SIG_sign(sig.get(), signature.data(), &length, message, sizeof message, secret_key.data()) != OQS_SUCCESS
        || OQS_SIG_verify(sig.get(), message, sizeof message, signature.data(), length, public_key.data()) != OQS_SUCCESS)
        return 2;
    std::println("ok {} {} KEMs", OQS_version(), OQS_KEM_alg_count());
    return 0;
}
