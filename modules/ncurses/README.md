# ncurses

Screens of a terminal: windows, colours, keys and the mouse, wide characters, the panel, menu and form
libraries, and terminfo. X11 license.

- Feature: `ncurses`. Platforms: Linux, macOS; not Windows.
- Module: `import mcpplibs.mwrap.ncurses;`
- Macros: colours, keys, attributes and limits are constants of `mcpplibs::mwrap::ncurses::macros`, with
  `ACS_*`, `WACS_*`, `KEY_F` and `getyx`/`getmaxyx` (which take `int&`).
- Terminal descriptions are read at run time from the system's terminfo database (`TERMINFO`,
  `~/.terminfo`, `TERMINFO_DIRS`, `/etc/terminfo`, `/lib/terminfo`, `/usr/share/terminfo`). The library has
  the descriptions of `xterm`, `xterm-256color`, `vt100`, `vt220`, `linux`, `screen`, `screen-256color`,
  `tmux`, `tmux-256color`, `ansi` and `dumb` compiled in, for a system without the database.
- The capability names of `<term.h>` (`clear_screen`, `columns`) are not exported: ask `tigetstr` and
  `tigetnum`.

```cpp
import mcpplibs.mwrap.ncurses;

initscr();
mvaddstr(1, 2, "hello");
refresh();
getch();
endwin();
```
