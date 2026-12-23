// ECDSA, Schnorr (BIP 340 vector 0), public key recovery, ECDH, tweaks and contexts through the module.
#include <array>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>
#include <vector>

import mcpplibs.mwrap.libsecp256k1;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libsecp256k1::macros;

static_assert(macros::SECP256K1_EC_COMPRESSED == 0x102 && macros::SECP256K1_EC_UNCOMPRESSED == 2);
static_assert(macros::SECP256K1_TAG_PUBKEY_EVEN == 2 && macros::SECP256K1_CONTEXT_NONE == 1);
static_assert(macros::SECP256K1_SCHNORRSIG_EXTRAPARAMS_MAGIC[0] == 0xda);
static_assert(macros::SECP256K1_SCHNORRSIG_EXTRAPARAMS_INIT.magic[3] == 0x8c);

namespace {
using Bytes32 = std::array<unsigned char, 32>;

std::string hex(const unsigned char* data, std::size_t size) {
    std::string out;
    for (std::size_t i = 0; i < size; ++i) {
        out += "0123456789ABCDEF"[data[i] >> 4];
        out += "0123456789ABCDEF"[data[i] & 15];
    }
    return out;
}

// A scalar with one low byte: a small secret key.
Bytes32 scalar(unsigned char value) {
    Bytes32 out{};
    out[31] = value;
    return out;
}

struct Context {
    secp256k1_context* ctx = secp256k1_context_create(macros::SECP256K1_CONTEXT_NONE);
    ~Context() { secp256k1_context_destroy(ctx); }
};

secp256k1_pubkey public_of(const secp256k1_context* ctx, const Bytes32& key) {
    secp256k1_pubkey pubkey{};
    expect(secp256k1_ec_pubkey_create(ctx, &pubkey, key.data()) == 1);
    return pubkey;
}

std::string compressed(const secp256k1_context* ctx, const secp256k1_pubkey& pubkey) {
    unsigned char out[33];
    std::size_t size = sizeof out;
    secp256k1_ec_pubkey_serialize(ctx, out, &size, &pubkey, macros::SECP256K1_EC_COMPRESSED);
    return hex(out, size);
}
}  // namespace

UTest secp_ecdsa{"the generator, and an ECDSA signature made, encoded and verified", tag{"secp256k1"}, [] {
    secp256k1_selftest();
    Context context;
    const Bytes32 key = scalar(1), hash = scalar(42);
    expect(secp256k1_ec_seckey_verify(context.ctx, key.data()) == 1);
    const secp256k1_pubkey pubkey = public_of(context.ctx, key);
    expect(eq(compressed(context.ctx, pubkey),
              std::string("0279BE667EF9DCBBAC55A06295CE870B07029BFCDB2DCE28D959F2815B16F81798")));

    secp256k1_ecdsa_signature signature{};
    expect(secp256k1_ecdsa_sign(context.ctx, &signature, hash.data(), key.data(), nullptr, nullptr) == 1);
    unsigned char der[80];
    std::size_t der_size = sizeof der;
    expect(secp256k1_ecdsa_signature_serialize_der(context.ctx, der, &der_size, &signature) == 1);
    secp256k1_ecdsa_signature parsed{};
    expect(secp256k1_ecdsa_signature_parse_der(context.ctx, &parsed, der, der_size) == 1);
    expect(secp256k1_ecdsa_verify(context.ctx, &parsed, hash.data(), &pubkey) == 1);
    const Bytes32 other = scalar(43);
    expect(secp256k1_ecdsa_verify(context.ctx, &parsed, other.data(), &pubkey) == 0);
}};

UTest secp_schnorr{"BIP 340 test vector 0", tag{"secp256k1"}, [] {
    Context context;
    const Bytes32 key = scalar(3), message{}, aux{};
    secp256k1_keypair keypair{};
    expect(fatal(secp256k1_keypair_create(context.ctx, &keypair, key.data()) == 1));
    secp256k1_xonly_pubkey xonly{};
    expect(secp256k1_keypair_xonly_pub(context.ctx, &xonly, nullptr, &keypair) == 1);
    unsigned char public_bytes[32];
    expect(secp256k1_xonly_pubkey_serialize(context.ctx, public_bytes, &xonly) == 1);
    expect(eq(hex(public_bytes, 32),
              std::string("F9308A019258C31049344F85F89D5229B531C845836F99B08601F113BCE036F9")));

    unsigned char signature[64];
    expect(secp256k1_schnorrsig_sign32(context.ctx, signature, message.data(), &keypair, aux.data()) == 1);
    expect(eq(hex(signature, 64),
              std::string("E907831F80848D1069A5371B402410364BDF1C5F8307B0084C55F1CE2DCA8215"
                          "25F66A4A85EA8B71E482A74F382D2CE5EBEEE8FDB2172F477DF4900D310536C0")));
    expect(secp256k1_schnorrsig_verify(context.ctx, signature, message.data(), message.size(), &xonly) == 1);

    secp256k1_schnorrsig_extraparams params = macros::SECP256K1_SCHNORRSIG_EXTRAPARAMS_INIT;
    unsigned char custom[64];
    const unsigned char text[] = "a message of any length";
    expect(secp256k1_schnorrsig_sign_custom(context.ctx, custom, text, sizeof text, &keypair, &params) == 1);
    expect(secp256k1_schnorrsig_verify(context.ctx, custom, text, sizeof text, &xonly) == 1);
}};

