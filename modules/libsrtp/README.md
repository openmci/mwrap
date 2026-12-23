# libSRTP

[libSRTP](https://github.com/cisco/libsrtp) 2.8.3, built in: `compat.libsrtp` builds the library (BSD-3-Clause)
and these units make it a module. Linux, macOS and Windows. Upstream record:
[upstreams/libsrtp](../../upstreams/libsrtp/upstream.toml).

| Feature | What it does |
|---|---|
| `libsrtp` | `import mcpplibs.mwrap.libsrtp;`: SRTP and SRTCP with upstream's own AES-CM and HMAC-SHA1; re-exports `mcpplibs.mwrap.libsrtp.macros` |
| `libsrtp-openssl` | the same module over `compat.openssl`, AES-GCM included |
| `libsrtp-mbedtls` | the same module over `compat.mbedtls`, AES-GCM included |

Upstream's own crypto has no AES-GCM: a session with a GCM policy is refused without one of the two
sub-features. With both on, OpenSSL does the crypto. The constants are in
`mcpplibs::mwrap::libsrtp::macros`, with the function-like macros as functions.

```cpp
import mcpplibs.mwrap.libsrtp;

srtp_init();
srtp_policy_t policy{};
srtp_crypto_policy_set_rtp_default(&policy.rtp);
srtp_crypto_policy_set_rtcp_default(&policy.rtcp);
policy.ssrc.type = ssrc_specific;
policy.ssrc.value = 0xcafebabe;
policy.key = master_key_and_salt;  // 30 bytes
srtp_t session{};
srtp_create(&session, &policy);
int length = rtp_length;
srtp_protect(session, packet, &length);  // the buffer has SRTP_MAX_TRAILER_LEN bytes to spare
```

Tests: [tests/](tests) (`python3 tools/test_module.py libsrtp`): the reference packets of libsrtp's test driver,
replay and tampering, and with each sub-feature its AES-GCM reference packet. Export audit:
[surface.toml](surface.toml).
