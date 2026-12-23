# libstemmer

The [Snowball](https://snowballstem.org) stemming algorithms 3.2.1, built in: `compat.libstemmer` builds the
C distribution `libstemmer_c` (BSD-3-Clause) and this unit makes it a module. Upstream record:
[upstreams/libstemmer](../../upstreams/libstemmer/upstream.toml). Linux, macOS and Windows.

| Feature | Modules |
|---|---|
| `libstemmer` | `import mcpplibs.mwrap.libstemmer;`: `sb_stemmer_new`, `sb_stemmer_stem`, ... |

All algorithms of the distribution are built, in UTF-8 and in the other character sets upstream provides.
A stemmer expects lower-case, composed (NFC) text. One stemmer object is not to be shared by threads.

```cpp
import mcpplibs.mwrap.libstemmer;

sb_stemmer* stemmer = sb_stemmer_new("english", nullptr);  // nullptr: UTF-8
const sb_symbol* stem = sb_stemmer_stem(stemmer, word, size);
int length = sb_stemmer_length(stemmer);
sb_stemmer_delete(stemmer);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libstemmer`). Export audit:
[surface.toml](surface.toml).
