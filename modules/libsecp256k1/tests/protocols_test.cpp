// The two multi-party protocols: a MuSig2 signature of two signers, and a silent payment found by its
// recipient.
#include <array>
#include <cstdint>

import mcpplibs.mwrap.libsecp256k1;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libsecp256k1::macros;

namespace {
using Bytes32 = std::array<unsigned char, 32>;

Bytes32 scalar(unsigned char value) {
    Bytes32 out{};
    out[31] = value;
    return out;
}
}  // namespace

UTest secp_musig{"two signers make one Schnorr signature", tag{"secp256k1"}, [] {
    secp256k1_context* ctx = secp256k1_context_create(macros::SECP256K1_CONTEXT_NONE);
    const Bytes32 message = scalar(77);
    const Bytes32 keys[2] = {scalar(21), scalar(22)};
    secp256k1_keypair pairs[2];
    secp256k1_pubkey pubkeys[2];
    for (int i = 0; i < 2; ++i) {
        expect(secp256k1_keypair_create(ctx, &pairs[i], keys[i].data()) == 1);
        expect(secp256k1_keypair_pub(ctx, &pubkeys[i], &pairs[i]) == 1);
    }
    const secp256k1_pubkey* key_list[] = {&pubkeys[0], &pubkeys[1]};
    secp256k1_xonly_pubkey aggregate{};
    secp256k1_musig_keyagg_cache cache{};
    expect(fatal(secp256k1_musig_pubkey_agg(ctx, &aggregate, &cache, key_list, 2) == 1));

    secp256k1_musig_secnonce secret[2];
    secp256k1_musig_pubnonce nonce[2];
    for (int i = 0; i < 2; ++i) {
        Bytes32 randomness = scalar(static_cast<unsigned char>(100 + i));  // a real signer uses random bytes
        expect(secp256k1_musig_nonce_gen(ctx, &secret[i], &nonce[i], randomness.data(), keys[i].data(),
                                         &pubkeys[i], message.data(), &cache, nullptr) == 1);
    }
    const secp256k1_musig_pubnonce* nonces[] = {&nonce[0], &nonce[1]};
    secp256k1_musig_aggnonce combined{};
    expect(secp256k1_musig_nonce_agg(ctx, &combined, nonces, 2) == 1);
    secp256k1_musig_session session{};
    expect(secp256k1_musig_nonce_process(ctx, &session, &combined, message.data(), &cache) == 1);

    secp256k1_musig_partial_sig parts[2];
    for (int i = 0; i < 2; ++i) {
        expect(secp256k1_musig_partial_sign(ctx, &parts[i], &secret[i], &pairs[i], &cache, &session) == 1);
        expect(secp256k1_musig_partial_sig_verify(ctx, &parts[i], &nonce[i], &pubkeys[i], &cache,
                                                  &session) == 1);
    }
    const secp256k1_musig_partial_sig* part_list[] = {&parts[0], &parts[1]};
    unsigned char signature[64];
    expect(secp256k1_musig_partial_sig_agg(ctx, signature, &session, part_list, 2) == 1);
    expect(secp256k1_schnorrsig_verify(ctx, signature, message.data(), message.size(), &aggregate) == 1);
    secp256k1_context_destroy(ctx);
}};

UTest secp_silent_payment{"an output sent to a silent payment address is found by its owner",
                          tag{"secp256k1"}, [] {
    secp256k1_context* ctx = secp256k1_context_create(macros::SECP256K1_CONTEXT_NONE);
    const Bytes32 input_key = scalar(31), scan_key = scalar(32), spend_key = scalar(33);
    unsigned char outpoint[36] = {1, 2, 3};

    secp256k1_silentpayments_recipient recipient{};
    expect(secp256k1_ec_pubkey_create(ctx, &recipient.scan_pubkey, scan_key.data()) == 1);
    expect(secp256k1_ec_pubkey_create(ctx, &recipient.spend_pubkey, spend_key.data()) == 1);
    const secp256k1_silentpayments_recipient* recipients[] = {&recipient};
    secp256k1_xonly_pubkey output{};
    secp256k1_xonly_pubkey* outputs[] = {&output};
    const unsigned char* seckeys[] = {input_key.data()};
    expect(fatal(secp256k1_silentpayments_sender_create_outputs(ctx, outputs, recipients, 1, outpoint,
                                                                nullptr, 0, seckeys, 1) == 1));

    secp256k1_pubkey input_pubkey{};
    expect(secp256k1_ec_pubkey_create(ctx, &input_pubkey, input_key.data()) == 1);
    const secp256k1_pubkey* input_pubkeys[] = {&input_pubkey};
    secp256k1_silentpayments_prevouts_summary summary{};
    expect(fatal(secp256k1_silentpayments_recipient_prevouts_summary_create(ctx, &summary, outpoint,
                                                                            nullptr, 0, input_pubkeys,
                                                                            1) == 1));
    secp256k1_silentpayments_found_output found{};
    secp256k1_silentpayments_found_output* found_list[] = {&found};
    const secp256k1_xonly_pubkey* transaction[] = {&output};
    std::uint32_t count = 0;
    expect(secp256k1_silentpayments_recipient_scan_outputs(ctx, found_list, &count, transaction, 1,
                                                           scan_key.data(), &summary,
                                                           &recipient.spend_pubkey, nullptr,
                                                           nullptr) == 1);
    expect(eq(count, std::uint32_t{1}));
    expect(secp256k1_xonly_pubkey_cmp(ctx, &found.output, &output) == 0);
    secp256k1_context_destroy(ctx);
}};
