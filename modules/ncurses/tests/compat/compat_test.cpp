// compat.ncurses through the upstream headers: a screen on a file, its cells read back and its escape sequences.
#include <curses.h>
#include <panel.h>
#include <menu.h>
#include <form.h>
#include <term.h>

#include <cstdio>
#include <cstring>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest ncurses_compat{"cells, a panel, a menu and a form on a screen of a file", tag{"compat"}, [] {
    std::FILE* out = std::tmpfile();
    std::FILE* in = std::tmpfile();
    expect(fatal(out != nullptr && in != nullptr));
    SCREEN* screen = newterm("xterm-256color", out, in);
    expect(fatal(screen != nullptr));
    expect(eq(mvaddstr(2, 3, "hello"), OK));
    expect(eq(static_cast<char>(mvinch(2, 3) & A_CHARTEXT), 'h'));
    refresh();
    expect(gt(std::ftell(out), 0L));
    expect(eq(tigetnum("colors"), 256));

    WINDOW* window = newwin(5, 10, 0, 0);
    PANEL* panel = new_panel(window);
    expect(panel != nullptr && panel_window(panel) == window);
    update_panels();

    ITEM* items[] = {new_item("one", ""), new_item("two", ""), nullptr};
    MENU* menu = new_menu(items);
    expect(fatal(menu != nullptr));
    expect(eq(post_menu(menu), E_OK));
    expect(eq(menu_driver(menu, REQ_DOWN_ITEM), E_OK));
    expect(std::strcmp(item_name(current_item(menu)), "two") == 0);
    unpost_menu(menu);
    free_menu(menu);
    free_item(items[0]);
    free_item(items[1]);

    FIELD* fields[] = {new_field(1, 8, 0, 0, 0, 0), nullptr};
    FORM* form = new_form(fields);
    expect(fatal(form != nullptr));
    expect(eq(post_form(form), E_OK));
    form_driver(form, 'h');
    form_driver(form, 'i');
    expect(eq(form_driver(form, REQ_VALIDATION), E_OK));
    expect(std::strncmp(field_buffer(fields[0], 0), "hi ", 3) == 0);
    unpost_form(form);
    free_form(form);
    free_field(fields[0]);
    del_panel(panel);
    delwin(window);
    endwin();
    delscreen(screen);
    std::fclose(out);
    std::fclose(in);
}};
