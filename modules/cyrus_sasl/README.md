# Cyrus SASL

[Cyrus SASL](https://www.cyrusimap.org/sasl/) 2.1.28, CMU's SASL library, built in: `compat.cyrus-sasl` builds
`libsasl2` with its mechanisms linked in and these units make it a module. Linux and macOS (not Windows).
Upstream record: [upstreams/cyrus_sasl](../../upstreams/cyrus_sasl/upstream.toml).

| Feature | What it does |
|---|---|
| `cyrus_sasl` | `import mcpplibs.mwrap.cyrus_sasl;`: the client and server API with ANONYMOUS, CRAM-MD5, DIGEST-MD5, EXTERNAL, LOGIN and PLAIN |
| `cyrus_sasl-openssl` | also SCRAM-SHA-1 to SCRAM-SHA-512 and OTP, and DIGEST-MD5's DES ciphers, by `compat.openssl` |
| `cyrus_sasl-sasldb` | also the `sasldb` user database, over `compat.lmdb` |

No plugin is loaded from the disk. Passwords are checked by the application's callbacks or auxprop plugins,
by `saslauthd` (`/var/run/saslauthd`), or by sasldb; configuration files are read from `/etc/sasl2` and
`/usr/lib/sasl2`. Not built: GSSAPI and GS2, NTLM, SRP, PASSDSS, the sql and ldapdb auxprops, the utilities
and daemons.

The constants keep their names in `mcpplibs::mwrap::cyrus_sasl::macros`; the types and functions are global.

```cpp
import mcpplibs.mwrap.cyrus_sasl;
using namespace mcpplibs::mwrap::cyrus_sasl::macros;

sasl_client_init(nullptr);
sasl_conn_t* connection = nullptr;
sasl_client_new("imap", "mail.example", nullptr, nullptr, callbacks, 0, &connection);
sasl_client_start(connection, "SCRAM-SHA-256 PLAIN", nullptr, &out, &length, &mechanism);
```
