# tree_sitter

[tree-sitter](https://github.com/tree-sitter/tree-sitter) 0.27.3, built in: `compat.tree-sitter` builds the
parsing runtime and these units make it a module. Upstream record:
[upstreams/tree_sitter](../../upstreams/tree_sitter/upstream.toml). Linux, macOS and Windows.

**License**: MIT; the UTF decoding headers inside it come from ICU (Unicode-DFS-2016).

| Feature | Modules |
|---|---|
| `tree_sitter` | `import mcpplibs.mwrap.tree_sitter;`: parsers, trees, cursors and queries, re-exporting `mcpplibs.mwrap.tree_sitter.macros` |

- The runtime parses nothing by itself: a grammar is a `parser.c` (and `scanner.c` for some) that the
  tree-sitter command line tool generates, published by most grammars' repositories. Put it in your project,
  where mcpp compiles it, and declare its function; the template and the tests do this with JSON's.
- A grammar of ABI version 13 to 15 works.
- The Wasm feature (grammars loaded as WebAssembly) is not built: `ts_wasm_store_new`,
  `ts_wasm_store_load_language` and `ts_wasm_store_language_count` are not exported.

```cpp
import mcpplibs.mwrap.tree_sitter;

extern "C" const TSLanguage* tree_sitter_json(void);

TSParser* parser = ts_parser_new();
ts_parser_set_language(parser, tree_sitter_json());
TSTree* tree = ts_parser_parse_string(parser, nullptr, "[1]", 3);
TSNode root = ts_tree_root_node(tree);
```

`tests/grammar/` and the template's `src/grammar/` hold the generated JSON parser of
[tree-sitter-json](https://github.com/tree-sitter/tree-sitter-json) 0.24.8 (MIT, its LICENSE beside it).

Tests: [tests/](tests) (`python3 tools/test_module.py tree_sitter`). Export audit:
[surface.toml](surface.toml).
