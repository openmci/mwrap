# Inja

[Inja](https://github.com/pantor/inja) 3.5.0, built in: a template engine in the style of Jinja over JSON data
(MIT). Header only; `compat.inja` provides the headers over `compat.nlohmann-json` (nlohmann/json 3.12.0), and this
unit makes them a module. Upstream record: [upstreams/inja](../../upstreams/inja/upstream.toml).

| Feature | Modules |
|---|---|
| `inja` | `import mcpplibs.mwrap.inja;`: namespace `inja` (`inja::Environment`, `inja::render`, `inja::json`, the errors) |

```cpp
import std;
import mcpplibs.mwrap.inja;

inja::json data;
data["name"] = "world";
std::println("{}", inja::render("Hello {{ name }}!", data));
```

## What to know

- **Not built with `cl.exe` on ARM64** (C2375: `wcslen` redefined with another linkage in a unit that imports
  `std` and the module).
- **`inja::json` is `nlohmann::json`** of the release the `nlohmann.json` module builds: `import nlohmann.json;`
  beside this module gives its literals and free names, over the same types. A program that uses the module
  keeps it at 3.12.0.
- Errors are exceptions derived from `inja::InjaError`, with `type`, `message` and `location`.

Tests: [tests/](tests) (`python3 tools/test_module.py inja`): variables, statements, callbacks, includes and
inheritance, files, escaping, errors, the nlohmann.json module beside it, a header mix. Export audit:
[surface.toml](surface.toml). Template: [templates/inja](../../templates/inja).
