# inih

[inih](https://github.com/benhoyt/inih) r63, built in: `compat.inih` builds `ini.c` (BSD-3-Clause) and these
units make it a module. Upstream record: [upstreams/inih](../../upstreams/inih/upstream.toml).

| Feature | Modules |
|---|---|
| `inih` | `import mcpplibs.mwrap.inih;`: the parser, re-exporting `mcpplibs.mwrap.inih.macros` |

The library is built with upstream's default configuration: a value may continue on an indented line, a UTF-8
BOM is skipped, `;` starts an inline comment, a line is at most 199 bytes (`INI_MAX_LINE` 200, on the stack),
the handler gets no line number. `mcpplibs::mwrap::inih::macros` holds these values; they cannot be changed
from a program. The C++ class `INIReader` of the same repository is not included.

```cpp
import mcpplibs.mwrap.inih;

const ini_handler print = [](void*, const char* section, const char* name, const char* value) {
    std::printf("[%s] %s = %s\n", section, name, value);
    return 1;
};
ini_parse("config.ini", print, nullptr);
```

Tests: [tests/](tests) (`python3 tools/test_module.py inih`). Export audit: [surface.toml](surface.toml).