UTest secp_recovery{"a public key is recovered from a recoverable signature", tag{"secp256k1"}, [] {
    Context context;
    const Bytes32 key = scalar(7), hash = scalar(9);
    secp256k1_ecdsa_recoverable_signature signature{};
    expect(secp256k1_ecdsa_sign_recoverable(context.ctx, &signature, hash.data(), key.data(), nullptr,
                                            nullptr) == 1);
    unsigned char compact[64];
    int id = -1;
    secp256k1_ecdsa_recoverable_signature_serialize_compact(context.ctx, compact, &id, &signature);
    secp256k1_ecdsa_recoverable_signature parsed{};
    expect(secp256k1_ecdsa_recoverable_signature_parse_compact(context.ctx, &parsed, compact, id) == 1);
    secp256k1_pubkey recovered{};
    expect(secp256k1_ecdsa_recover(context.ctx, &recovered, &parsed, hash.data()) == 1);
    const secp256k1_pubkey expected = public_of(context.ctx, key);
    expect(secp256k1_ec_pubkey_cmp(context.ctx, &recovered, &expected) == 0);
}};

UTest secp_exchange{"ECDH and ElligatorSwift give both sides the same secret", tag{"secp256k1"}, [] {
    Context context;
    const Bytes32 a = scalar(11), b = scalar(13);
    const secp256k1_pubkey pa = public_of(context.ctx, a), pb = public_of(context.ctx, b);
    Bytes32 first{}, second{};
    expect(secp256k1_ecdh(context.ctx, first.data(), &pb, a.data(), nullptr, nullptr) == 1);
    expect(secp256k1_ecdh(context.ctx, second.data(), &pa, b.data(), nullptr, nullptr) == 1);
    expect(first == second);

    unsigned char ell_a[64], ell_b[64];
    expect(secp256k1_ellswift_create(context.ctx, ell_a, a.data(), nullptr) == 1);
    expect(secp256k1_ellswift_create(context.ctx, ell_b, b.data(), nullptr) == 1);
    secp256k1_pubkey decoded{};
    expect(secp256k1_ellswift_decode(context.ctx, &decoded, ell_a) == 1);
    expect(secp256k1_ec_pubkey_cmp(context.ctx, &decoded, &pa) == 0);
    expect(secp256k1_ellswift_xdh(context.ctx, first.data(), ell_a, ell_b, a.data(), 0,
                                  secp256k1_ellswift_xdh_hash_function_bip324, nullptr) == 1);
    expect(secp256k1_ellswift_xdh(context.ctx, second.data(), ell_a, ell_b, b.data(), 1,
                                  secp256k1_ellswift_xdh_hash_function_bip324, nullptr) == 1);
    expect(first == second);
}};

UTest secp_keys{"tweaks and sums of keys agree on both sides", tag{"secp256k1"}, [] {
    Context context;
    const Bytes32 seed = scalar(99), tweak = scalar(5);
    expect(secp256k1_context_randomize(context.ctx, seed.data()) == 1);
    Bytes32 key = scalar(2);
    secp256k1_pubkey pubkey = public_of(context.ctx, key);
    expect(secp256k1_ec_seckey_tweak_add(context.ctx, key.data(), tweak.data()) == 1);
    expect(key == scalar(7));
    expect(secp256k1_ec_pubkey_tweak_add(context.ctx, &pubkey, tweak.data()) == 1);
    const secp256k1_pubkey seven = public_of(context.ctx, key);
    expect(secp256k1_ec_pubkey_cmp(context.ctx, &pubkey, &seven) == 0);

    const secp256k1_pubkey two = public_of(context.ctx, scalar(2)), five = public_of(context.ctx, tweak);
    const secp256k1_pubkey* terms[] = {&two, &five};
    secp256k1_pubkey sum{};
    expect(secp256k1_ec_pubkey_combine(context.ctx, &sum, terms, 2) == 1);
    expect(secp256k1_ec_pubkey_cmp(context.ctx, &sum, &seven) == 0);
}};

UTest secp_callbacks{"an illegal argument goes to the callback, and a context in one's own memory",
                     tag{"secp256k1"}, [] {
    std::vector<std::max_align_t> memory(
        secp256k1_context_preallocated_size(macros::SECP256K1_CONTEXT_NONE) / sizeof(std::max_align_t) + 1);
    secp256k1_context* ctx =
        secp256k1_context_preallocated_create(memory.data(), macros::SECP256K1_CONTEXT_NONE);
    expect(fatal(ctx != nullptr));
    int calls = 0;
    secp256k1_context_set_illegal_callback(
        ctx, [](const char*, void* data) { ++*static_cast<int*>(data); }, &calls);
    const secp256k1_pubkey empty{};
    unsigned char out[33];
    std::size_t size = sizeof out;
    expect(secp256k1_ec_pubkey_serialize(ctx, out, &size, &empty, macros::SECP256K1_EC_COMPRESSED) == 0);
    expect(eq(calls, 1));
    secp256k1_context_preallocated_destroy(ctx);
}};
