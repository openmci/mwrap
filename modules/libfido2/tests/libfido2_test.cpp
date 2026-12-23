// libfido2 through the module, without a security key: the signature check of an assertion that a real key made
// (the vector of upstream's regress/assert.c), and the device calls on a machine that may have no key at all.
import std;
import mcpplibs.mwrap.libfido2;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libfido2;

namespace {

constexpr unsigned char public_key[] = {
    0x34, 0xeb, 0x99, 0x77, 0x02, 0x9c, 0x36, 0x38, 0xbb, 0xc2, 0xae, 0xa0,
    0xa0, 0x18, 0xc6, 0x64, 0xfc, 0xe8, 0x49, 0x92, 0xd7, 0x74, 0x9e, 0x0c,
    0x46, 0x8c, 0x9d, 0xa6, 0xdf, 0x46, 0xf7, 0x84, 0x60, 0x1e, 0x0f, 0x8b,
    0x23, 0x85, 0x4a, 0x9a, 0xec, 0xc1, 0x08, 0x9f, 0x30, 0xd0, 0x0d, 0xd7,
    0x76, 0x7b, 0x55, 0x48, 0x91, 0x7c, 0x4f, 0x0f, 0x64, 0x1a, 0x1d, 0xf8,
    0xbe, 0x14, 0x90, 0x8a,
};
constexpr unsigned char client_data_hash[] = {
    0xec, 0x8d, 0x8f, 0x78, 0x42, 0x4a, 0x2b, 0xb7, 0x82, 0x34, 0xaa, 0xca,
    0x07, 0xa1, 0xf6, 0x56, 0x42, 0x1c, 0xb6, 0xf6, 0xb3, 0x00, 0x86, 0x52,
    0x35, 0x2d, 0xa2, 0x62, 0x4a, 0xbe, 0x89, 0x76,
};
constexpr unsigned char auth_data[] = {
    0x58, 0x25, 0x49, 0x96, 0x0d, 0xe5, 0x88, 0x0e, 0x8c, 0x68, 0x74, 0x34,
    0x17, 0x0f, 0x64, 0x76, 0x60, 0x5b, 0x8f, 0xe4, 0xae, 0xb9, 0xa2, 0x86,
    0x32, 0xc7, 0x99, 0x5c, 0xf3, 0xba, 0x83, 0x1d, 0x97, 0x63, 0x00, 0x00,
    0x00, 0x00, 0x03,
};
constexpr unsigned char signature[] = {
    0x30, 0x46, 0x02, 0x21, 0x00, 0xf6, 0xd1, 0xa3, 0xd5, 0x24, 0x2b, 0xde,
    0xee, 0xa0, 0x90, 0x89, 0xcd, 0xf8, 0x9e, 0xbd, 0x6b, 0x4d, 0x55, 0x79,
    0xe4, 0xc1, 0x42, 0x27, 0xb7, 0x9b, 0x9b, 0xa4, 0x0a, 0xe2, 0x47, 0x64,
    0x0e, 0x02, 0x21, 0x00, 0xe5, 0xc9, 0xc2, 0x83, 0x47, 0x31, 0xc7, 0x26,
    0xe5, 0x25, 0xb2, 0xb4, 0x39, 0xa7, 0xfc, 0x3d, 0x70, 0xbe, 0xe9, 0x81,
    0x0d, 0x4a, 0x62, 0xa9, 0xab, 0x4a, 0x91, 0xc0, 0x7d, 0x2d, 0x23, 0x1e,
};

int verify(const unsigned char* hash, const char* relying_party) {
    fido_assert_t* assertion = fido_assert_new();
    es256_pk_t* key = es256_pk_new();
    int result = es256_pk_from_ptr(key, public_key, sizeof public_key);
    if (result == macros::FIDO_OK) result = fido_assert_set_clientdata_hash(assertion, hash, 32);
    if (result == macros::FIDO_OK) result = fido_assert_set_rp(assertion, relying_party);
    if (result == macros::FIDO_OK) result = fido_assert_set_count(assertion, 1);
    if (result == macros::FIDO_OK) result = fido_assert_set_authdata(assertion, 0, auth_data, sizeof auth_data);
    if (result == macros::FIDO_OK) result = fido_assert_set_up(assertion, FIDO_OPT_FALSE);
    if (result == macros::FIDO_OK) result = fido_assert_set_uv(assertion, FIDO_OPT_FALSE);
    if (result == macros::FIDO_OK) result = fido_assert_set_sig(assertion, 0, signature, sizeof signature);
    if (result == macros::FIDO_OK) result = fido_assert_verify(assertion, 0, macros::COSE_ES256, key);
    es256_pk_free(&key);
    fido_assert_free(&assertion);
    return result;
}

}  // namespace

UTest genuine{"a security key's assertion verifies against its public key", [] {
    fido_init(0);
    const int result = verify(client_data_hash, "localhost");
    expect(result == macros::FIDO_OK) << fido_strerr(result);
}};

UTest forged{"another client data hash or relying party does not verify", [] {
    unsigned char other[32];
    std::copy_n(client_data_hash, 32, other);
    other[0] ^= 1;
    expect(verify(other, "localhost") == macros::FIDO_ERR_INVALID_SIG);
    expect(verify(client_data_hash, "example.org") != macros::FIDO_OK);
}};

UTest keys{"a COSE key becomes an OpenSSL key", [] {
    es256_pk_t* key = es256_pk_new();
    expect(es256_pk_from_ptr(key, public_key, sizeof public_key) == macros::FIDO_OK);
    auto* converted = es256_pk_to_EVP_PKEY(key);
    expect(converted != nullptr);
    es256_pk_t* back = es256_pk_new();
    expect(es256_pk_from_EVP_PKEY(back, converted) == macros::FIDO_OK);
    es256_pk_free(&back);
    es256_pk_free(&key);
}};

UTest devices{"the device list can be taken, and a path that is no device cannot be opened", [] {
    fido_dev_info_t* list = fido_dev_info_new(8);
    std::size_t found = 9;
    expect(fido_dev_info_manifest(list, 8, &found) == macros::FIDO_OK);
    expect(found <= 8u) << found;
    fido_dev_info_free(&list, 8);
    fido_dev_t* device = fido_dev_new();
    expect(fido_dev_open(device, "/nonexistent/fido") != macros::FIDO_OK);
    fido_dev_free(&device);
}};

UTest credential{"a credential keeps what a registration is given", [] {
    fido_cred_t* credential = fido_cred_new();
    expect(fido_cred_set_type(credential, macros::COSE_ES256) == macros::FIDO_OK);
    expect(fido_cred_set_rp(credential, "localhost", "Local") == macros::FIDO_OK);
    expect(std::string_view(fido_cred_rp_id(credential)) == std::string_view("localhost"));
    expect(std::string_view(fido_cred_rp_name(credential)) == std::string_view("Local"));
    expect(fido_cred_type(credential) == macros::COSE_ES256);
    fido_cred_free(&credential);
}};
