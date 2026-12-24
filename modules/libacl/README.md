# libacl

[libacl](https://savannah.nongnu.org/projects/acl) 2.4.0, built in: `compat.libacl` builds the library
(LGPL-2.1-or-later) over `compat.libattr` (attr 2.6.0), and these units make it a module. Upstream record:
[upstreams/libacl](../../upstreams/libacl/upstream.toml).

This is the POSIX.1e access control list library of Linux. The collection's [`acl`](../acl) is another project,
the Animation Compression Library.

| Feature | Modules |
|---|---|
| `libacl` | `import mcpplibs.mwrap.libacl;`: the functions and types of `<sys/acl.h>` and `<acl/libacl.h>`, and `struct error_context`, re-exporting `mcpplibs.mwrap.libacl.macros` |

Platforms: Linux. `compat.libacl` is a Linux package; on macOS and Windows turning the feature on does not
resolve (their access control lists have other interfaces).

- The constants (`ACL_READ`, `ACL_USER_OBJ`, `ACL_TYPE_ACCESS`, `TEXT_ABBREVIATE`, ...) are in
  `mcpplibs::mwrap::libacl::macros`.
- `perm_copy_file` and `perm_copy_fd` report through a `struct error_context` of the caller; a zeroed one reports
  nothing.
- `acl_copy_ext` returns 0 on success, not the number of bytes that POSIX has it return: upstream's behaviour.
- The library is static; its messages are not translated.

```cpp
import mcpplibs.mwrap.libacl;

acl_t acl = acl_from_text("u::rw-,g::r--,o::r--");
acl_set_file(path, mcpplibs::mwrap::libacl::macros::ACL_TYPE_ACCESS, acl);
acl_free(acl);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libacl`), on lists in memory and temporary files. Export
audit: [surface.toml](surface.toml).

The tests run on each platform of CI.
