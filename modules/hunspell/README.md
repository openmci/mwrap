# hunspell

[Hunspell](https://github.com/hunspell/hunspell) 1.7.6, built in: the spell checker and morphological analyser
used by LibreOffice and Firefox. Tri-licensed (MPL-1.1, GPL-2.0-or-later or LGPL-2.1-or-later, at your choice);
`compat.hunspell` builds the library and these units make it a module. Upstream record:
[upstreams/hunspell](../../upstreams/hunspell/upstream.toml).

| Feature | Modules |
|---|---|
| `hunspell` | `import mcpplibs.mwrap.hunspell;`: class `Hunspell` and the C interface `Hunspell_*`, re-exporting `mcpplibs.mwrap.hunspell.macros` |

The macros are in `mcpplibs::mwrap::hunspell::macros`: the version, `HUNSPELL_VERSION_CHECK` as a `constexpr`
function, the `SPELL_*` result bits and `MAXSUGGESTION`. No macro has to stay one.

```cpp
import mcpplibs.mwrap.hunspell;

Hunspell speller("en_US.aff", "en_US.dic");
if (!speller.spell(std::string("wrold")))
    for (const std::string& word : speller.suggest("wrold")) { /* ... */ }
```

## What to know

- **No dictionary comes with the library.** A dictionary is two files (`.aff` and `.dic`) read at run time;
  the LibreOffice dictionaries are the usual source, each under its own license.
- Words are bytes in the dictionary's encoding (`get_dict_encoding()`); no conversion is done for you.
- The deprecated `char***` overloads are exported as upstream declares them; free their lists with `free_list`.

Tests: [tests/](tests) (`python3 tools/test_module.py hunspell`), over a small dictionary the test writes. Export
audit: [surface.toml](surface.toml). Template: [templates/hunspell](../../templates/hunspell).
