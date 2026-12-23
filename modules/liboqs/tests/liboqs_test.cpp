// liboqs through the module: the hashes and the block cipher against published values, a round trip of every key
// encapsulation the build has, and one signature of each family.
import std;
import mcpplibs.mwrap.liboqs;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::liboqs;

namespace {

std::string hex(std::span<const std::uint8_t> bytes) {
    std::string out;
    for (auto b : bytes) out += std::format("{:02x}", b);
    return out;
}

const std::uint8_t abc[] = {'a', 'b', 'c'};

bool kem_round_trip(const char* name) {
    std::unique_ptr<OQS_KEM, decltype(&OQS_KEM_free)> kem{OQS_KEM_new(name), &OQS_KEM_free};
    if (!kem) return false;
    std::vector<std::uint8_t> pk(kem->length_public_key), sk(kem->length_secret_key), ct(kem->length_ciphertext),
        sent(kem->length_shared_secret), got(kem->length_shared_secret);
    return OQS_KEM_keypair(kem.get(), pk.data(), sk.data()) == OQS_SUCCESS
           && OQS_KEM_encaps(kem.get(), ct.data(), sent.data(), pk.data()) == OQS_SUCCESS
           && OQS_KEM_decaps(kem.get(), got.data(), ct.data(), sk.data()) == OQS_SUCCESS && sent == got;
}

bool signs_and_rejects(const char* name) {
    std::unique_ptr<OQS_SIG, decltype(&OQS_SIG_free)> sig{OQS_SIG_new(name), &OQS_SIG_free};
    if (!sig) return false;
    std::vector<std::uint8_t> pk(sig->length_public_key), sk(sig->length_secret_key), signature(sig->length_signature);
    std::vector<std::uint8_t> message{'q', 'u', 'a', 'n', 't', 'u', 'm'};
    std::size_t length = 0;
    if (OQS_SIG_keypair(sig.get(), pk.data(), sk.data()) != OQS_SUCCESS) return false;
    if (OQS_SIG_sign(sig.get(), signature.data(), &length, message.data(), message.size(), sk.data()) != OQS_SUCCESS)
        return false;
    if (OQS_SIG_verify(sig.get(), message.data(), message.size(), signature.data(), length, pk.data()) != OQS_SUCCESS)
        return false;
    message[0] ^= 1;
    return OQS_SIG_verify(sig.get(), message.data(), message.size(), signature.data(), length, pk.data()) != OQS_SUCCESS;
}

}  // namespace

UTest version{"the library is the release the module was written for", [] {
    OQS_init();
    expect(std::string_view(OQS_version()) == std::string_view(macros::OQS_VERSION_TEXT)) << OQS_version();
    expect(std::string_view(macros::OQS_VERSION_TEXT) == std::string_view("0.17.0"));
}};

UTest digests{"SHA-256 and SHA3-256 of abc are the published values", [] {
    std::uint8_t out[32];
    OQS_SHA2_sha256(out, abc, sizeof abc);
    expect(hex(out) == std::string("ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad")) << hex(out);
    OQS_SHA3_sha3_256(out, abc, sizeof abc);
    expect(hex(out) == std::string("3a985da74fe225b2045c172d6bd390bd855f086e3e9d525b46bfe24511431532")) << hex(out);
}};

UTest cipher{"AES-128 of the FIPS 197 example block", [] {
    std::uint8_t key[16], plain[16], out[16];
    for (int i = 0; i < 16; ++i) {
        key[i] = static_cast<std::uint8_t>(i);
        plain[i] = static_cast<std::uint8_t>(i * 0x11);
    }
    void* schedule = nullptr;
    OQS_AES128_ECB_load_schedule(key, &schedule);
    OQS_AES128_ECB_enc_sch(plain, sizeof plain, schedule, out);
    OQS_AES128_free_schedule(schedule);
    expect(hex(out) == std::string("69c4e0d86a7b0430d8cdb78070b4c55a")) << hex(out);
}};

UTest every_kem{"every built key encapsulation gives both sides the same secret", [] {
    int built = 0;
    for (int i = 0; i < OQS_KEM_alg_count(); ++i) {
        const char* name = OQS_KEM_alg_identifier(static_cast<std::size_t>(i));
        if (!OQS_KEM_alg_is_enabled(name)) continue;
        ++built;
        expect(kem_round_trip(name)) << name;
    }
#ifdef _WIN32
    expect(built >= 28) << built;  // BIKE is not built for Windows
#else
    expect(built >= 30) << built;
#endif
}};

UTest rejection{"a damaged ML-KEM ciphertext yields another secret", [] {
    std::unique_ptr<OQS_KEM, decltype(&OQS_KEM_free)> kem{OQS_KEM_new(macros::OQS_KEM_alg_ml_kem_768), &OQS_KEM_free};
    std::vector<std::uint8_t> pk(macros::OQS_KEM_ml_kem_768_length_public_key), sk(kem->length_secret_key),
        ct(kem->length_ciphertext), sent(kem->length_shared_secret), got(kem->length_shared_secret);
    expect(OQS_KEM_ml_kem_768_keypair(pk.data(), sk.data()) == OQS_SUCCESS);
    expect(OQS_KEM_ml_kem_768_encaps(ct.data(), sent.data(), pk.data()) == OQS_SUCCESS);
    ct[0] ^= 1;
    expect(OQS_KEM_ml_kem_768_decaps(got.data(), ct.data(), sk.data()) == OQS_SUCCESS);
    expect(sent != got);
}};

UTest signatures{"one signature of each family verifies, and not for another message", [] {
    for (const char* name : {macros::OQS_SIG_alg_ml_dsa_65, macros::OQS_SIG_alg_falcon_512,
                             macros::OQS_SIG_alg_slh_dsa_pure_sha2_128f, macros::OQS_SIG_alg_mayo_1,
                             macros::OQS_SIG_alg_cross_rsdp_128_balanced, macros::OQS_SIG_alg_uov_ov_Ip,
                             macros::OQS_SIG_alg_snova_SNOVA_I_K, macros::OQS_SIG_alg_faest_128f,
                             macros::OQS_SIG_alg_mqom_mqom3_cat1_gf16_fast_ct, macros::OQS_SIG_alg_qruov_1q31L3aes,
                             macros::OQS_SIG_alg_sqisign_p324_3}) {
        expect(signs_and_rejects(name)) << name;
    }
}};

#ifndef _WIN32
UTest sdith{"SDitH, which is not built for Windows", [] { expect(signs_and_rejects(macros::OQS_SIG_alg_sdith_l1_gf2_fast)); }};
#endif

UTest memory{"the library's allocator, its cleanser and its comparison", [] {
    auto* a = static_cast<std::uint8_t*>(OQS_MEM_malloc(32));
    auto* b = OQS_MEM_strdup("secret");
    std::fill_n(a, 32, std::uint8_t{7});
    OQS_MEM_cleanse(a, 32);
    std::uint8_t zero[32] = {};
    expect(OQS_MEM_secure_bcmp(a, zero, 32) == 0);
    expect(std::string_view(b) == std::string_view("secret"));
    OQS_MEM_insecure_free(b);
    OQS_MEM_secure_free(a, 32);
    OQS_destroy();
}};
