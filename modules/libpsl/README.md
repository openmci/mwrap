# libpsl

[libpsl](https://github.com/rockdaboot/libpsl) 0.23.3, built in: `compat.libpsl` builds the library and these
units make it a module. Upstream record: [upstreams/libpsl](../../upstreams/libpsl/upstream.toml). Linux,
macOS and Windows.

**Licenses**: the library is MIT, its lookup code BSD-3-Clause (Chromium), and the built-in data is the
[Public Suffix List](https://publicsuffix.org), MPL-2.0; its source form is `list/public_suffix_list.dat` of
the libpsl release the package builds.

| Feature | Modules |
|---|---|
| `libpsl` | `import mcpplibs.mwrap.libpsl;`: the lookups, re-exporting `mcpplibs.mwrap.libpsl.macros` |

- The list is the one of the release, compiled in (`psl_builtin()`); nothing is read from the system. A
  program that wants a newer list loads it with `psl_load_file`, or passes its name to `psl_latest`.
- No IDNA library is used (upstream's `--disable-runtime`): give domain names in lower case, as UTF-8 or as
  punycode. `psl_str_to_utf8lower` converts ASCII text only and fails for other text.

```cpp
import mcpplibs.mwrap.libpsl;

const psl_ctx_t* psl = psl_builtin();
const char* domain = psl_registrable_domain(psl, "www.example.co.uk");  // "example.co.uk"
```

Tests: [tests/](tests) (`python3 tools/test_module.py libpsl`). Export audit: [surface.toml](surface.toml).
