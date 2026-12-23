// ncurses through the module, on a screen whose output is a file: cells, colours, keys, line drawing, the panel,
// menu and form libraries, and the terminal description.
#include <clocale>

import std;
import mcpplibs.mwrap.ncurses;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::ncurses::macros;

static_assert(NCURSES_VERSION_MAJOR == 6 && NCURSES_VERSION_MINOR == 6);
static_assert(OK == 0 && ERR == -1);
static_assert(COLOR_BLUE == 4);
static_assert(KEY_F(1) == KEY_F0 + 1);
static_assert(A_BOLD == NCURSES_BITS(1, 13));
static_assert(BUTTON1_PRESSED == 002);

namespace {

// A screen of one description over two temporary files.
struct Screen {
    std::FILE* out = std::tmpfile();
    std::FILE* in = std::tmpfile();
    SCREEN* screen = nullptr;

    explicit Screen(const char* terminal) {
        if (out != nullptr && in != nullptr) screen = newterm(terminal, out, in);
        if (screen != nullptr) set_term(screen);
    }
    ~Screen() {
        if (screen != nullptr) {
            endwin();
            delscreen(screen);
        }
        if (out != nullptr) std::fclose(out);
        if (in != nullptr) std::fclose(in);
    }
    Screen(const Screen&) = delete;
    Screen& operator=(const Screen&) = delete;
};

}  // namespace

UTest ncurses_cells{"text, attributes and colours are written to cells and read back", tag{"api"}, [] {
    const Screen screen{"xterm-256color"};
    expect(fatal(screen.screen != nullptr));
    expect(eq(tigetnum("colors"), 256));
    expect(fatal(eq(start_color(), OK)));
    expect(eq(init_pair(1, COLOR_RED, COLOR_BLACK), OK));

    attron(COLOR_PAIR(1) | A_BOLD);
    expect(eq(mvaddstr(2, 3, "hello"), OK));
    attroff(COLOR_PAIR(1) | A_BOLD);
    const chtype cell = mvinch(2, 3);
    expect((cell & A_CHARTEXT) == 'h');
    expect((cell & A_BOLD) != 0);
    expect(eq(PAIR_NUMBER(cell), 1));

    int y = 0, x = 0;
    move(4, 7);
    getyx(stdscr, y, x);
    expect(eq(y, 4));
    expect(eq(x, 7));
    getmaxyx(stdscr, y, x);
    expect(eq(y, LINES));
    expect(eq(x, COLS));

    refresh();
    expect(gt(std::ftell(screen.out), 0L));
}};

UTest ncurses_drawing{"line drawing characters, narrow and wide", tag{"api"}, [] {
    std::setlocale(LC_ALL, "C.UTF-8");
    const Screen screen{"xterm"};
    expect(fatal(screen.screen != nullptr));
    expect((ACS_HLINE & A_CHARTEXT) == 'q');
    expect((ACS_BSBS & A_CHARTEXT) == 'q');
    expect(eq(mvaddch(0, 0, ACS_ULCORNER), OK));
    expect((mvinch(0, 0) & A_CHARTEXT) == 'l');
    expect(eq(mvadd_wch(1, 0, WACS_ULCORNER), OK));
    cchar_t wide;
    expect(eq(mvin_wch(1, 0, &wide), OK));
    wchar_t text[CCHARW_MAX + 1]{};
    attr_t attributes;
    short pair;
    expect(eq(getcchar(&wide, text, &attributes, &pair, nullptr), OK));
    expect(text[0] != L' ' && text[0] != 0);
}};

UTest ncurses_libraries{"a panel, a menu and a form", tag{"api"}, [] {
    const Screen screen{"vt100"};
    expect(fatal(screen.screen != nullptr));

    WINDOW* window = newwin(5, 10, 0, 0);
    PANEL* panel = new_panel(window);
    expect(panel != nullptr && panel_window(panel) == window);
    update_panels();

    ITEM* items[] = {new_item("one", ""), new_item("two", ""), nullptr};
    MENU* menu = new_menu(items);
    expect(fatal(menu != nullptr));
    expect(eq(post_menu(menu), E_OK));
    expect(eq(menu_driver(menu, REQ_DOWN_ITEM), E_OK));
    expect(std::string_view{item_name(current_item(menu))} == "two");
    unpost_menu(menu);
    free_menu(menu);
    free_item(items[0]);
    free_item(items[1]);

    FIELD* fields[] = {new_field(1, 8, 2, 2, 0, 0), nullptr};
    FORM* form = new_form(fields);
    expect(fatal(form != nullptr));
    expect(eq(post_form(form), E_OK));
    for (const char c : std::string_view{"mcpp"}) form_driver(form, c);
    expect(eq(form_driver(form, REQ_VALIDATION), E_OK));
    expect(std::string_view{field_buffer(fields[0], 0)}.starts_with("mcpp"));
    unpost_form(form);
    free_form(form);
    free_field(fields[0]);

    del_panel(panel);
    delwin(window);
}};

UTest ncurses_unknown{"a terminal nobody describes is refused", tag{"api"}, [] {
    const Screen screen{"no-such-terminal-anywhere"};
    expect(screen.screen == nullptr);
}};
