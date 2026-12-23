#include <secp256k1.h>
#include <secp256k1_schnorrsig.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libsecp256k1 signs and verifies through its headers", tag{"compat"}, [] {
    secp256k1_context* ctx = secp256k1_context_create(SECP256K1_CONTEXT_NONE);
    const unsigned char key[32] = {1}, message[32] = {2};
    secp256k1_keypair keypair;
    expect(fatal(secp256k1_keypair_create(ctx, &keypair, key) == 1));
    unsigned char signature[64];
    expect(secp256k1_schnorrsig_sign32(ctx, signature, message, &keypair, nullptr) == 1);
    secp256k1_xonly_pubkey pubkey;
    expect(secp256k1_keypair_xonly_pub(ctx, &pubkey, nullptr, &keypair) == 1);
    expect(secp256k1_schnorrsig_verify(ctx, signature, message, sizeof message, &pubkey) == 1);
    secp256k1_context_destroy(ctx);
}};
