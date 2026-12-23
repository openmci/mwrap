# libsecp256k1

[libsecp256k1](https://github.com/bitcoin-core/secp256k1) 0.8.0, built in: `compat.libsecp256k1` builds the
library (MIT) and these units make it a module. Upstream record:
[upstreams/libsecp256k1](../../upstreams/libsecp256k1/upstream.toml).

| Feature | Modules |
|---|---|
| `libsecp256k1` | `import mcpplibs.mwrap.libsecp256k1;`: signatures and keys, re-exporting `mcpplibs.mwrap.libsecp256k1.macros` |

Every module of the library is built: ECDH, public key recovery, x-only keys, Schnorr signatures (BIP 340),
MuSig2 (BIP 327), ElligatorSwift (BIP 324) and silent payments (BIP 352). Upstream's default configuration
leaves recovery off; here it is on. The table sizes are upstream's defaults. The build is portable C: the
x86_64 assembly of upstream is not used.

The flags and initializers are in `mcpplibs::mwrap::libsecp256k1::macros`.

```cpp
import mcpplibs.mwrap.libsecp256k1;
namespace macros = mcpplibs::mwrap::libsecp256k1::macros;

secp256k1_context* ctx = secp256k1_context_create(macros::SECP256K1_CONTEXT_NONE);
secp256k1_keypair keypair;
secp256k1_keypair_create(ctx, &keypair, secret_key);
secp256k1_schnorrsig_sign32(ctx, signature, message_hash, &keypair, aux_random);
secp256k1_context_destroy(ctx);
```

Secret keys and nonce randomness have to come from the system's random source; the library has none.

Tests: [tests/](tests) (`python3 tools/test_module.py libsecp256k1`). Export audit:
[surface.toml](surface.toml).
