# indicators

[indicators](https://github.com/p-ranav/indicators) 2.3, built in: progress bars and spinners for terminals. Header only
(MIT, with the bundled termcolor under BSD-3-Clause); `compat.indicators` provides the headers, and this unit makes them a
module. Upstream record: [upstreams/indicators](../../upstreams/indicators/upstream.toml).

| Feature | Modules |
|---|---|
| `indicators` | `import mcpplibs.mwrap.indicators;`: namespace `indicators` (`indicators::details` left out) and `unicode::display_width` |

No macro has to stay one.

```cpp
import std;
import mcpplibs.mwrap.indicators;

using namespace indicators;

ProgressBar bar{option::BarWidth{40}, option::ShowPercentage{true}, option::ForegroundColor{Color::green}};
for (int i = 0; i <= 100; ++i) bar.set_progress(i);
```

## What to know

- **One patch** ([patches/](patches)): the cursor, terminal-size and display-width functions are `static inline`, which a
  module cannot export, and each is `inline`; `details::get_impl` is written with `if constexpr`, because GCC 16.2 stops
  with an internal compiler error when it merges the upstream overloads with a textual include.
- **A bar writes to `std::cout`** unless given `option::Stream`; `MultiProgress`, `DynamicProgress` and the cursor
  functions always use standard output.
- **Upstream behaviour:** drawing a bar calls `setlocale(LC_ALL, "")` (in `unicode::display_width` of a `std::string`), so
  the C locale of the program becomes the environment's. On Windows `move_down` moves up, as upstream has it.
- **termcolor** is what the headers colour with; its namespace is not exported.

Tests: [tests/](tests) (`python3 tools/test_module.py indicators`): each bar drawn into a string stream, multi and dynamic
progress, the cursor functions, the display width, a header mix, and a compat header test. Export audit:
[surface.toml](surface.toml). Template: [templates/indicators](../../templates/indicators).
