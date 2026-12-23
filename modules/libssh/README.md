# libssh

[libssh](https://www.libssh.org) 0.12.2, the SSH client and server library with SFTP, built in:
`compat.libssh` builds it (LGPL-2.1-or-later) and these units make it a module. Upstream record:
[upstreams/libssh](../../upstreams/libssh/upstream.toml).

| Feature | Modules |
|---|---|
| `libssh` | `import mcpplibs.mwrap.libssh;`: `libssh.h`, `sftp.h`, `server.h`, `sftpserver.h` and `callbacks.h`, re-exporting `mcpplibs.mwrap.libssh.macros` |

Platforms: Linux, macOS, Windows.

- The cryptography is the collection's OpenSSL (`compat.openssl`, the one the `openssl` and `curl` features
  link), so a program with them has one. libssh's mbed TLS backend needs mbed TLS built with threading
  support, which `compat.mbedtls` does not set. Compression is `compat.zlib`.
- The options are upstream's defaults: SFTP, server, DH group exchange and pcap. GSSAPI, FIDO2 and PKCS#11
  are off.
- libssh is LGPL-2.1-or-later and is linked statically: a program that ships it has to let its users relink it.
- Call `ssh_init()` first and `ssh_finalize()` last (upstream's rule for a static build with cl.exe).
- The library's unprefixed internal names (`md5_init`, `sha256`, `base64_to_bin`, ...) are renamed `libssh_*`;
  the legacy API that the headers declare (`channel_*`, `buffer_*`, `string_*`, `publickey_*`,
  `privatekey_*`) keeps upstream's global names.
- The C++ wrapper `libsshpp.hpp` is not part of the module. `ssh_callbacks_exists`, `SSH_PACKET_CALLBACK`,
  `SSH_SFTP_CALLBACK` and `SSH_STRINGIFY` are in `<mwrap/libssh/macros.hpp>`.

```cpp
import mcpplibs.mwrap.libssh;

ssh_init();
ssh_session session = ssh_new();
ssh_options_set(session, SSH_OPTIONS_HOST, "example.org");
if (ssh_connect(session) != SSH_OK) { /* ssh_get_error(session) */ }
ssh_free(session);
ssh_finalize();
```

Tests: [tests/](tests) (`python3 tools/test_module.py libssh`); a client and a server of libssh talk over the
loopback address. Export audit: [surface.toml](surface.toml).
