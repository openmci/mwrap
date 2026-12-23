# tinyfiledialogs

[tinyfiledialogs](https://sourceforge.net/projects/tinyfiledialogs/) 3.22.2, built in: `compat.tinyfiledialogs`
builds `tinyfiledialogs.c` and this unit makes it a module. Upstream record:
[upstreams/tinyfiledialogs](../../upstreams/tinyfiledialogs/upstream.toml).

| Feature | Modules |
|---|---|
| `tinyfiledialogs` | `import mcpplibs.mwrap.tinyfiledialogs;`: the message, input, file, folder and colour dialogs of `tinyfiledialogs.h` and its switches |

- The names of the Windows-only section of the header (`tinyfd_winUtf8`, the conversions and the `W` functions) are
  exported on Windows.
- On Linux and macOS a dialog is another program (zenity, kdialog, osascript and so on) that must be there when the
  program runs; without one the library asks on the console.
- The title `"tinyfd_query"` shows nothing and writes into `tinyfd_response` how a dialog would be shown.
- Upstream publishes no versioned archive: the pinned one holds the two files of version 3.22.2 at commit
  `406ec28` of its SourceForge repository.

Tests: [tests/](tests) (`python3 tools/test_module.py tinyfiledialogs`). Export audit: [surface.toml](surface.toml).
