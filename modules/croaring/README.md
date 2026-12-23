# croaring

[CRoaring](https://github.com/RoaringBitmap/CRoaring) 5.7.1, built in: `compat.croaring` builds the library
(Apache-2.0 or MIT) and these units make it a module. Linux, macOS and Windows. Upstream record:
[upstreams/croaring](../../upstreams/croaring/upstream.toml).

| Feature | Modules |
|---|---|
| `croaring` | `import mcpplibs.mwrap.croaring;`: the C interface and the C++ classes, re-exporting `mcpplibs.mwrap.croaring.cxx` and `mcpplibs.mwrap.croaring.macros` |

The C names are the upstream globals (`roaring_bitmap_*`, `roaring64_bitmap_*`, `bitset_*`), the C++ classes are
in namespace `roaring` (`Roaring`, `Roaring64`, `Roaring64Map`). The variadic macros `roaring_bitmap_from` and
`roaring64_bitmap_from` are functions in `mcpplibs::mwrap::croaring::macros`, beside the constants. The
`static inline` functions of the headers (the deprecated iterator names, `roaring64_bitmap_add_offset` and
`roaring64_bitmap_sub_offset`) are adapted in namespace `mcpplibs::mwrap::croaring`. The names of the containers
and of the portability layer are internal and not part of the module.

```cpp
import mcpplibs.mwrap.croaring;

roaring::Roaring a{1, 2, 3};
roaring::Roaring b{3, 4};
auto both = a & b;          // {3}
roaring_bitmap_t* r = mcpplibs::mwrap::croaring::macros::roaring_bitmap_from(1, 2, 3);
roaring_bitmap_free(r);
```

Tests: [tests/](tests) (`python3 tools/test_module.py croaring`). Export audit: [surface.toml](surface.toml)
(the C names; the C++ classes are listed in [src/cxx.cppm](src/cxx.cppm)).
