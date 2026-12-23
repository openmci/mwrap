# libintl (GNU gettext)

The message translation interface of [GNU gettext](https://www.gnu.org/software/gettext/). Linux and macOS.
Upstream record: [upstreams/libintl](../../upstreams/libintl/upstream.toml).

| Platform | What the feature uses |
|---|---|
| Linux | glibc's `<libintl.h>`: `compat.libintl` builds nothing there, so a program has one `gettext` |
| macOS | GNU libintl 1.0, built by `compat.libintl` (LGPL-2.1-or-later) on `compat.libiconv` |
| Windows | not yet: upstream's build compiles replacement headers that its `configure` writes for the compiler |

| Feature | Modules |
|---|---|
| `libintl` | `import mcpplibs.mwrap.libintl;`: `gettext`, `ngettext` and the others, re-exporting `mcpplibs.mwrap.libintl.macros` |

A program names where its catalogs are with `bindtextdomain`; the built-in default (`/usr/local/share/locale`, on
macOS) is rarely where an installed program keeps them. Translations are looked up only in a locale other than "C",
so call `setlocale(LC_ALL, "")` first. `setlocale` and `LC_MESSAGES` are the C library's (`<clocale>`); on macOS
`<libintl.h>` replaces `setlocale` with libintl's own, which the module does not export. The `printf` family is the
system's, which takes numbered arguments (`%1$s`). On macOS the static library is linked into the program: LGPL-2.1
asks that the user of a distributed program be able to relink it with a changed libintl.

```cpp
#include <clocale>
import mcpplibs.mwrap.libintl;

std::setlocale(LC_ALL, "");
bindtextdomain("myprogram", directory);
textdomain("myprogram");
std::puts(gettext("Hello"));
```

Tests: [tests/](tests) (`python3 tools/test_module.py libintl`); they write the catalog they read. Export audit:
[surface.toml](surface.toml).
