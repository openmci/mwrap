# OpenLDAP

[OpenLDAP](https://www.openldap.org) 2.6.16 (the long-term support line), built in: `compat.openldap` builds the
client libraries libldap and liblber (OpenLDAP Public License 2.8) and these units make them a module. Upstream
record: [upstreams/openldap](../../upstreams/openldap/upstream.toml).

| Feature | Modules |
|---|---|
| `openldap` | `import mcpplibs.mwrap.openldap;`: libldap and liblber, re-exporting `mcpplibs.mwrap.openldap.macros` |

Linux and macOS. There is no Windows release: upstream builds Windows with its configure under MinGW only.

- SASL binds are by the collection's Cyrus SASL (`cyrus_sasl` describes its mechanisms; turn on
  `cyrus_sasl-openssl` for SCRAM). TLS (`ldaps://`, StartTLS) is by OpenSSL.
- `ldap.conf` is read from `/usr/local/etc/openldap/`, upstream's default prefix, not from the
  distribution's `/etc/ldap/`; `LDAPCONF`, `LDAPRC` and the other environment variables work as usual, and
  `LDAPNOINIT` turns all of them off. Trusted certificates: `LDAP_OPT_X_TLS_CACERTFILE` or `LDAPTLS_CACERT`.
- The historical calls of `LDAP_DEPRECATED` (`ldap_init`, `ldap_simple_bind_s` ...) are exported too.
- `ber_errno` is an lvalue macro: `#include <mwrap/openldap/macros.hpp>`.
- The server (slapd) is not built.

```cpp
import mcpplibs.mwrap.openldap;
using namespace mcpplibs::mwrap::openldap::macros;

LDAP* ld = nullptr;
ldap_initialize(&ld, "ldap://directory.example");
const int version = LDAP_VERSION3;
ldap_set_option(ld, LDAP_OPT_PROTOCOL_VERSION, &version);
berval credentials{6, const_cast<char*>("secret")};
ldap_sasl_bind_s(ld, "cn=admin,dc=example", LDAP_SASL_SIMPLE, &credentials, nullptr, nullptr, nullptr);
ldap_unbind_ext_s(ld, nullptr, nullptr);
```

Tests: [tests/](tests) (`python3 tools/test_module.py openldap`). Export audit:
[surface.toml](surface.toml).
