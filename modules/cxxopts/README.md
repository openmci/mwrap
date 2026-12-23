# cxxopts

[cxxopts](https://github.com/jarro2783/cxxopts) 3.3.1, built in: command-line option parsing with typed values,
defaults, implicit values, positional arguments, option groups and a generated help text. Header only (MIT);
`compat.cxxopts` provides the header, and these units make it a module. Upstream record:
[upstreams/cxxopts](../../upstreams/cxxopts/upstream.toml).

| Feature | Modules |
|---|---|
| `cxxopts` | `import mcpplibs.mwrap.cxxopts;`: namespace `cxxopts` of `cxxopts.hpp` (`values::detail` and `values::parser_tool` left out), re-exporting `mcpplibs.mwrap.cxxopts.macros` |

`cxxopts::version` has internal linkage upstream, so a module cannot export it: it is
`mcpplibs::mwrap::cxxopts::version` (with `.major`, `.minor`, `.patch`). The macros are in
`mcpplibs::mwrap::cxxopts::macros`: `CXXOPTS__VERSION_MAJOR`, `CXXOPTS__VERSION_MINOR`, `CXXOPTS__VERSION_PATCH`,
`CXXOPTS_VECTOR_DELIMITER`. No macro has to stay one.

```cpp
import mcpplibs.mwrap.cxxopts;

cxxopts::Options options("tool", "does a thing");
options.add_options()("v,verbose", "more output")("j,jobs", "parallel jobs", cxxopts::value<int>()->default_value("4"));
const auto result = options.parse(argc, argv);
const int jobs = result["jobs"].as<int>();
```

## What to know

- **One patch** ([patches/](patches)): the header's anonymous namespaces (quote strings, parser patterns, the help
  formatter) are `inline` with external linkage, which a module needs. A program cannot reach both this and an
  unpatched `compat.cxxopts`.
- **A value of your own type** needs `operator>>` from a stream.
- **The build's settings are the module's.** Exceptions on, `std::regex` parsing, the list delimiter `,`: a macro a
  unit defines before the import does not change them.
- **Errors are exceptions** of `cxxopts::exceptions` (`parsing` for a bad command line).

Tests: [tests/](tests) (`python3 tools/test_module.py cxxopts`): typed, default, implicit, list and positional values,
a user's type, the help text, each exception by type, unrecognised options, the version, a header mix, and a compat
header test. Export audit: [surface.toml](surface.toml). Template: [templates/cxxopts](../../templates/cxxopts).
