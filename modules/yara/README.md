# yara

[YARA](https://virustotal.github.io/yara/) 4.6.0 (libyara) as `import mcpplibs.mwrap.yara;` (feature `yara`):
compile rules that describe families of files and scan buffers, files and processes with them. The functions are
those the C API declares with `YR_API`; the constants are in `mcpplibs::mwrap::yara::macros`, with the predicates
(`RULE_IS_*`, `STRING_IS_*`) as functions. The loops of the C API (`yr_rules_foreach` and the others) are macros in
`<mwrap/yara/macros.hpp>`: include it before the first import.

The build has upstream's default modules (`tests`, `pe`, `elf`, `math`, `time`, `console`, `string`, `hash`,
`dotnet`) and process scanning. `cuckoo` and `magic` are not built (they need jansson and libmagic), nor are
`macho` and `dex`, which upstream leaves off. Hashes and the Authenticode signatures of PE files use OpenSSL.
