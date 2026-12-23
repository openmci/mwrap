// mcpplibs.mwrap.ncurses.macros — the macros of the curses headers under their original names in
// mcpplibs::mwrap::ncurses::macros (a named module cannot export a macro).
module;
#include <curses.h>
#include <panel.h>
#include <menu.h>
#include <form.h>
#include <term.h>

namespace mwrap_ncurses_capture {
inline constexpr auto value_ALL_MOUSE_EVENTS = (ALL_MOUSE_EVENTS);
inline constexpr auto value_A_ALTCHARSET = (A_ALTCHARSET);
inline constexpr auto value_A_ATTRIBUTES = (A_ATTRIBUTES);
inline constexpr auto value_A_BLINK = (A_BLINK);
inline constexpr auto value_A_BOLD = (A_BOLD);
inline constexpr auto value_A_CHARTEXT = (A_CHARTEXT);
inline constexpr auto value_A_COLOR = (A_COLOR);
inline constexpr auto value_A_DIM = (A_DIM);
inline constexpr auto value_A_HORIZONTAL = (A_HORIZONTAL);
inline constexpr auto value_A_INVIS = (A_INVIS);
inline constexpr auto value_A_ITALIC = (A_ITALIC);
inline constexpr auto value_A_LEFT = (A_LEFT);
inline constexpr auto value_A_LOW = (A_LOW);
inline constexpr auto value_A_NORMAL = (A_NORMAL);
inline constexpr auto value_A_PROTECT = (A_PROTECT);
inline constexpr auto value_A_REVERSE = (A_REVERSE);
inline constexpr auto value_A_RIGHT = (A_RIGHT);
inline constexpr auto value_A_STANDOUT = (A_STANDOUT);
inline constexpr auto value_A_TOP = (A_TOP);
inline constexpr auto value_A_UNDERLINE = (A_UNDERLINE);
inline constexpr auto value_A_VERTICAL = (A_VERTICAL);
inline constexpr auto value_BOOLCOUNT = (BOOLCOUNT);
inline constexpr auto value_BOOLWRITE = (BOOLWRITE);
inline constexpr auto value_BUTTON1_CLICKED = (BUTTON1_CLICKED);
inline constexpr auto value_BUTTON1_DOUBLE_CLICKED = (BUTTON1_DOUBLE_CLICKED);
inline constexpr auto value_BUTTON1_PRESSED = (BUTTON1_PRESSED);
inline constexpr auto value_BUTTON1_RELEASED = (BUTTON1_RELEASED);
inline constexpr auto value_BUTTON1_TRIPLE_CLICKED = (BUTTON1_TRIPLE_CLICKED);
inline constexpr auto value_BUTTON2_CLICKED = (BUTTON2_CLICKED);
inline constexpr auto value_BUTTON2_DOUBLE_CLICKED = (BUTTON2_DOUBLE_CLICKED);
inline constexpr auto value_BUTTON2_PRESSED = (BUTTON2_PRESSED);
inline constexpr auto value_BUTTON2_RELEASED = (BUTTON2_RELEASED);
inline constexpr auto value_BUTTON2_TRIPLE_CLICKED = (BUTTON2_TRIPLE_CLICKED);
inline constexpr auto value_BUTTON3_CLICKED = (BUTTON3_CLICKED);
inline constexpr auto value_BUTTON3_DOUBLE_CLICKED = (BUTTON3_DOUBLE_CLICKED);
inline constexpr auto value_BUTTON3_PRESSED = (BUTTON3_PRESSED);
inline constexpr auto value_BUTTON3_RELEASED = (BUTTON3_RELEASED);
inline constexpr auto value_BUTTON3_TRIPLE_CLICKED = (BUTTON3_TRIPLE_CLICKED);
inline constexpr auto value_BUTTON4_CLICKED = (BUTTON4_CLICKED);
inline constexpr auto value_BUTTON4_DOUBLE_CLICKED = (BUTTON4_DOUBLE_CLICKED);
inline constexpr auto value_BUTTON4_PRESSED = (BUTTON4_PRESSED);
inline constexpr auto value_BUTTON4_RELEASED = (BUTTON4_RELEASED);
inline constexpr auto value_BUTTON4_TRIPLE_CLICKED = (BUTTON4_TRIPLE_CLICKED);
inline constexpr auto value_BUTTON5_CLICKED = (BUTTON5_CLICKED);
inline constexpr auto value_BUTTON5_DOUBLE_CLICKED = (BUTTON5_DOUBLE_CLICKED);
inline constexpr auto value_BUTTON5_PRESSED = (BUTTON5_PRESSED);
inline constexpr auto value_BUTTON5_RELEASED = (BUTTON5_RELEASED);
inline constexpr auto value_BUTTON5_TRIPLE_CLICKED = (BUTTON5_TRIPLE_CLICKED);
inline constexpr auto value_BUTTON_ALT = (BUTTON_ALT);
inline constexpr auto value_BUTTON_CTRL = (BUTTON_CTRL);
inline constexpr auto value_BUTTON_SHIFT = (BUTTON_SHIFT);
inline constexpr auto value_CCHARW_MAX = (CCHARW_MAX);
inline constexpr auto value_COLOR_BLACK = (COLOR_BLACK);
inline constexpr auto value_COLOR_BLUE = (COLOR_BLUE);
inline constexpr auto value_COLOR_CYAN = (COLOR_CYAN);
inline constexpr auto value_COLOR_GREEN = (COLOR_GREEN);
inline constexpr auto value_COLOR_MAGENTA = (COLOR_MAGENTA);
inline constexpr auto value_COLOR_RED = (COLOR_RED);
inline constexpr auto value_COLOR_WHITE = (COLOR_WHITE);
inline constexpr auto value_COLOR_YELLOW = (COLOR_YELLOW);
inline constexpr auto value_CURSES = (CURSES);
inline constexpr auto value_CURSES_H = (CURSES_H);
inline constexpr auto value_ERR = (ERR);
inline constexpr auto value_E_BAD_ARGUMENT = (E_BAD_ARGUMENT);
inline constexpr auto value_E_BAD_STATE = (E_BAD_STATE);
inline constexpr auto value_E_CONNECTED = (E_CONNECTED);
inline constexpr auto value_E_CURRENT = (E_CURRENT);
inline constexpr auto value_E_INVALID_FIELD = (E_INVALID_FIELD);
inline constexpr auto value_E_NOT_CONNECTED = (E_NOT_CONNECTED);
inline constexpr auto value_E_NOT_POSTED = (E_NOT_POSTED);
inline constexpr auto value_E_NOT_SELECTABLE = (E_NOT_SELECTABLE);
inline constexpr auto value_E_NO_MATCH = (E_NO_MATCH);
inline constexpr auto value_E_NO_ROOM = (E_NO_ROOM);
inline constexpr auto value_E_OK = (E_OK);
inline constexpr auto value_E_POSTED = (E_POSTED);
inline constexpr auto value_E_REQUEST_DENIED = (E_REQUEST_DENIED);
inline constexpr auto value_E_SYSTEM_ERROR = (E_SYSTEM_ERROR);
inline constexpr auto value_E_UNKNOWN_COMMAND = (E_UNKNOWN_COMMAND);
inline constexpr auto value_FALSE = (FALSE);
inline constexpr auto value_JUSTIFY_CENTER = (JUSTIFY_CENTER);
inline constexpr auto value_JUSTIFY_LEFT = (JUSTIFY_LEFT);
inline constexpr auto value_JUSTIFY_RIGHT = (JUSTIFY_RIGHT);
inline constexpr auto value_KEY_A1 = (KEY_A1);
inline constexpr auto value_KEY_A3 = (KEY_A3);
inline constexpr auto value_KEY_B2 = (KEY_B2);
inline constexpr auto value_KEY_BACKSPACE = (KEY_BACKSPACE);
inline constexpr auto value_KEY_BEG = (KEY_BEG);
inline constexpr auto value_KEY_BREAK = (KEY_BREAK);
inline constexpr auto value_KEY_BTAB = (KEY_BTAB);
inline constexpr auto value_KEY_C1 = (KEY_C1);
inline constexpr auto value_KEY_C3 = (KEY_C3);
inline constexpr auto value_KEY_CANCEL = (KEY_CANCEL);
inline constexpr auto value_KEY_CATAB = (KEY_CATAB);
inline constexpr auto value_KEY_CLEAR = (KEY_CLEAR);
inline constexpr auto value_KEY_CLOSE = (KEY_CLOSE);
inline constexpr auto value_KEY_CODE_YES = (KEY_CODE_YES);
inline constexpr auto value_KEY_COMMAND = (KEY_COMMAND);
inline constexpr auto value_KEY_COPY = (KEY_COPY);
inline constexpr auto value_KEY_CREATE = (KEY_CREATE);
inline constexpr auto value_KEY_CTAB = (KEY_CTAB);
inline constexpr auto value_KEY_DC = (KEY_DC);
inline constexpr auto value_KEY_DL = (KEY_DL);
inline constexpr auto value_KEY_DOWN = (KEY_DOWN);
inline constexpr auto value_KEY_EIC = (KEY_EIC);
inline constexpr auto value_KEY_END = (KEY_END);
inline constexpr auto value_KEY_ENTER = (KEY_ENTER);
inline constexpr auto value_KEY_EOL = (KEY_EOL);
inline constexpr auto value_KEY_EOS = (KEY_EOS);
inline constexpr auto value_KEY_EXIT = (KEY_EXIT);
inline constexpr auto value_KEY_F0 = (KEY_F0);
inline constexpr auto value_KEY_FIND = (KEY_FIND);
inline constexpr auto value_KEY_HELP = (KEY_HELP);
inline constexpr auto value_KEY_HOME = (KEY_HOME);
inline constexpr auto value_KEY_IC = (KEY_IC);
inline constexpr auto value_KEY_IL = (KEY_IL);
inline constexpr auto value_KEY_LEFT = (KEY_LEFT);
inline constexpr auto value_KEY_LL = (KEY_LL);
inline constexpr auto value_KEY_MARK = (KEY_MARK);
inline constexpr auto value_KEY_MAX = (KEY_MAX);
inline constexpr auto value_KEY_MESSAGE = (KEY_MESSAGE);
inline constexpr auto value_KEY_MIN = (KEY_MIN);
inline constexpr auto value_KEY_MOUSE = (KEY_MOUSE);
inline constexpr auto value_KEY_MOVE = (KEY_MOVE);
inline constexpr auto value_KEY_NEXT = (KEY_NEXT);
inline constexpr auto value_KEY_NPAGE = (KEY_NPAGE);
inline constexpr auto value_KEY_OPEN = (KEY_OPEN);
inline constexpr auto value_KEY_OPTIONS = (KEY_OPTIONS);
inline constexpr auto value_KEY_PPAGE = (KEY_PPAGE);
inline constexpr auto value_KEY_PREVIOUS = (KEY_PREVIOUS);
inline constexpr auto value_KEY_PRINT = (KEY_PRINT);
inline constexpr auto value_KEY_REDO = (KEY_REDO);
inline constexpr auto value_KEY_REFERENCE = (KEY_REFERENCE);
inline constexpr auto value_KEY_REFRESH = (KEY_REFRESH);
inline constexpr auto value_KEY_REPLACE = (KEY_REPLACE);
inline constexpr auto value_KEY_RESET = (KEY_RESET);
inline constexpr auto value_KEY_RESIZE = (KEY_RESIZE);
inline constexpr auto value_KEY_RESTART = (KEY_RESTART);
inline constexpr auto value_KEY_RESUME = (KEY_RESUME);
inline constexpr auto value_KEY_RIGHT = (KEY_RIGHT);
inline constexpr auto value_KEY_SAVE = (KEY_SAVE);
inline constexpr auto value_KEY_SBEG = (KEY_SBEG);
inline constexpr auto value_KEY_SCANCEL = (KEY_SCANCEL);
inline constexpr auto value_KEY_SCOMMAND = (KEY_SCOMMAND);
inline constexpr auto value_KEY_SCOPY = (KEY_SCOPY);
inline constexpr auto value_KEY_SCREATE = (KEY_SCREATE);
inline constexpr auto value_KEY_SDC = (KEY_SDC);
inline constexpr auto value_KEY_SDL = (KEY_SDL);
inline constexpr auto value_KEY_SELECT = (KEY_SELECT);
inline constexpr auto value_KEY_SEND = (KEY_SEND);
inline constexpr auto value_KEY_SEOL = (KEY_SEOL);
inline constexpr auto value_KEY_SEXIT = (KEY_SEXIT);
inline constexpr auto value_KEY_SF = (KEY_SF);
inline constexpr auto value_KEY_SFIND = (KEY_SFIND);
inline constexpr auto value_KEY_SHELP = (KEY_SHELP);
inline constexpr auto value_KEY_SHOME = (KEY_SHOME);
inline constexpr auto value_KEY_SIC = (KEY_SIC);
inline constexpr auto value_KEY_SLEFT = (KEY_SLEFT);
inline constexpr auto value_KEY_SMESSAGE = (KEY_SMESSAGE);
inline constexpr auto value_KEY_SMOVE = (KEY_SMOVE);
inline constexpr auto value_KEY_SNEXT = (KEY_SNEXT);
inline constexpr auto value_KEY_SOPTIONS = (KEY_SOPTIONS);
inline constexpr auto value_KEY_SPREVIOUS = (KEY_SPREVIOUS);
inline constexpr auto value_KEY_SPRINT = (KEY_SPRINT);
inline constexpr auto value_KEY_SR = (KEY_SR);
inline constexpr auto value_KEY_SREDO = (KEY_SREDO);
inline constexpr auto value_KEY_SREPLACE = (KEY_SREPLACE);
inline constexpr auto value_KEY_SRESET = (KEY_SRESET);
inline constexpr auto value_KEY_SRIGHT = (KEY_SRIGHT);
inline constexpr auto value_KEY_SRSUME = (KEY_SRSUME);
inline constexpr auto value_KEY_SSAVE = (KEY_SSAVE);
inline constexpr auto value_KEY_SSUSPEND = (KEY_SSUSPEND);
inline constexpr auto value_KEY_STAB = (KEY_STAB);
inline constexpr auto value_KEY_SUNDO = (KEY_SUNDO);
inline constexpr auto value_KEY_SUSPEND = (KEY_SUSPEND);
inline constexpr auto value_KEY_UNDO = (KEY_UNDO);
inline constexpr auto value_KEY_UP = (KEY_UP);
inline constexpr auto value_MAX_COMMAND = (MAX_COMMAND);
inline constexpr auto value_MAX_FORM_COMMAND = (MAX_FORM_COMMAND);
inline constexpr auto value_MAX_MENU_COMMAND = (MAX_MENU_COMMAND);
inline constexpr auto value_MIN_FORM_COMMAND = (MIN_FORM_COMMAND);
inline constexpr auto value_MIN_MENU_COMMAND = (MIN_MENU_COMMAND);
inline constexpr auto value_NAMESIZE = (NAMESIZE);
inline constexpr auto value_NCURSES_ATTR_SHIFT = (NCURSES_ATTR_SHIFT);
inline constexpr auto value_NCURSES_BUTTON_CLICKED = (NCURSES_BUTTON_CLICKED);
inline constexpr auto value_NCURSES_BUTTON_PRESSED = (NCURSES_BUTTON_PRESSED);
inline constexpr auto value_NCURSES_BUTTON_RELEASED = (NCURSES_BUTTON_RELEASED);
inline constexpr auto value_NCURSES_DOUBLE_CLICKED = (NCURSES_DOUBLE_CLICKED);
inline constexpr auto value_NCURSES_ENABLE_STDBOOL_H = (NCURSES_ENABLE_STDBOOL_H);
inline constexpr auto value_NCURSES_EXT_COLORS = (NCURSES_EXT_COLORS);
inline constexpr auto value_NCURSES_EXT_FUNCS = (NCURSES_EXT_FUNCS);
inline constexpr auto value_NCURSES_INTEROP_FUNCS = (NCURSES_INTEROP_FUNCS);
inline constexpr auto value_NCURSES_MOUSE_VERSION = (NCURSES_MOUSE_VERSION);
inline constexpr auto value_NCURSES_OPAQUE = (NCURSES_OPAQUE);
inline constexpr auto value_NCURSES_OPAQUE_FORM = (NCURSES_OPAQUE_FORM);
inline constexpr auto value_NCURSES_OPAQUE_MENU = (NCURSES_OPAQUE_MENU);
inline constexpr auto value_NCURSES_OPAQUE_PANEL = (NCURSES_OPAQUE_PANEL);
inline constexpr auto value_NCURSES_REENTRANT = (NCURSES_REENTRANT);
inline constexpr auto value_NCURSES_RESERVED_EVENT = (NCURSES_RESERVED_EVENT);
inline constexpr auto value_NCURSES_SIGWINCH = (NCURSES_SIGWINCH);
inline constexpr auto value_NCURSES_SP_FUNCS = (NCURSES_SP_FUNCS);
inline constexpr auto value_NCURSES_TPARM_VARARGS = (NCURSES_TPARM_VARARGS);
inline constexpr auto value_NCURSES_TRIPLE_CLICKED = (NCURSES_TRIPLE_CLICKED);
inline constexpr auto value_NCURSES_USE_DATABASE = (NCURSES_USE_DATABASE);
inline constexpr auto value_NCURSES_USE_TERMCAP = (NCURSES_USE_TERMCAP);
inline constexpr auto value_NCURSES_VERSION = (NCURSES_VERSION);
inline constexpr auto value_NCURSES_VERSION_MAJOR = (NCURSES_VERSION_MAJOR);
inline constexpr auto value_NCURSES_VERSION_MINOR = (NCURSES_VERSION_MINOR);
inline constexpr auto value_NCURSES_VERSION_PATCH = (NCURSES_VERSION_PATCH);
inline constexpr auto value_NCURSES_WATTR_MACROS = (NCURSES_WATTR_MACROS);
inline constexpr auto value_NCURSES_WCWIDTH_GRAPHICS = (NCURSES_WCWIDTH_GRAPHICS);
inline constexpr auto value_NCURSES_WIDECHAR = (NCURSES_WIDECHAR);
inline constexpr auto value_NCURSES_XNAMES = (NCURSES_XNAMES);
inline constexpr auto value_NO_JUSTIFICATION = (NO_JUSTIFICATION);
inline constexpr auto value_NUMCOUNT = (NUMCOUNT);
inline constexpr auto value_NUMWRITE = (NUMWRITE);
inline constexpr auto value_OK = (OK);
inline constexpr auto value_O_ACTIVE = (O_ACTIVE);
inline constexpr auto value_O_AUTOSKIP = (O_AUTOSKIP);
inline constexpr auto value_O_BLANK = (O_BLANK);
inline constexpr auto value_O_BS_OVERLOAD = (O_BS_OVERLOAD);
inline constexpr auto value_O_DYNAMIC_JUSTIFY = (O_DYNAMIC_JUSTIFY);
inline constexpr auto value_O_EDGE_INSERT_STAY = (O_EDGE_INSERT_STAY);
inline constexpr auto value_O_EDIT = (O_EDIT);
inline constexpr auto value_O_IGNORECASE = (O_IGNORECASE);
inline constexpr auto value_O_INPUT_LIMIT = (O_INPUT_LIMIT);
inline constexpr auto value_O_MOUSE_MENU = (O_MOUSE_MENU);
inline constexpr auto value_O_NL_OVERLOAD = (O_NL_OVERLOAD);
inline constexpr auto value_O_NONCYCLIC = (O_NONCYCLIC);
inline constexpr auto value_O_NO_LEFT_STRIP = (O_NO_LEFT_STRIP);
inline constexpr auto value_O_NULLOK = (O_NULLOK);
inline constexpr auto value_O_ONEVALUE = (O_ONEVALUE);
inline constexpr auto value_O_PASSOK = (O_PASSOK);
inline constexpr auto value_O_PUBLIC = (O_PUBLIC);
inline constexpr auto value_O_ROWMAJOR = (O_ROWMAJOR);
inline constexpr auto value_O_SELECTABLE = (O_SELECTABLE);
inline constexpr auto value_O_SHOWDESC = (O_SHOWDESC);
inline constexpr auto value_O_SHOWMATCH = (O_SHOWMATCH);
inline constexpr auto value_O_STATIC = (O_STATIC);
inline constexpr auto value_O_VISIBLE = (O_VISIBLE);
inline constexpr auto value_O_WRAP = (O_WRAP);
inline constexpr auto value_REPORT_MOUSE_POSITION = (REPORT_MOUSE_POSITION);
inline constexpr auto value_REQ_BACK_PATTERN = (REQ_BACK_PATTERN);
inline constexpr auto value_REQ_BEG_FIELD = (REQ_BEG_FIELD);
inline constexpr auto value_REQ_BEG_LINE = (REQ_BEG_LINE);
inline constexpr auto value_REQ_CLEAR_PATTERN = (REQ_CLEAR_PATTERN);
inline constexpr auto value_REQ_CLR_EOF = (REQ_CLR_EOF);
inline constexpr auto value_REQ_CLR_EOL = (REQ_CLR_EOL);
inline constexpr auto value_REQ_CLR_FIELD = (REQ_CLR_FIELD);
inline constexpr auto value_REQ_DEL_CHAR = (REQ_DEL_CHAR);
inline constexpr auto value_REQ_DEL_LINE = (REQ_DEL_LINE);
inline constexpr auto value_REQ_DEL_PREV = (REQ_DEL_PREV);
inline constexpr auto value_REQ_DEL_WORD = (REQ_DEL_WORD);
inline constexpr auto value_REQ_DOWN_CHAR = (REQ_DOWN_CHAR);
inline constexpr auto value_REQ_DOWN_FIELD = (REQ_DOWN_FIELD);
inline constexpr auto value_REQ_DOWN_ITEM = (REQ_DOWN_ITEM);
inline constexpr auto value_REQ_END_FIELD = (REQ_END_FIELD);
inline constexpr auto value_REQ_END_LINE = (REQ_END_LINE);
inline constexpr auto value_REQ_FIRST_FIELD = (REQ_FIRST_FIELD);
inline constexpr auto value_REQ_FIRST_ITEM = (REQ_FIRST_ITEM);
inline constexpr auto value_REQ_FIRST_PAGE = (REQ_FIRST_PAGE);
inline constexpr auto value_REQ_INS_CHAR = (REQ_INS_CHAR);
inline constexpr auto value_REQ_INS_LINE = (REQ_INS_LINE);
inline constexpr auto value_REQ_INS_MODE = (REQ_INS_MODE);
inline constexpr auto value_REQ_LAST_FIELD = (REQ_LAST_FIELD);
inline constexpr auto value_REQ_LAST_ITEM = (REQ_LAST_ITEM);
inline constexpr auto value_REQ_LAST_PAGE = (REQ_LAST_PAGE);
inline constexpr auto value_REQ_LEFT_CHAR = (REQ_LEFT_CHAR);
inline constexpr auto value_REQ_LEFT_FIELD = (REQ_LEFT_FIELD);
inline constexpr auto value_REQ_LEFT_ITEM = (REQ_LEFT_ITEM);
inline constexpr auto value_REQ_NEW_LINE = (REQ_NEW_LINE);
inline constexpr auto value_REQ_NEXT_CHAR = (REQ_NEXT_CHAR);
inline constexpr auto value_REQ_NEXT_CHOICE = (REQ_NEXT_CHOICE);
inline constexpr auto value_REQ_NEXT_FIELD = (REQ_NEXT_FIELD);
inline constexpr auto value_REQ_NEXT_ITEM = (REQ_NEXT_ITEM);
inline constexpr auto value_REQ_NEXT_LINE = (REQ_NEXT_LINE);
inline constexpr auto value_REQ_NEXT_MATCH = (REQ_NEXT_MATCH);
inline constexpr auto value_REQ_NEXT_PAGE = (REQ_NEXT_PAGE);
inline constexpr auto value_REQ_NEXT_WORD = (REQ_NEXT_WORD);
inline constexpr auto value_REQ_OVL_MODE = (REQ_OVL_MODE);
inline constexpr auto value_REQ_PREV_CHAR = (REQ_PREV_CHAR);
inline constexpr auto value_REQ_PREV_CHOICE = (REQ_PREV_CHOICE);
inline constexpr auto value_REQ_PREV_FIELD = (REQ_PREV_FIELD);
inline constexpr auto value_REQ_PREV_ITEM = (REQ_PREV_ITEM);
inline constexpr auto value_REQ_PREV_LINE = (REQ_PREV_LINE);
inline constexpr auto value_REQ_PREV_MATCH = (REQ_PREV_MATCH);
inline constexpr auto value_REQ_PREV_PAGE = (REQ_PREV_PAGE);
inline constexpr auto value_REQ_PREV_WORD = (REQ_PREV_WORD);
inline constexpr auto value_REQ_RIGHT_CHAR = (REQ_RIGHT_CHAR);
inline constexpr auto value_REQ_RIGHT_FIELD = (REQ_RIGHT_FIELD);
inline constexpr auto value_REQ_RIGHT_ITEM = (REQ_RIGHT_ITEM);
inline constexpr auto value_REQ_SCR_BCHAR = (REQ_SCR_BCHAR);
inline constexpr auto value_REQ_SCR_BHPAGE = (REQ_SCR_BHPAGE);
inline constexpr auto value_REQ_SCR_BLINE = (REQ_SCR_BLINE);
inline constexpr auto value_REQ_SCR_BPAGE = (REQ_SCR_BPAGE);
inline constexpr auto value_REQ_SCR_DLINE = (REQ_SCR_DLINE);
inline constexpr auto value_REQ_SCR_DPAGE = (REQ_SCR_DPAGE);
inline constexpr auto value_REQ_SCR_FCHAR = (REQ_SCR_FCHAR);
inline constexpr auto value_REQ_SCR_FHPAGE = (REQ_SCR_FHPAGE);
inline constexpr auto value_REQ_SCR_FLINE = (REQ_SCR_FLINE);
inline constexpr auto value_REQ_SCR_FPAGE = (REQ_SCR_FPAGE);
inline constexpr auto value_REQ_SCR_HBHALF = (REQ_SCR_HBHALF);
inline constexpr auto value_REQ_SCR_HBLINE = (REQ_SCR_HBLINE);
inline constexpr auto value_REQ_SCR_HFHALF = (REQ_SCR_HFHALF);
inline constexpr auto value_REQ_SCR_HFLINE = (REQ_SCR_HFLINE);
inline constexpr auto value_REQ_SCR_ULINE = (REQ_SCR_ULINE);
inline constexpr auto value_REQ_SCR_UPAGE = (REQ_SCR_UPAGE);
inline constexpr auto value_REQ_SFIRST_FIELD = (REQ_SFIRST_FIELD);
inline constexpr auto value_REQ_SLAST_FIELD = (REQ_SLAST_FIELD);
inline constexpr auto value_REQ_SNEXT_FIELD = (REQ_SNEXT_FIELD);
inline constexpr auto value_REQ_SPREV_FIELD = (REQ_SPREV_FIELD);
inline constexpr auto value_REQ_TOGGLE_ITEM = (REQ_TOGGLE_ITEM);
inline constexpr auto value_REQ_UP_CHAR = (REQ_UP_CHAR);
inline constexpr auto value_REQ_UP_FIELD = (REQ_UP_FIELD);
inline constexpr auto value_REQ_UP_ITEM = (REQ_UP_ITEM);
inline constexpr auto value_REQ_VALIDATION = (REQ_VALIDATION);
inline constexpr auto value_STRCOUNT = (STRCOUNT);
inline constexpr auto value_STRWRITE = (STRWRITE);
inline constexpr auto value_TRACE_ATTRS = (TRACE_ATTRS);
inline constexpr auto value_TRACE_BITS = (TRACE_BITS);
inline constexpr auto value_TRACE_CALLS = (TRACE_CALLS);
inline constexpr auto value_TRACE_CCALLS = (TRACE_CCALLS);
inline constexpr auto value_TRACE_CHARPUT = (TRACE_CHARPUT);
inline constexpr auto value_TRACE_DATABASE = (TRACE_DATABASE);
inline constexpr auto value_TRACE_DISABLE = (TRACE_DISABLE);
inline constexpr auto value_TRACE_ICALLS = (TRACE_ICALLS);
inline constexpr auto value_TRACE_IEVENT = (TRACE_IEVENT);
inline constexpr auto value_TRACE_MAXIMUM = (TRACE_MAXIMUM);
inline constexpr auto value_TRACE_MOVE = (TRACE_MOVE);
inline constexpr auto value_TRACE_ORDINARY = (TRACE_ORDINARY);
inline constexpr auto value_TRACE_SHIFT = (TRACE_SHIFT);
inline constexpr auto value_TRACE_TIMES = (TRACE_TIMES);
inline constexpr auto value_TRACE_TPUTS = (TRACE_TPUTS);
inline constexpr auto value_TRACE_UPDATE = (TRACE_UPDATE);
inline constexpr auto value_TRACE_VIRTPUT = (TRACE_VIRTPUT);
inline constexpr auto value_TRUE = (TRUE);
inline constexpr auto value_WA_ALTCHARSET = (WA_ALTCHARSET);
inline constexpr auto value_WA_ATTRIBUTES = (WA_ATTRIBUTES);
inline constexpr auto value_WA_BLINK = (WA_BLINK);
inline constexpr auto value_WA_BOLD = (WA_BOLD);
inline constexpr auto value_WA_DIM = (WA_DIM);
inline constexpr auto value_WA_HORIZONTAL = (WA_HORIZONTAL);
inline constexpr auto value_WA_INVIS = (WA_INVIS);
inline constexpr auto value_WA_ITALIC = (WA_ITALIC);
inline constexpr auto value_WA_LEFT = (WA_LEFT);
inline constexpr auto value_WA_LOW = (WA_LOW);
inline constexpr auto value_WA_NORMAL = (WA_NORMAL);
inline constexpr auto value_WA_PROTECT = (WA_PROTECT);
inline constexpr auto value_WA_REVERSE = (WA_REVERSE);
inline constexpr auto value_WA_RIGHT = (WA_RIGHT);
inline constexpr auto value_WA_STANDOUT = (WA_STANDOUT);
inline constexpr auto value_WA_TOP = (WA_TOP);
inline constexpr auto value_WA_UNDERLINE = (WA_UNDERLINE);
inline constexpr auto value_WA_VERTICAL = (WA_VERTICAL);
inline constexpr auto value__ENDLINE = (_ENDLINE);
inline constexpr auto value__FULLWIN = (_FULLWIN);
inline constexpr auto value__HASMOVED = (_HASMOVED);
inline constexpr auto value__ISPAD = (_ISPAD);
inline constexpr auto value__NEWINDEX = (_NEWINDEX);
inline constexpr auto value__NOCHANGE = (_NOCHANGE);
inline constexpr auto value__SCROLLWIN = (_SCROLLWIN);
inline constexpr auto value__SUBWIN = (_SUBWIN);
inline constexpr auto value__WRAPPED = (_WRAPPED);
inline constexpr auto value__XOPEN_CURSES = (_XOPEN_CURSES);
inline constexpr auto value_acs_chars_index = (acs_chars_index);
}  // namespace mwrap_ncurses_capture

#undef ACS_BBSS
#undef ACS_BLOCK
#undef ACS_BOARD
#undef ACS_BSBS
#undef ACS_BSSB
#undef ACS_BSSS
#undef ACS_BTEE
#undef ACS_BULLET
#undef ACS_CKBOARD
#undef ACS_DARROW
#undef ACS_DEGREE
#undef ACS_DIAMOND
#undef ACS_GEQUAL
#undef ACS_HLINE
#undef ACS_LANTERN
#undef ACS_LARROW
#undef ACS_LEQUAL
#undef ACS_LLCORNER
#undef ACS_LRCORNER
#undef ACS_LTEE
#undef ACS_NEQUAL
#undef ACS_PI
#undef ACS_PLMINUS
#undef ACS_PLUS
#undef ACS_RARROW
#undef ACS_RTEE
#undef ACS_S1
#undef ACS_S3
#undef ACS_S7
#undef ACS_S9
#undef ACS_SBBS
#undef ACS_SBSB
#undef ACS_SBSS
#undef ACS_SSBB
#undef ACS_SSBS
#undef ACS_SSSB
#undef ACS_SSSS
#undef ACS_STERLING
#undef ACS_TTEE
#undef ACS_UARROW
#undef ACS_ULCORNER
#undef ACS_URCORNER
#undef ACS_VLINE
#undef ALL_MOUSE_EVENTS
#undef A_ALTCHARSET
#undef A_ATTRIBUTES
#undef A_BLINK
#undef A_BOLD
#undef A_CHARTEXT
#undef A_COLOR
#undef A_DIM
#undef A_HORIZONTAL
#undef A_INVIS
#undef A_ITALIC
#undef A_LEFT
#undef A_LOW
#undef A_NORMAL
#undef A_PROTECT
#undef A_REVERSE
#undef A_RIGHT
#undef A_STANDOUT
#undef A_TOP
#undef A_UNDERLINE
#undef A_VERTICAL
#undef BOOLCOUNT
#undef BOOLWRITE
#undef BUTTON1_CLICKED
#undef BUTTON1_DOUBLE_CLICKED
#undef BUTTON1_PRESSED
#undef BUTTON1_RELEASED
#undef BUTTON1_TRIPLE_CLICKED
#undef BUTTON2_CLICKED
#undef BUTTON2_DOUBLE_CLICKED
#undef BUTTON2_PRESSED
#undef BUTTON2_RELEASED
#undef BUTTON2_TRIPLE_CLICKED
#undef BUTTON3_CLICKED
#undef BUTTON3_DOUBLE_CLICKED
#undef BUTTON3_PRESSED
#undef BUTTON3_RELEASED
#undef BUTTON3_TRIPLE_CLICKED
#undef BUTTON4_CLICKED
#undef BUTTON4_DOUBLE_CLICKED
#undef BUTTON4_PRESSED
#undef BUTTON4_RELEASED
#undef BUTTON4_TRIPLE_CLICKED
#undef BUTTON5_CLICKED
#undef BUTTON5_DOUBLE_CLICKED
#undef BUTTON5_PRESSED
#undef BUTTON5_RELEASED
#undef BUTTON5_TRIPLE_CLICKED
#undef BUTTON_ALT
#undef BUTTON_CTRL
#undef BUTTON_SHIFT
#undef CCHARW_MAX
#undef COLOR_BLACK
#undef COLOR_BLUE
#undef COLOR_CYAN
#undef COLOR_GREEN
#undef COLOR_MAGENTA
#undef COLOR_RED
#undef COLOR_WHITE
#undef COLOR_YELLOW
#undef CURSES
#undef CURSES_H
#undef ERR
#undef E_BAD_ARGUMENT
#undef E_BAD_STATE
#undef E_CONNECTED
#undef E_CURRENT
#undef E_INVALID_FIELD
#undef E_NOT_CONNECTED
#undef E_NOT_POSTED
#undef E_NOT_SELECTABLE
#undef E_NO_MATCH
#undef E_NO_ROOM
#undef E_OK
#undef E_POSTED
#undef E_REQUEST_DENIED
#undef E_SYSTEM_ERROR
#undef E_UNKNOWN_COMMAND
#undef FALSE
#undef JUSTIFY_CENTER
#undef JUSTIFY_LEFT
#undef JUSTIFY_RIGHT
#undef KEY_A1
#undef KEY_A3
#undef KEY_B2
#undef KEY_BACKSPACE
#undef KEY_BEG
#undef KEY_BREAK
#undef KEY_BTAB
#undef KEY_C1
#undef KEY_C3
#undef KEY_CANCEL
#undef KEY_CATAB
#undef KEY_CLEAR
#undef KEY_CLOSE
#undef KEY_CODE_YES
#undef KEY_COMMAND
#undef KEY_COPY
#undef KEY_CREATE
#undef KEY_CTAB
#undef KEY_DC
#undef KEY_DL
#undef KEY_DOWN
#undef KEY_EIC
#undef KEY_END
#undef KEY_ENTER
#undef KEY_EOL
#undef KEY_EOS
#undef KEY_EXIT
#undef KEY_F0
#undef KEY_FIND
#undef KEY_HELP
#undef KEY_HOME
#undef KEY_IC
#undef KEY_IL
#undef KEY_LEFT
#undef KEY_LL
#undef KEY_MARK
#undef KEY_MAX
#undef KEY_MESSAGE
#undef KEY_MIN
#undef KEY_MOUSE
#undef KEY_MOVE
#undef KEY_NEXT
#undef KEY_NPAGE
#undef KEY_OPEN
#undef KEY_OPTIONS
#undef KEY_PPAGE
#undef KEY_PREVIOUS
#undef KEY_PRINT
#undef KEY_REDO
#undef KEY_REFERENCE
#undef KEY_REFRESH
#undef KEY_REPLACE
#undef KEY_RESET
#undef KEY_RESIZE
#undef KEY_RESTART
#undef KEY_RESUME
#undef KEY_RIGHT
#undef KEY_SAVE
#undef KEY_SBEG
#undef KEY_SCANCEL
#undef KEY_SCOMMAND
#undef KEY_SCOPY
#undef KEY_SCREATE
#undef KEY_SDC
#undef KEY_SDL
#undef KEY_SELECT
#undef KEY_SEND
#undef KEY_SEOL
#undef KEY_SEXIT
#undef KEY_SF
#undef KEY_SFIND
#undef KEY_SHELP
#undef KEY_SHOME
#undef KEY_SIC
#undef KEY_SLEFT
#undef KEY_SMESSAGE
#undef KEY_SMOVE
#undef KEY_SNEXT
#undef KEY_SOPTIONS
#undef KEY_SPREVIOUS
#undef KEY_SPRINT
#undef KEY_SR
#undef KEY_SREDO
#undef KEY_SREPLACE
#undef KEY_SRESET
#undef KEY_SRIGHT
#undef KEY_SRSUME
#undef KEY_SSAVE
#undef KEY_SSUSPEND
#undef KEY_STAB
#undef KEY_SUNDO
#undef KEY_SUSPEND
#undef KEY_UNDO
#undef KEY_UP
#undef MAX_COMMAND
#undef MAX_FORM_COMMAND
#undef MAX_MENU_COMMAND
#undef MIN_FORM_COMMAND
#undef MIN_MENU_COMMAND
#undef NAMESIZE
#undef NCURSES_ATTR_SHIFT
#undef NCURSES_BUTTON_CLICKED
#undef NCURSES_BUTTON_PRESSED
#undef NCURSES_BUTTON_RELEASED
#undef NCURSES_DOUBLE_CLICKED
#undef NCURSES_ENABLE_STDBOOL_H
#undef NCURSES_EXT_COLORS
#undef NCURSES_EXT_FUNCS
#undef NCURSES_INTEROP_FUNCS
#undef NCURSES_MOUSE_VERSION
#undef NCURSES_OPAQUE
#undef NCURSES_OPAQUE_FORM
#undef NCURSES_OPAQUE_MENU
#undef NCURSES_OPAQUE_PANEL
#undef NCURSES_REENTRANT
#undef NCURSES_RESERVED_EVENT
#undef NCURSES_SIGWINCH
#undef NCURSES_SP_FUNCS
#undef NCURSES_TPARM_VARARGS
#undef NCURSES_TRIPLE_CLICKED
#undef NCURSES_USE_DATABASE
#undef NCURSES_USE_TERMCAP
#undef NCURSES_VERSION
#undef NCURSES_VERSION_MAJOR
#undef NCURSES_VERSION_MINOR
#undef NCURSES_VERSION_PATCH
#undef NCURSES_WATTR_MACROS
#undef NCURSES_WCWIDTH_GRAPHICS
#undef NCURSES_WIDECHAR
#undef NCURSES_XNAMES
#undef NO_JUSTIFICATION
#undef NUMCOUNT
#undef NUMWRITE
#undef OK
#undef O_ACTIVE
#undef O_AUTOSKIP
#undef O_BLANK
#undef O_BS_OVERLOAD
#undef O_DYNAMIC_JUSTIFY
#undef O_EDGE_INSERT_STAY
#undef O_EDIT
#undef O_IGNORECASE
#undef O_INPUT_LIMIT
#undef O_MOUSE_MENU
#undef O_NL_OVERLOAD
#undef O_NONCYCLIC
#undef O_NO_LEFT_STRIP
#undef O_NULLOK
#undef O_ONEVALUE
#undef O_PASSOK
#undef O_PUBLIC
#undef O_ROWMAJOR
#undef O_SELECTABLE
#undef O_SHOWDESC
#undef O_SHOWMATCH
#undef O_STATIC
#undef O_VISIBLE
#undef O_WRAP
#undef REPORT_MOUSE_POSITION
#undef REQ_BACK_PATTERN
#undef REQ_BEG_FIELD
#undef REQ_BEG_LINE
#undef REQ_CLEAR_PATTERN
#undef REQ_CLR_EOF
#undef REQ_CLR_EOL
#undef REQ_CLR_FIELD
#undef REQ_DEL_CHAR
#undef REQ_DEL_LINE
#undef REQ_DEL_PREV
#undef REQ_DEL_WORD
#undef REQ_DOWN_CHAR
#undef REQ_DOWN_FIELD
#undef REQ_DOWN_ITEM
#undef REQ_END_FIELD
#undef REQ_END_LINE
#undef REQ_FIRST_FIELD
#undef REQ_FIRST_ITEM
#undef REQ_FIRST_PAGE
#undef REQ_INS_CHAR
#undef REQ_INS_LINE
#undef REQ_INS_MODE
#undef REQ_LAST_FIELD
#undef REQ_LAST_ITEM
#undef REQ_LAST_PAGE
#undef REQ_LEFT_CHAR
#undef REQ_LEFT_FIELD
#undef REQ_LEFT_ITEM
#undef REQ_NEW_LINE
#undef REQ_NEXT_CHAR
#undef REQ_NEXT_CHOICE
#undef REQ_NEXT_FIELD
#undef REQ_NEXT_ITEM
#undef REQ_NEXT_LINE
#undef REQ_NEXT_MATCH
#undef REQ_NEXT_PAGE
#undef REQ_NEXT_WORD
#undef REQ_OVL_MODE
#undef REQ_PREV_CHAR
#undef REQ_PREV_CHOICE
#undef REQ_PREV_FIELD
#undef REQ_PREV_ITEM
#undef REQ_PREV_LINE
#undef REQ_PREV_MATCH
#undef REQ_PREV_PAGE
#undef REQ_PREV_WORD
#undef REQ_RIGHT_CHAR
#undef REQ_RIGHT_FIELD
#undef REQ_RIGHT_ITEM
#undef REQ_SCR_BCHAR
#undef REQ_SCR_BHPAGE
#undef REQ_SCR_BLINE
#undef REQ_SCR_BPAGE
#undef REQ_SCR_DLINE
#undef REQ_SCR_DPAGE
#undef REQ_SCR_FCHAR
#undef REQ_SCR_FHPAGE
#undef REQ_SCR_FLINE
#undef REQ_SCR_FPAGE
#undef REQ_SCR_HBHALF
#undef REQ_SCR_HBLINE
#undef REQ_SCR_HFHALF
#undef REQ_SCR_HFLINE
#undef REQ_SCR_ULINE
#undef REQ_SCR_UPAGE
#undef REQ_SFIRST_FIELD
#undef REQ_SLAST_FIELD
#undef REQ_SNEXT_FIELD
#undef REQ_SPREV_FIELD
#undef REQ_TOGGLE_ITEM
#undef REQ_UP_CHAR
#undef REQ_UP_FIELD
#undef REQ_UP_ITEM
#undef REQ_VALIDATION
#undef STRCOUNT
#undef STRWRITE
#undef TRACE_ATTRS
#undef TRACE_BITS
#undef TRACE_CALLS
#undef TRACE_CCALLS
#undef TRACE_CHARPUT
#undef TRACE_DATABASE
#undef TRACE_DISABLE
#undef TRACE_ICALLS
#undef TRACE_IEVENT
#undef TRACE_MAXIMUM
#undef TRACE_MOVE
#undef TRACE_ORDINARY
#undef TRACE_SHIFT
#undef TRACE_TIMES
#undef TRACE_TPUTS
#undef TRACE_UPDATE
#undef TRACE_VIRTPUT
#undef TRUE
#undef WACS_BBDD
#undef WACS_BBSS
#undef WACS_BBTT
#undef WACS_BDBD
#undef WACS_BDDB
#undef WACS_BDDD
#undef WACS_BLOCK
#undef WACS_BOARD
#undef WACS_BSBS
#undef WACS_BSSB
#undef WACS_BSSS
#undef WACS_BTBT
#undef WACS_BTEE
#undef WACS_BTTB
#undef WACS_BTTT
#undef WACS_BULLET
#undef WACS_CKBOARD
#undef WACS_DARROW
#undef WACS_DBBD
#undef WACS_DBDB
#undef WACS_DBDD
#undef WACS_DDBB
#undef WACS_DDBD
#undef WACS_DDDB
#undef WACS_DDDD
#undef WACS_DEGREE
#undef WACS_DIAMOND
#undef WACS_D_BTEE
#undef WACS_D_HLINE
#undef WACS_D_LLCORNER
#undef WACS_D_LRCORNER
#undef WACS_D_LTEE
#undef WACS_D_PLUS
#undef WACS_D_RTEE
#undef WACS_D_TTEE
#undef WACS_D_ULCORNER
#undef WACS_D_URCORNER
#undef WACS_D_VLINE
#undef WACS_GEQUAL
#undef WACS_HLINE
#undef WACS_LANTERN
#undef WACS_LARROW
#undef WACS_LEQUAL
#undef WACS_LLCORNER
#undef WACS_LRCORNER
#undef WACS_LTEE
#undef WACS_NEQUAL
#undef WACS_PI
#undef WACS_PLMINUS
#undef WACS_PLUS
#undef WACS_RARROW
#undef WACS_RTEE
#undef WACS_S1
#undef WACS_S3
#undef WACS_S7
#undef WACS_S9
#undef WACS_SBBS
#undef WACS_SBSB
#undef WACS_SBSS
#undef WACS_SSBB
#undef WACS_SSBS
#undef WACS_SSSB
#undef WACS_SSSS
#undef WACS_STERLING
#undef WACS_TBBT
#undef WACS_TBTB
#undef WACS_TBTT
#undef WACS_TTBB
#undef WACS_TTBT
#undef WACS_TTEE
#undef WACS_TTTB
#undef WACS_TTTT
#undef WACS_T_BTEE
#undef WACS_T_HLINE
#undef WACS_T_LLCORNER
#undef WACS_T_LRCORNER
#undef WACS_T_LTEE
#undef WACS_T_PLUS
#undef WACS_T_RTEE
#undef WACS_T_TTEE
#undef WACS_T_ULCORNER
#undef WACS_T_URCORNER
#undef WACS_T_VLINE
#undef WACS_UARROW
#undef WACS_ULCORNER
#undef WACS_URCORNER
#undef WACS_VLINE
#undef WA_ALTCHARSET
#undef WA_ATTRIBUTES
#undef WA_BLINK
#undef WA_BOLD
#undef WA_DIM
#undef WA_HORIZONTAL
#undef WA_INVIS
#undef WA_ITALIC
#undef WA_LEFT
#undef WA_LOW
#undef WA_NORMAL
#undef WA_PROTECT
#undef WA_REVERSE
#undef WA_RIGHT
#undef WA_STANDOUT
#undef WA_TOP
#undef WA_UNDERLINE
#undef WA_VERTICAL
#undef _ENDLINE
#undef _FULLWIN
#undef _HASMOVED
#undef _ISPAD
#undef _NEWINDEX
#undef _NOCHANGE
#undef _SCROLLWIN
#undef _SUBWIN
#undef _WRAPPED
#undef _XOPEN_CURSES
#undef acs_chars_index

#undef crmode
#undef nocrmode
#undef saveterm
#undef fixterm
#undef resetterm
#undef setterm
#undef NCURSES_ACS
#undef NCURSES_WACS
#undef BUTTON_CLICK
#undef BUTTON_DOUBLE_CLICK
#undef BUTTON_PRESS
#undef BUTTON_RELEASE
#undef BUTTON_RESERVED_EVENT
#undef BUTTON_TRIPLE_CLICK
#undef KEY_F
#undef NCURSES_BITS
#undef NCURSES_MOUSE_MASK
#undef getbegyx
#undef getmaxyx
#undef getparyx
#undef getsyx
#undef getyx
#undef setsyx

export module mcpplibs.mwrap.ncurses.macros;

export namespace mcpplibs::mwrap::ncurses::macros {
inline constexpr auto ALL_MOUSE_EVENTS = mwrap_ncurses_capture::value_ALL_MOUSE_EVENTS;
inline constexpr auto A_ALTCHARSET = mwrap_ncurses_capture::value_A_ALTCHARSET;
inline constexpr auto A_ATTRIBUTES = mwrap_ncurses_capture::value_A_ATTRIBUTES;
inline constexpr auto A_BLINK = mwrap_ncurses_capture::value_A_BLINK;
inline constexpr auto A_BOLD = mwrap_ncurses_capture::value_A_BOLD;
inline constexpr auto A_CHARTEXT = mwrap_ncurses_capture::value_A_CHARTEXT;
inline constexpr auto A_COLOR = mwrap_ncurses_capture::value_A_COLOR;
inline constexpr auto A_DIM = mwrap_ncurses_capture::value_A_DIM;
inline constexpr auto A_HORIZONTAL = mwrap_ncurses_capture::value_A_HORIZONTAL;
inline constexpr auto A_INVIS = mwrap_ncurses_capture::value_A_INVIS;
inline constexpr auto A_ITALIC = mwrap_ncurses_capture::value_A_ITALIC;
inline constexpr auto A_LEFT = mwrap_ncurses_capture::value_A_LEFT;
inline constexpr auto A_LOW = mwrap_ncurses_capture::value_A_LOW;
inline constexpr auto A_NORMAL = mwrap_ncurses_capture::value_A_NORMAL;
inline constexpr auto A_PROTECT = mwrap_ncurses_capture::value_A_PROTECT;
inline constexpr auto A_REVERSE = mwrap_ncurses_capture::value_A_REVERSE;
inline constexpr auto A_RIGHT = mwrap_ncurses_capture::value_A_RIGHT;
inline constexpr auto A_STANDOUT = mwrap_ncurses_capture::value_A_STANDOUT;
inline constexpr auto A_TOP = mwrap_ncurses_capture::value_A_TOP;
inline constexpr auto A_UNDERLINE = mwrap_ncurses_capture::value_A_UNDERLINE;
inline constexpr auto A_VERTICAL = mwrap_ncurses_capture::value_A_VERTICAL;
inline constexpr auto BOOLCOUNT = mwrap_ncurses_capture::value_BOOLCOUNT;
inline constexpr auto BOOLWRITE = mwrap_ncurses_capture::value_BOOLWRITE;
inline constexpr auto BUTTON1_CLICKED = mwrap_ncurses_capture::value_BUTTON1_CLICKED;
inline constexpr auto BUTTON1_DOUBLE_CLICKED = mwrap_ncurses_capture::value_BUTTON1_DOUBLE_CLICKED;
inline constexpr auto BUTTON1_PRESSED = mwrap_ncurses_capture::value_BUTTON1_PRESSED;
inline constexpr auto BUTTON1_RELEASED = mwrap_ncurses_capture::value_BUTTON1_RELEASED;
inline constexpr auto BUTTON1_TRIPLE_CLICKED = mwrap_ncurses_capture::value_BUTTON1_TRIPLE_CLICKED;
inline constexpr auto BUTTON2_CLICKED = mwrap_ncurses_capture::value_BUTTON2_CLICKED;
inline constexpr auto BUTTON2_DOUBLE_CLICKED = mwrap_ncurses_capture::value_BUTTON2_DOUBLE_CLICKED;
inline constexpr auto BUTTON2_PRESSED = mwrap_ncurses_capture::value_BUTTON2_PRESSED;
inline constexpr auto BUTTON2_RELEASED = mwrap_ncurses_capture::value_BUTTON2_RELEASED;
inline constexpr auto BUTTON2_TRIPLE_CLICKED = mwrap_ncurses_capture::value_BUTTON2_TRIPLE_CLICKED;
inline constexpr auto BUTTON3_CLICKED = mwrap_ncurses_capture::value_BUTTON3_CLICKED;
inline constexpr auto BUTTON3_DOUBLE_CLICKED = mwrap_ncurses_capture::value_BUTTON3_DOUBLE_CLICKED;
inline constexpr auto BUTTON3_PRESSED = mwrap_ncurses_capture::value_BUTTON3_PRESSED;
inline constexpr auto BUTTON3_RELEASED = mwrap_ncurses_capture::value_BUTTON3_RELEASED;
inline constexpr auto BUTTON3_TRIPLE_CLICKED = mwrap_ncurses_capture::value_BUTTON3_TRIPLE_CLICKED;
inline constexpr auto BUTTON4_CLICKED = mwrap_ncurses_capture::value_BUTTON4_CLICKED;
inline constexpr auto BUTTON4_DOUBLE_CLICKED = mwrap_ncurses_capture::value_BUTTON4_DOUBLE_CLICKED;
inline constexpr auto BUTTON4_PRESSED = mwrap_ncurses_capture::value_BUTTON4_PRESSED;
inline constexpr auto BUTTON4_RELEASED = mwrap_ncurses_capture::value_BUTTON4_RELEASED;
inline constexpr auto BUTTON4_TRIPLE_CLICKED = mwrap_ncurses_capture::value_BUTTON4_TRIPLE_CLICKED;
inline constexpr auto BUTTON5_CLICKED = mwrap_ncurses_capture::value_BUTTON5_CLICKED;
inline constexpr auto BUTTON5_DOUBLE_CLICKED = mwrap_ncurses_capture::value_BUTTON5_DOUBLE_CLICKED;
inline constexpr auto BUTTON5_PRESSED = mwrap_ncurses_capture::value_BUTTON5_PRESSED;
inline constexpr auto BUTTON5_RELEASED = mwrap_ncurses_capture::value_BUTTON5_RELEASED;
inline constexpr auto BUTTON5_TRIPLE_CLICKED = mwrap_ncurses_capture::value_BUTTON5_TRIPLE_CLICKED;
inline constexpr auto BUTTON_ALT = mwrap_ncurses_capture::value_BUTTON_ALT;
inline constexpr auto BUTTON_CTRL = mwrap_ncurses_capture::value_BUTTON_CTRL;
inline constexpr auto BUTTON_SHIFT = mwrap_ncurses_capture::value_BUTTON_SHIFT;
inline constexpr auto CCHARW_MAX = mwrap_ncurses_capture::value_CCHARW_MAX;
inline constexpr auto COLOR_BLACK = mwrap_ncurses_capture::value_COLOR_BLACK;
inline constexpr auto COLOR_BLUE = mwrap_ncurses_capture::value_COLOR_BLUE;
inline constexpr auto COLOR_CYAN = mwrap_ncurses_capture::value_COLOR_CYAN;
inline constexpr auto COLOR_GREEN = mwrap_ncurses_capture::value_COLOR_GREEN;
inline constexpr auto COLOR_MAGENTA = mwrap_ncurses_capture::value_COLOR_MAGENTA;
inline constexpr auto COLOR_RED = mwrap_ncurses_capture::value_COLOR_RED;
inline constexpr auto COLOR_WHITE = mwrap_ncurses_capture::value_COLOR_WHITE;
inline constexpr auto COLOR_YELLOW = mwrap_ncurses_capture::value_COLOR_YELLOW;
inline constexpr auto CURSES = mwrap_ncurses_capture::value_CURSES;
inline constexpr auto CURSES_H = mwrap_ncurses_capture::value_CURSES_H;
inline constexpr auto ERR = mwrap_ncurses_capture::value_ERR;
inline constexpr auto E_BAD_ARGUMENT = mwrap_ncurses_capture::value_E_BAD_ARGUMENT;
inline constexpr auto E_BAD_STATE = mwrap_ncurses_capture::value_E_BAD_STATE;
inline constexpr auto E_CONNECTED = mwrap_ncurses_capture::value_E_CONNECTED;
inline constexpr auto E_CURRENT = mwrap_ncurses_capture::value_E_CURRENT;
inline constexpr auto E_INVALID_FIELD = mwrap_ncurses_capture::value_E_INVALID_FIELD;
inline constexpr auto E_NOT_CONNECTED = mwrap_ncurses_capture::value_E_NOT_CONNECTED;
inline constexpr auto E_NOT_POSTED = mwrap_ncurses_capture::value_E_NOT_POSTED;
inline constexpr auto E_NOT_SELECTABLE = mwrap_ncurses_capture::value_E_NOT_SELECTABLE;
inline constexpr auto E_NO_MATCH = mwrap_ncurses_capture::value_E_NO_MATCH;
inline constexpr auto E_NO_ROOM = mwrap_ncurses_capture::value_E_NO_ROOM;
inline constexpr auto E_OK = mwrap_ncurses_capture::value_E_OK;
inline constexpr auto E_POSTED = mwrap_ncurses_capture::value_E_POSTED;
inline constexpr auto E_REQUEST_DENIED = mwrap_ncurses_capture::value_E_REQUEST_DENIED;
inline constexpr auto E_SYSTEM_ERROR = mwrap_ncurses_capture::value_E_SYSTEM_ERROR;
inline constexpr auto E_UNKNOWN_COMMAND = mwrap_ncurses_capture::value_E_UNKNOWN_COMMAND;
inline constexpr auto FALSE = mwrap_ncurses_capture::value_FALSE;
inline constexpr auto JUSTIFY_CENTER = mwrap_ncurses_capture::value_JUSTIFY_CENTER;
inline constexpr auto JUSTIFY_LEFT = mwrap_ncurses_capture::value_JUSTIFY_LEFT;
inline constexpr auto JUSTIFY_RIGHT = mwrap_ncurses_capture::value_JUSTIFY_RIGHT;
inline constexpr auto KEY_A1 = mwrap_ncurses_capture::value_KEY_A1;
inline constexpr auto KEY_A3 = mwrap_ncurses_capture::value_KEY_A3;
inline constexpr auto KEY_B2 = mwrap_ncurses_capture::value_KEY_B2;
inline constexpr auto KEY_BACKSPACE = mwrap_ncurses_capture::value_KEY_BACKSPACE;
inline constexpr auto KEY_BEG = mwrap_ncurses_capture::value_KEY_BEG;
inline constexpr auto KEY_BREAK = mwrap_ncurses_capture::value_KEY_BREAK;
inline constexpr auto KEY_BTAB = mwrap_ncurses_capture::value_KEY_BTAB;
inline constexpr auto KEY_C1 = mwrap_ncurses_capture::value_KEY_C1;
inline constexpr auto KEY_C3 = mwrap_ncurses_capture::value_KEY_C3;
inline constexpr auto KEY_CANCEL = mwrap_ncurses_capture::value_KEY_CANCEL;
inline constexpr auto KEY_CATAB = mwrap_ncurses_capture::value_KEY_CATAB;
inline constexpr auto KEY_CLEAR = mwrap_ncurses_capture::value_KEY_CLEAR;
inline constexpr auto KEY_CLOSE = mwrap_ncurses_capture::value_KEY_CLOSE;
inline constexpr auto KEY_CODE_YES = mwrap_ncurses_capture::value_KEY_CODE_YES;
inline constexpr auto KEY_COMMAND = mwrap_ncurses_capture::value_KEY_COMMAND;
inline constexpr auto KEY_COPY = mwrap_ncurses_capture::value_KEY_COPY;
inline constexpr auto KEY_CREATE = mwrap_ncurses_capture::value_KEY_CREATE;
inline constexpr auto KEY_CTAB = mwrap_ncurses_capture::value_KEY_CTAB;
inline constexpr auto KEY_DC = mwrap_ncurses_capture::value_KEY_DC;
inline constexpr auto KEY_DL = mwrap_ncurses_capture::value_KEY_DL;
inline constexpr auto KEY_DOWN = mwrap_ncurses_capture::value_KEY_DOWN;
inline constexpr auto KEY_EIC = mwrap_ncurses_capture::value_KEY_EIC;
inline constexpr auto KEY_END = mwrap_ncurses_capture::value_KEY_END;
inline constexpr auto KEY_ENTER = mwrap_ncurses_capture::value_KEY_ENTER;
inline constexpr auto KEY_EOL = mwrap_ncurses_capture::value_KEY_EOL;
inline constexpr auto KEY_EOS = mwrap_ncurses_capture::value_KEY_EOS;
inline constexpr auto KEY_EXIT = mwrap_ncurses_capture::value_KEY_EXIT;
inline constexpr auto KEY_F0 = mwrap_ncurses_capture::value_KEY_F0;
inline constexpr auto KEY_FIND = mwrap_ncurses_capture::value_KEY_FIND;
inline constexpr auto KEY_HELP = mwrap_ncurses_capture::value_KEY_HELP;
inline constexpr auto KEY_HOME = mwrap_ncurses_capture::value_KEY_HOME;
inline constexpr auto KEY_IC = mwrap_ncurses_capture::value_KEY_IC;
inline constexpr auto KEY_IL = mwrap_ncurses_capture::value_KEY_IL;
inline constexpr auto KEY_LEFT = mwrap_ncurses_capture::value_KEY_LEFT;
inline constexpr auto KEY_LL = mwrap_ncurses_capture::value_KEY_LL;
inline constexpr auto KEY_MARK = mwrap_ncurses_capture::value_KEY_MARK;
inline constexpr auto KEY_MAX = mwrap_ncurses_capture::value_KEY_MAX;
inline constexpr auto KEY_MESSAGE = mwrap_ncurses_capture::value_KEY_MESSAGE;
inline constexpr auto KEY_MIN = mwrap_ncurses_capture::value_KEY_MIN;
inline constexpr auto KEY_MOUSE = mwrap_ncurses_capture::value_KEY_MOUSE;
inline constexpr auto KEY_MOVE = mwrap_ncurses_capture::value_KEY_MOVE;
inline constexpr auto KEY_NEXT = mwrap_ncurses_capture::value_KEY_NEXT;
inline constexpr auto KEY_NPAGE = mwrap_ncurses_capture::value_KEY_NPAGE;
inline constexpr auto KEY_OPEN = mwrap_ncurses_capture::value_KEY_OPEN;
inline constexpr auto KEY_OPTIONS = mwrap_ncurses_capture::value_KEY_OPTIONS;
inline constexpr auto KEY_PPAGE = mwrap_ncurses_capture::value_KEY_PPAGE;
inline constexpr auto KEY_PREVIOUS = mwrap_ncurses_capture::value_KEY_PREVIOUS;
inline constexpr auto KEY_PRINT = mwrap_ncurses_capture::value_KEY_PRINT;
inline constexpr auto KEY_REDO = mwrap_ncurses_capture::value_KEY_REDO;
inline constexpr auto KEY_REFERENCE = mwrap_ncurses_capture::value_KEY_REFERENCE;
inline constexpr auto KEY_REFRESH = mwrap_ncurses_capture::value_KEY_REFRESH;
inline constexpr auto KEY_REPLACE = mwrap_ncurses_capture::value_KEY_REPLACE;
inline constexpr auto KEY_RESET = mwrap_ncurses_capture::value_KEY_RESET;
inline constexpr auto KEY_RESIZE = mwrap_ncurses_capture::value_KEY_RESIZE;
inline constexpr auto KEY_RESTART = mwrap_ncurses_capture::value_KEY_RESTART;
inline constexpr auto KEY_RESUME = mwrap_ncurses_capture::value_KEY_RESUME;
inline constexpr auto KEY_RIGHT = mwrap_ncurses_capture::value_KEY_RIGHT;
inline constexpr auto KEY_SAVE = mwrap_ncurses_capture::value_KEY_SAVE;
inline constexpr auto KEY_SBEG = mwrap_ncurses_capture::value_KEY_SBEG;
inline constexpr auto KEY_SCANCEL = mwrap_ncurses_capture::value_KEY_SCANCEL;
inline constexpr auto KEY_SCOMMAND = mwrap_ncurses_capture::value_KEY_SCOMMAND;
inline constexpr auto KEY_SCOPY = mwrap_ncurses_capture::value_KEY_SCOPY;
inline constexpr auto KEY_SCREATE = mwrap_ncurses_capture::value_KEY_SCREATE;
inline constexpr auto KEY_SDC = mwrap_ncurses_capture::value_KEY_SDC;
inline constexpr auto KEY_SDL = mwrap_ncurses_capture::value_KEY_SDL;
inline constexpr auto KEY_SELECT = mwrap_ncurses_capture::value_KEY_SELECT;
inline constexpr auto KEY_SEND = mwrap_ncurses_capture::value_KEY_SEND;
inline constexpr auto KEY_SEOL = mwrap_ncurses_capture::value_KEY_SEOL;
inline constexpr auto KEY_SEXIT = mwrap_ncurses_capture::value_KEY_SEXIT;
inline constexpr auto KEY_SF = mwrap_ncurses_capture::value_KEY_SF;
inline constexpr auto KEY_SFIND = mwrap_ncurses_capture::value_KEY_SFIND;
inline constexpr auto KEY_SHELP = mwrap_ncurses_capture::value_KEY_SHELP;
inline constexpr auto KEY_SHOME = mwrap_ncurses_capture::value_KEY_SHOME;
inline constexpr auto KEY_SIC = mwrap_ncurses_capture::value_KEY_SIC;
inline constexpr auto KEY_SLEFT = mwrap_ncurses_capture::value_KEY_SLEFT;
inline constexpr auto KEY_SMESSAGE = mwrap_ncurses_capture::value_KEY_SMESSAGE;
inline constexpr auto KEY_SMOVE = mwrap_ncurses_capture::value_KEY_SMOVE;
inline constexpr auto KEY_SNEXT = mwrap_ncurses_capture::value_KEY_SNEXT;
inline constexpr auto KEY_SOPTIONS = mwrap_ncurses_capture::value_KEY_SOPTIONS;
inline constexpr auto KEY_SPREVIOUS = mwrap_ncurses_capture::value_KEY_SPREVIOUS;
inline constexpr auto KEY_SPRINT = mwrap_ncurses_capture::value_KEY_SPRINT;
inline constexpr auto KEY_SR = mwrap_ncurses_capture::value_KEY_SR;
inline constexpr auto KEY_SREDO = mwrap_ncurses_capture::value_KEY_SREDO;
inline constexpr auto KEY_SREPLACE = mwrap_ncurses_capture::value_KEY_SREPLACE;
inline constexpr auto KEY_SRESET = mwrap_ncurses_capture::value_KEY_SRESET;
inline constexpr auto KEY_SRIGHT = mwrap_ncurses_capture::value_KEY_SRIGHT;
inline constexpr auto KEY_SRSUME = mwrap_ncurses_capture::value_KEY_SRSUME;
inline constexpr auto KEY_SSAVE = mwrap_ncurses_capture::value_KEY_SSAVE;
inline constexpr auto KEY_SSUSPEND = mwrap_ncurses_capture::value_KEY_SSUSPEND;
inline constexpr auto KEY_STAB = mwrap_ncurses_capture::value_KEY_STAB;
inline constexpr auto KEY_SUNDO = mwrap_ncurses_capture::value_KEY_SUNDO;
inline constexpr auto KEY_SUSPEND = mwrap_ncurses_capture::value_KEY_SUSPEND;
inline constexpr auto KEY_UNDO = mwrap_ncurses_capture::value_KEY_UNDO;
inline constexpr auto KEY_UP = mwrap_ncurses_capture::value_KEY_UP;
inline constexpr auto MAX_COMMAND = mwrap_ncurses_capture::value_MAX_COMMAND;
inline constexpr auto MAX_FORM_COMMAND = mwrap_ncurses_capture::value_MAX_FORM_COMMAND;
inline constexpr auto MAX_MENU_COMMAND = mwrap_ncurses_capture::value_MAX_MENU_COMMAND;
inline constexpr auto MIN_FORM_COMMAND = mwrap_ncurses_capture::value_MIN_FORM_COMMAND;
inline constexpr auto MIN_MENU_COMMAND = mwrap_ncurses_capture::value_MIN_MENU_COMMAND;
inline constexpr auto NAMESIZE = mwrap_ncurses_capture::value_NAMESIZE;
inline constexpr auto NCURSES_ATTR_SHIFT = mwrap_ncurses_capture::value_NCURSES_ATTR_SHIFT;
inline constexpr auto NCURSES_BUTTON_CLICKED = mwrap_ncurses_capture::value_NCURSES_BUTTON_CLICKED;
inline constexpr auto NCURSES_BUTTON_PRESSED = mwrap_ncurses_capture::value_NCURSES_BUTTON_PRESSED;
inline constexpr auto NCURSES_BUTTON_RELEASED = mwrap_ncurses_capture::value_NCURSES_BUTTON_RELEASED;
inline constexpr auto NCURSES_DOUBLE_CLICKED = mwrap_ncurses_capture::value_NCURSES_DOUBLE_CLICKED;
inline constexpr auto NCURSES_ENABLE_STDBOOL_H = mwrap_ncurses_capture::value_NCURSES_ENABLE_STDBOOL_H;
inline constexpr auto NCURSES_EXT_COLORS = mwrap_ncurses_capture::value_NCURSES_EXT_COLORS;
inline constexpr auto NCURSES_EXT_FUNCS = mwrap_ncurses_capture::value_NCURSES_EXT_FUNCS;
inline constexpr auto NCURSES_INTEROP_FUNCS = mwrap_ncurses_capture::value_NCURSES_INTEROP_FUNCS;
inline constexpr auto NCURSES_MOUSE_VERSION = mwrap_ncurses_capture::value_NCURSES_MOUSE_VERSION;
inline constexpr auto NCURSES_OPAQUE = mwrap_ncurses_capture::value_NCURSES_OPAQUE;
inline constexpr auto NCURSES_OPAQUE_FORM = mwrap_ncurses_capture::value_NCURSES_OPAQUE_FORM;
inline constexpr auto NCURSES_OPAQUE_MENU = mwrap_ncurses_capture::value_NCURSES_OPAQUE_MENU;
inline constexpr auto NCURSES_OPAQUE_PANEL = mwrap_ncurses_capture::value_NCURSES_OPAQUE_PANEL;
inline constexpr auto NCURSES_REENTRANT = mwrap_ncurses_capture::value_NCURSES_REENTRANT;
inline constexpr auto NCURSES_RESERVED_EVENT = mwrap_ncurses_capture::value_NCURSES_RESERVED_EVENT;
inline constexpr auto NCURSES_SIGWINCH = mwrap_ncurses_capture::value_NCURSES_SIGWINCH;
inline constexpr auto NCURSES_SP_FUNCS = mwrap_ncurses_capture::value_NCURSES_SP_FUNCS;
inline constexpr auto NCURSES_TPARM_VARARGS = mwrap_ncurses_capture::value_NCURSES_TPARM_VARARGS;
inline constexpr auto NCURSES_TRIPLE_CLICKED = mwrap_ncurses_capture::value_NCURSES_TRIPLE_CLICKED;
inline constexpr auto NCURSES_USE_DATABASE = mwrap_ncurses_capture::value_NCURSES_USE_DATABASE;
inline constexpr auto NCURSES_USE_TERMCAP = mwrap_ncurses_capture::value_NCURSES_USE_TERMCAP;
inline constexpr auto NCURSES_VERSION = mwrap_ncurses_capture::value_NCURSES_VERSION;
inline constexpr auto NCURSES_VERSION_MAJOR = mwrap_ncurses_capture::value_NCURSES_VERSION_MAJOR;
inline constexpr auto NCURSES_VERSION_MINOR = mwrap_ncurses_capture::value_NCURSES_VERSION_MINOR;
inline constexpr auto NCURSES_VERSION_PATCH = mwrap_ncurses_capture::value_NCURSES_VERSION_PATCH;
inline constexpr auto NCURSES_WATTR_MACROS = mwrap_ncurses_capture::value_NCURSES_WATTR_MACROS;
inline constexpr auto NCURSES_WCWIDTH_GRAPHICS = mwrap_ncurses_capture::value_NCURSES_WCWIDTH_GRAPHICS;
inline constexpr auto NCURSES_WIDECHAR = mwrap_ncurses_capture::value_NCURSES_WIDECHAR;
inline constexpr auto NCURSES_XNAMES = mwrap_ncurses_capture::value_NCURSES_XNAMES;
inline constexpr auto NO_JUSTIFICATION = mwrap_ncurses_capture::value_NO_JUSTIFICATION;
inline constexpr auto NUMCOUNT = mwrap_ncurses_capture::value_NUMCOUNT;
inline constexpr auto NUMWRITE = mwrap_ncurses_capture::value_NUMWRITE;
inline constexpr auto OK = mwrap_ncurses_capture::value_OK;
inline constexpr auto O_ACTIVE = mwrap_ncurses_capture::value_O_ACTIVE;
inline constexpr auto O_AUTOSKIP = mwrap_ncurses_capture::value_O_AUTOSKIP;
inline constexpr auto O_BLANK = mwrap_ncurses_capture::value_O_BLANK;
inline constexpr auto O_BS_OVERLOAD = mwrap_ncurses_capture::value_O_BS_OVERLOAD;
inline constexpr auto O_DYNAMIC_JUSTIFY = mwrap_ncurses_capture::value_O_DYNAMIC_JUSTIFY;
inline constexpr auto O_EDGE_INSERT_STAY = mwrap_ncurses_capture::value_O_EDGE_INSERT_STAY;
inline constexpr auto O_EDIT = mwrap_ncurses_capture::value_O_EDIT;
inline constexpr auto O_IGNORECASE = mwrap_ncurses_capture::value_O_IGNORECASE;
inline constexpr auto O_INPUT_LIMIT = mwrap_ncurses_capture::value_O_INPUT_LIMIT;
inline constexpr auto O_MOUSE_MENU = mwrap_ncurses_capture::value_O_MOUSE_MENU;
inline constexpr auto O_NL_OVERLOAD = mwrap_ncurses_capture::value_O_NL_OVERLOAD;
inline constexpr auto O_NONCYCLIC = mwrap_ncurses_capture::value_O_NONCYCLIC;
inline constexpr auto O_NO_LEFT_STRIP = mwrap_ncurses_capture::value_O_NO_LEFT_STRIP;
inline constexpr auto O_NULLOK = mwrap_ncurses_capture::value_O_NULLOK;
inline constexpr auto O_ONEVALUE = mwrap_ncurses_capture::value_O_ONEVALUE;
inline constexpr auto O_PASSOK = mwrap_ncurses_capture::value_O_PASSOK;
inline constexpr auto O_PUBLIC = mwrap_ncurses_capture::value_O_PUBLIC;
inline constexpr auto O_ROWMAJOR = mwrap_ncurses_capture::value_O_ROWMAJOR;
inline constexpr auto O_SELECTABLE = mwrap_ncurses_capture::value_O_SELECTABLE;
inline constexpr auto O_SHOWDESC = mwrap_ncurses_capture::value_O_SHOWDESC;
inline constexpr auto O_SHOWMATCH = mwrap_ncurses_capture::value_O_SHOWMATCH;
inline constexpr auto O_STATIC = mwrap_ncurses_capture::value_O_STATIC;
inline constexpr auto O_VISIBLE = mwrap_ncurses_capture::value_O_VISIBLE;
inline constexpr auto O_WRAP = mwrap_ncurses_capture::value_O_WRAP;
inline constexpr auto REPORT_MOUSE_POSITION = mwrap_ncurses_capture::value_REPORT_MOUSE_POSITION;
inline constexpr auto REQ_BACK_PATTERN = mwrap_ncurses_capture::value_REQ_BACK_PATTERN;
inline constexpr auto REQ_BEG_FIELD = mwrap_ncurses_capture::value_REQ_BEG_FIELD;
inline constexpr auto REQ_BEG_LINE = mwrap_ncurses_capture::value_REQ_BEG_LINE;
inline constexpr auto REQ_CLEAR_PATTERN = mwrap_ncurses_capture::value_REQ_CLEAR_PATTERN;
inline constexpr auto REQ_CLR_EOF = mwrap_ncurses_capture::value_REQ_CLR_EOF;
inline constexpr auto REQ_CLR_EOL = mwrap_ncurses_capture::value_REQ_CLR_EOL;
inline constexpr auto REQ_CLR_FIELD = mwrap_ncurses_capture::value_REQ_CLR_FIELD;
inline constexpr auto REQ_DEL_CHAR = mwrap_ncurses_capture::value_REQ_DEL_CHAR;
inline constexpr auto REQ_DEL_LINE = mwrap_ncurses_capture::value_REQ_DEL_LINE;
inline constexpr auto REQ_DEL_PREV = mwrap_ncurses_capture::value_REQ_DEL_PREV;
inline constexpr auto REQ_DEL_WORD = mwrap_ncurses_capture::value_REQ_DEL_WORD;
inline constexpr auto REQ_DOWN_CHAR = mwrap_ncurses_capture::value_REQ_DOWN_CHAR;
inline constexpr auto REQ_DOWN_FIELD = mwrap_ncurses_capture::value_REQ_DOWN_FIELD;
inline constexpr auto REQ_DOWN_ITEM = mwrap_ncurses_capture::value_REQ_DOWN_ITEM;
inline constexpr auto REQ_END_FIELD = mwrap_ncurses_capture::value_REQ_END_FIELD;
inline constexpr auto REQ_END_LINE = mwrap_ncurses_capture::value_REQ_END_LINE;
inline constexpr auto REQ_FIRST_FIELD = mwrap_ncurses_capture::value_REQ_FIRST_FIELD;
inline constexpr auto REQ_FIRST_ITEM = mwrap_ncurses_capture::value_REQ_FIRST_ITEM;
inline constexpr auto REQ_FIRST_PAGE = mwrap_ncurses_capture::value_REQ_FIRST_PAGE;
inline constexpr auto REQ_INS_CHAR = mwrap_ncurses_capture::value_REQ_INS_CHAR;
inline constexpr auto REQ_INS_LINE = mwrap_ncurses_capture::value_REQ_INS_LINE;
inline constexpr auto REQ_INS_MODE = mwrap_ncurses_capture::value_REQ_INS_MODE;
inline constexpr auto REQ_LAST_FIELD = mwrap_ncurses_capture::value_REQ_LAST_FIELD;
inline constexpr auto REQ_LAST_ITEM = mwrap_ncurses_capture::value_REQ_LAST_ITEM;
inline constexpr auto REQ_LAST_PAGE = mwrap_ncurses_capture::value_REQ_LAST_PAGE;
inline constexpr auto REQ_LEFT_CHAR = mwrap_ncurses_capture::value_REQ_LEFT_CHAR;
inline constexpr auto REQ_LEFT_FIELD = mwrap_ncurses_capture::value_REQ_LEFT_FIELD;
inline constexpr auto REQ_LEFT_ITEM = mwrap_ncurses_capture::value_REQ_LEFT_ITEM;
inline constexpr auto REQ_NEW_LINE = mwrap_ncurses_capture::value_REQ_NEW_LINE;
inline constexpr auto REQ_NEXT_CHAR = mwrap_ncurses_capture::value_REQ_NEXT_CHAR;
inline constexpr auto REQ_NEXT_CHOICE = mwrap_ncurses_capture::value_REQ_NEXT_CHOICE;
inline constexpr auto REQ_NEXT_FIELD = mwrap_ncurses_capture::value_REQ_NEXT_FIELD;
inline constexpr auto REQ_NEXT_ITEM = mwrap_ncurses_capture::value_REQ_NEXT_ITEM;
inline constexpr auto REQ_NEXT_LINE = mwrap_ncurses_capture::value_REQ_NEXT_LINE;
inline constexpr auto REQ_NEXT_MATCH = mwrap_ncurses_capture::value_REQ_NEXT_MATCH;
inline constexpr auto REQ_NEXT_PAGE = mwrap_ncurses_capture::value_REQ_NEXT_PAGE;
inline constexpr auto REQ_NEXT_WORD = mwrap_ncurses_capture::value_REQ_NEXT_WORD;
inline constexpr auto REQ_OVL_MODE = mwrap_ncurses_capture::value_REQ_OVL_MODE;
inline constexpr auto REQ_PREV_CHAR = mwrap_ncurses_capture::value_REQ_PREV_CHAR;
inline constexpr auto REQ_PREV_CHOICE = mwrap_ncurses_capture::value_REQ_PREV_CHOICE;
inline constexpr auto REQ_PREV_FIELD = mwrap_ncurses_capture::value_REQ_PREV_FIELD;
inline constexpr auto REQ_PREV_ITEM = mwrap_ncurses_capture::value_REQ_PREV_ITEM;
inline constexpr auto REQ_PREV_LINE = mwrap_ncurses_capture::value_REQ_PREV_LINE;
inline constexpr auto REQ_PREV_MATCH = mwrap_ncurses_capture::value_REQ_PREV_MATCH;
inline constexpr auto REQ_PREV_PAGE = mwrap_ncurses_capture::value_REQ_PREV_PAGE;
inline constexpr auto REQ_PREV_WORD = mwrap_ncurses_capture::value_REQ_PREV_WORD;
inline constexpr auto REQ_RIGHT_CHAR = mwrap_ncurses_capture::value_REQ_RIGHT_CHAR;
inline constexpr auto REQ_RIGHT_FIELD = mwrap_ncurses_capture::value_REQ_RIGHT_FIELD;
inline constexpr auto REQ_RIGHT_ITEM = mwrap_ncurses_capture::value_REQ_RIGHT_ITEM;
inline constexpr auto REQ_SCR_BCHAR = mwrap_ncurses_capture::value_REQ_SCR_BCHAR;
inline constexpr auto REQ_SCR_BHPAGE = mwrap_ncurses_capture::value_REQ_SCR_BHPAGE;
inline constexpr auto REQ_SCR_BLINE = mwrap_ncurses_capture::value_REQ_SCR_BLINE;
inline constexpr auto REQ_SCR_BPAGE = mwrap_ncurses_capture::value_REQ_SCR_BPAGE;
inline constexpr auto REQ_SCR_DLINE = mwrap_ncurses_capture::value_REQ_SCR_DLINE;
inline constexpr auto REQ_SCR_DPAGE = mwrap_ncurses_capture::value_REQ_SCR_DPAGE;
inline constexpr auto REQ_SCR_FCHAR = mwrap_ncurses_capture::value_REQ_SCR_FCHAR;
inline constexpr auto REQ_SCR_FHPAGE = mwrap_ncurses_capture::value_REQ_SCR_FHPAGE;
inline constexpr auto REQ_SCR_FLINE = mwrap_ncurses_capture::value_REQ_SCR_FLINE;
inline constexpr auto REQ_SCR_FPAGE = mwrap_ncurses_capture::value_REQ_SCR_FPAGE;
inline constexpr auto REQ_SCR_HBHALF = mwrap_ncurses_capture::value_REQ_SCR_HBHALF;
inline constexpr auto REQ_SCR_HBLINE = mwrap_ncurses_capture::value_REQ_SCR_HBLINE;
inline constexpr auto REQ_SCR_HFHALF = mwrap_ncurses_capture::value_REQ_SCR_HFHALF;
inline constexpr auto REQ_SCR_HFLINE = mwrap_ncurses_capture::value_REQ_SCR_HFLINE;
inline constexpr auto REQ_SCR_ULINE = mwrap_ncurses_capture::value_REQ_SCR_ULINE;
inline constexpr auto REQ_SCR_UPAGE = mwrap_ncurses_capture::value_REQ_SCR_UPAGE;
inline constexpr auto REQ_SFIRST_FIELD = mwrap_ncurses_capture::value_REQ_SFIRST_FIELD;
inline constexpr auto REQ_SLAST_FIELD = mwrap_ncurses_capture::value_REQ_SLAST_FIELD;
inline constexpr auto REQ_SNEXT_FIELD = mwrap_ncurses_capture::value_REQ_SNEXT_FIELD;
inline constexpr auto REQ_SPREV_FIELD = mwrap_ncurses_capture::value_REQ_SPREV_FIELD;
inline constexpr auto REQ_TOGGLE_ITEM = mwrap_ncurses_capture::value_REQ_TOGGLE_ITEM;
inline constexpr auto REQ_UP_CHAR = mwrap_ncurses_capture::value_REQ_UP_CHAR;
inline constexpr auto REQ_UP_FIELD = mwrap_ncurses_capture::value_REQ_UP_FIELD;
inline constexpr auto REQ_UP_ITEM = mwrap_ncurses_capture::value_REQ_UP_ITEM;
inline constexpr auto REQ_VALIDATION = mwrap_ncurses_capture::value_REQ_VALIDATION;
inline constexpr auto STRCOUNT = mwrap_ncurses_capture::value_STRCOUNT;
inline constexpr auto STRWRITE = mwrap_ncurses_capture::value_STRWRITE;
inline constexpr auto TRACE_ATTRS = mwrap_ncurses_capture::value_TRACE_ATTRS;
inline constexpr auto TRACE_BITS = mwrap_ncurses_capture::value_TRACE_BITS;
inline constexpr auto TRACE_CALLS = mwrap_ncurses_capture::value_TRACE_CALLS;
inline constexpr auto TRACE_CCALLS = mwrap_ncurses_capture::value_TRACE_CCALLS;
inline constexpr auto TRACE_CHARPUT = mwrap_ncurses_capture::value_TRACE_CHARPUT;
inline constexpr auto TRACE_DATABASE = mwrap_ncurses_capture::value_TRACE_DATABASE;
inline constexpr auto TRACE_DISABLE = mwrap_ncurses_capture::value_TRACE_DISABLE;
inline constexpr auto TRACE_ICALLS = mwrap_ncurses_capture::value_TRACE_ICALLS;
inline constexpr auto TRACE_IEVENT = mwrap_ncurses_capture::value_TRACE_IEVENT;
inline constexpr auto TRACE_MAXIMUM = mwrap_ncurses_capture::value_TRACE_MAXIMUM;
inline constexpr auto TRACE_MOVE = mwrap_ncurses_capture::value_TRACE_MOVE;
inline constexpr auto TRACE_ORDINARY = mwrap_ncurses_capture::value_TRACE_ORDINARY;
inline constexpr auto TRACE_SHIFT = mwrap_ncurses_capture::value_TRACE_SHIFT;
inline constexpr auto TRACE_TIMES = mwrap_ncurses_capture::value_TRACE_TIMES;
inline constexpr auto TRACE_TPUTS = mwrap_ncurses_capture::value_TRACE_TPUTS;
inline constexpr auto TRACE_UPDATE = mwrap_ncurses_capture::value_TRACE_UPDATE;
inline constexpr auto TRACE_VIRTPUT = mwrap_ncurses_capture::value_TRACE_VIRTPUT;
inline constexpr auto TRUE = mwrap_ncurses_capture::value_TRUE;
inline constexpr auto WA_ALTCHARSET = mwrap_ncurses_capture::value_WA_ALTCHARSET;
inline constexpr auto WA_ATTRIBUTES = mwrap_ncurses_capture::value_WA_ATTRIBUTES;
inline constexpr auto WA_BLINK = mwrap_ncurses_capture::value_WA_BLINK;
inline constexpr auto WA_BOLD = mwrap_ncurses_capture::value_WA_BOLD;
inline constexpr auto WA_DIM = mwrap_ncurses_capture::value_WA_DIM;
inline constexpr auto WA_HORIZONTAL = mwrap_ncurses_capture::value_WA_HORIZONTAL;
inline constexpr auto WA_INVIS = mwrap_ncurses_capture::value_WA_INVIS;
inline constexpr auto WA_ITALIC = mwrap_ncurses_capture::value_WA_ITALIC;
inline constexpr auto WA_LEFT = mwrap_ncurses_capture::value_WA_LEFT;
inline constexpr auto WA_LOW = mwrap_ncurses_capture::value_WA_LOW;
inline constexpr auto WA_NORMAL = mwrap_ncurses_capture::value_WA_NORMAL;
inline constexpr auto WA_PROTECT = mwrap_ncurses_capture::value_WA_PROTECT;
inline constexpr auto WA_REVERSE = mwrap_ncurses_capture::value_WA_REVERSE;
inline constexpr auto WA_RIGHT = mwrap_ncurses_capture::value_WA_RIGHT;
inline constexpr auto WA_STANDOUT = mwrap_ncurses_capture::value_WA_STANDOUT;
inline constexpr auto WA_TOP = mwrap_ncurses_capture::value_WA_TOP;
inline constexpr auto WA_UNDERLINE = mwrap_ncurses_capture::value_WA_UNDERLINE;
inline constexpr auto WA_VERTICAL = mwrap_ncurses_capture::value_WA_VERTICAL;
inline constexpr auto _ENDLINE = mwrap_ncurses_capture::value__ENDLINE;
inline constexpr auto _FULLWIN = mwrap_ncurses_capture::value__FULLWIN;
inline constexpr auto _HASMOVED = mwrap_ncurses_capture::value__HASMOVED;
inline constexpr auto _ISPAD = mwrap_ncurses_capture::value__ISPAD;
inline constexpr auto _NEWINDEX = mwrap_ncurses_capture::value__NEWINDEX;
inline constexpr auto _NOCHANGE = mwrap_ncurses_capture::value__NOCHANGE;
inline constexpr auto _SCROLLWIN = mwrap_ncurses_capture::value__SCROLLWIN;
inline constexpr auto _SUBWIN = mwrap_ncurses_capture::value__SUBWIN;
inline constexpr auto _WRAPPED = mwrap_ncurses_capture::value__WRAPPED;
inline constexpr auto _XOPEN_CURSES = mwrap_ncurses_capture::value__XOPEN_CURSES;
inline constexpr auto acs_chars_index = mwrap_ncurses_capture::value_acs_chars_index;

// The line-drawing characters of the terminal: elements of tables that initscr() and newterm() fill.
inline const chtype& ACS_ULCORNER = acs_map[static_cast<unsigned char>('l')];
inline const chtype& ACS_LLCORNER = acs_map[static_cast<unsigned char>('m')];
inline const chtype& ACS_URCORNER = acs_map[static_cast<unsigned char>('k')];
inline const chtype& ACS_LRCORNER = acs_map[static_cast<unsigned char>('j')];
inline const chtype& ACS_LTEE = acs_map[static_cast<unsigned char>('t')];
inline const chtype& ACS_RTEE = acs_map[static_cast<unsigned char>('u')];
inline const chtype& ACS_BTEE = acs_map[static_cast<unsigned char>('v')];
inline const chtype& ACS_TTEE = acs_map[static_cast<unsigned char>('w')];
inline const chtype& ACS_HLINE = acs_map[static_cast<unsigned char>('q')];
inline const chtype& ACS_VLINE = acs_map[static_cast<unsigned char>('x')];
inline const chtype& ACS_PLUS = acs_map[static_cast<unsigned char>('n')];
inline const chtype& ACS_S1 = acs_map[static_cast<unsigned char>('o')];
inline const chtype& ACS_S9 = acs_map[static_cast<unsigned char>('s')];
inline const chtype& ACS_DIAMOND = acs_map[static_cast<unsigned char>('`')];
inline const chtype& ACS_CKBOARD = acs_map[static_cast<unsigned char>('a')];
inline const chtype& ACS_DEGREE = acs_map[static_cast<unsigned char>('f')];
inline const chtype& ACS_PLMINUS = acs_map[static_cast<unsigned char>('g')];
inline const chtype& ACS_BULLET = acs_map[static_cast<unsigned char>('~')];
inline const chtype& ACS_LARROW = acs_map[static_cast<unsigned char>(',')];
inline const chtype& ACS_RARROW = acs_map[static_cast<unsigned char>('+')];
inline const chtype& ACS_DARROW = acs_map[static_cast<unsigned char>('.')];
inline const chtype& ACS_UARROW = acs_map[static_cast<unsigned char>('-')];
inline const chtype& ACS_BOARD = acs_map[static_cast<unsigned char>('h')];
inline const chtype& ACS_LANTERN = acs_map[static_cast<unsigned char>('i')];
inline const chtype& ACS_BLOCK = acs_map[static_cast<unsigned char>('0')];
inline const chtype& ACS_S3 = acs_map[static_cast<unsigned char>('p')];
inline const chtype& ACS_S7 = acs_map[static_cast<unsigned char>('r')];
inline const chtype& ACS_LEQUAL = acs_map[static_cast<unsigned char>('y')];
inline const chtype& ACS_GEQUAL = acs_map[static_cast<unsigned char>('z')];
inline const chtype& ACS_PI = acs_map[static_cast<unsigned char>('{')];
inline const chtype& ACS_NEQUAL = acs_map[static_cast<unsigned char>('|')];
inline const chtype& ACS_STERLING = acs_map[static_cast<unsigned char>('}')];
inline const chtype& ACS_BSSB = acs_map[static_cast<unsigned char>('l')];
inline const chtype& ACS_SSBB = acs_map[static_cast<unsigned char>('m')];
inline const chtype& ACS_BBSS = acs_map[static_cast<unsigned char>('k')];
inline const chtype& ACS_SBBS = acs_map[static_cast<unsigned char>('j')];
inline const chtype& ACS_SBSS = acs_map[static_cast<unsigned char>('u')];
inline const chtype& ACS_SSSB = acs_map[static_cast<unsigned char>('t')];
inline const chtype& ACS_SSBS = acs_map[static_cast<unsigned char>('v')];
inline const chtype& ACS_BSSS = acs_map[static_cast<unsigned char>('w')];
inline const chtype& ACS_BSBS = acs_map[static_cast<unsigned char>('q')];
inline const chtype& ACS_SBSB = acs_map[static_cast<unsigned char>('x')];
inline const chtype& ACS_SSSS = acs_map[static_cast<unsigned char>('n')];

// The wide ones are addresses into a table whose place is known only after initscr(): an object that becomes the
// pointer where one is asked for, as in add_wch(WACS_ULCORNER).
struct wide_line_char {
    char code;
    operator const cchar_t*() const { return &_nc_wacs[static_cast<unsigned char>(code)]; }
};
inline constexpr wide_line_char WACS_BSSB = {'l'};
inline constexpr wide_line_char WACS_SSBB = {'m'};
inline constexpr wide_line_char WACS_BBSS = {'k'};
inline constexpr wide_line_char WACS_SBBS = {'j'};
inline constexpr wide_line_char WACS_SBSS = {'u'};
inline constexpr wide_line_char WACS_SSSB = {'t'};
inline constexpr wide_line_char WACS_SSBS = {'v'};
inline constexpr wide_line_char WACS_BSSS = {'w'};
inline constexpr wide_line_char WACS_BSBS = {'q'};
inline constexpr wide_line_char WACS_SBSB = {'x'};
inline constexpr wide_line_char WACS_SSSS = {'n'};
inline constexpr wide_line_char WACS_ULCORNER = {'l'};
inline constexpr wide_line_char WACS_LLCORNER = {'m'};
inline constexpr wide_line_char WACS_URCORNER = {'k'};
inline constexpr wide_line_char WACS_LRCORNER = {'j'};
inline constexpr wide_line_char WACS_RTEE = {'u'};
inline constexpr wide_line_char WACS_LTEE = {'t'};
inline constexpr wide_line_char WACS_BTEE = {'v'};
inline constexpr wide_line_char WACS_TTEE = {'w'};
inline constexpr wide_line_char WACS_HLINE = {'q'};
inline constexpr wide_line_char WACS_VLINE = {'x'};
inline constexpr wide_line_char WACS_PLUS = {'n'};
inline constexpr wide_line_char WACS_S1 = {'o'};
inline constexpr wide_line_char WACS_S9 = {'s'};
inline constexpr wide_line_char WACS_DIAMOND = {'`'};
inline constexpr wide_line_char WACS_CKBOARD = {'a'};
inline constexpr wide_line_char WACS_DEGREE = {'f'};
inline constexpr wide_line_char WACS_PLMINUS = {'g'};
inline constexpr wide_line_char WACS_BULLET = {'~'};
inline constexpr wide_line_char WACS_LARROW = {','};
inline constexpr wide_line_char WACS_RARROW = {'+'};
inline constexpr wide_line_char WACS_DARROW = {'.'};
inline constexpr wide_line_char WACS_UARROW = {'-'};
inline constexpr wide_line_char WACS_BOARD = {'h'};
inline constexpr wide_line_char WACS_LANTERN = {'i'};
inline constexpr wide_line_char WACS_BLOCK = {'0'};
inline constexpr wide_line_char WACS_S3 = {'p'};
inline constexpr wide_line_char WACS_S7 = {'r'};
inline constexpr wide_line_char WACS_LEQUAL = {'y'};
inline constexpr wide_line_char WACS_GEQUAL = {'z'};
inline constexpr wide_line_char WACS_PI = {'{'};
inline constexpr wide_line_char WACS_NEQUAL = {'|'};
inline constexpr wide_line_char WACS_STERLING = {'}'};
inline constexpr wide_line_char WACS_BDDB = {'C'};
inline constexpr wide_line_char WACS_DDBB = {'D'};
inline constexpr wide_line_char WACS_BBDD = {'B'};
inline constexpr wide_line_char WACS_DBBD = {'A'};
inline constexpr wide_line_char WACS_DBDD = {'G'};
inline constexpr wide_line_char WACS_DDDB = {'F'};
inline constexpr wide_line_char WACS_DDBD = {'H'};
inline constexpr wide_line_char WACS_BDDD = {'I'};
inline constexpr wide_line_char WACS_BDBD = {'R'};
inline constexpr wide_line_char WACS_DBDB = {'Y'};
inline constexpr wide_line_char WACS_DDDD = {'E'};
inline constexpr wide_line_char WACS_D_ULCORNER = {'C'};
inline constexpr wide_line_char WACS_D_LLCORNER = {'D'};
inline constexpr wide_line_char WACS_D_URCORNER = {'B'};
inline constexpr wide_line_char WACS_D_LRCORNER = {'A'};
inline constexpr wide_line_char WACS_D_RTEE = {'G'};
inline constexpr wide_line_char WACS_D_LTEE = {'F'};
inline constexpr wide_line_char WACS_D_BTEE = {'H'};
inline constexpr wide_line_char WACS_D_TTEE = {'I'};
inline constexpr wide_line_char WACS_D_HLINE = {'R'};
inline constexpr wide_line_char WACS_D_VLINE = {'Y'};
inline constexpr wide_line_char WACS_D_PLUS = {'E'};
inline constexpr wide_line_char WACS_BTTB = {'L'};
inline constexpr wide_line_char WACS_TTBB = {'M'};
inline constexpr wide_line_char WACS_BBTT = {'K'};
inline constexpr wide_line_char WACS_TBBT = {'J'};
inline constexpr wide_line_char WACS_TBTT = {'U'};
inline constexpr wide_line_char WACS_TTTB = {'T'};
inline constexpr wide_line_char WACS_TTBT = {'V'};
inline constexpr wide_line_char WACS_BTTT = {'W'};
inline constexpr wide_line_char WACS_BTBT = {'Q'};
inline constexpr wide_line_char WACS_TBTB = {'X'};
inline constexpr wide_line_char WACS_TTTT = {'N'};
inline constexpr wide_line_char WACS_T_ULCORNER = {'L'};
inline constexpr wide_line_char WACS_T_LLCORNER = {'M'};
inline constexpr wide_line_char WACS_T_URCORNER = {'K'};
inline constexpr wide_line_char WACS_T_LRCORNER = {'J'};
inline constexpr wide_line_char WACS_T_RTEE = {'U'};
inline constexpr wide_line_char WACS_T_LTEE = {'T'};
inline constexpr wide_line_char WACS_T_BTEE = {'V'};
inline constexpr wide_line_char WACS_T_TTEE = {'W'};
inline constexpr wide_line_char WACS_T_HLINE = {'Q'};
inline constexpr wide_line_char WACS_T_VLINE = {'X'};
inline constexpr wide_line_char WACS_T_PLUS = {'N'};

// Macros that assign to their arguments take references.
inline void getyx(const WINDOW* win, int& y, int& x) { y = ::getcury(win); x = ::getcurx(win); }
inline void getbegyx(const WINDOW* win, int& y, int& x) { y = ::getbegy(win); x = ::getbegx(win); }
inline void getmaxyx(const WINDOW* win, int& y, int& x) { y = ::getmaxy(win); x = ::getmaxx(win); }
inline void getparyx(const WINDOW* win, int& y, int& x) { y = ::getpary(win); x = ::getparx(win); }
inline void getsyx(int& y, int& x) {
    if (::newscr == nullptr) return;
    if (::is_leaveok(::newscr))
        y = x = -1;
    else
        getyx(::newscr, y, x);
}
inline void setsyx(int y, int x) {
    if (::newscr == nullptr) return;
    if (y == -1 && x == -1) {
        ::leaveok(::newscr, true);
    } else {
        ::leaveok(::newscr, false);
        ::wmove(::newscr, y, x);
    }
}

inline chtype NCURSES_ACS(char c) { return acs_map[static_cast<unsigned char>(c)]; }
inline const cchar_t* NCURSES_WACS(char c) { return &_nc_wacs[static_cast<unsigned char>(c)]; }

// The names of older curses.
inline int crmode() { return ::cbreak(); }
inline int nocrmode() { return ::nocbreak(); }
inline int saveterm() { return ::def_prog_mode(); }
inline int fixterm() { return ::reset_prog_mode(); }
inline int resetterm() { return ::reset_shell_mode(); }
inline int setterm(const char* term) { return ::setupterm(term, 1, nullptr); }

constexpr int KEY_F(int n) { return KEY_F0 + n; }
constexpr chtype NCURSES_BITS(unsigned mask, int shift) { return static_cast<chtype>(mask) << (shift + NCURSES_ATTR_SHIFT); }
constexpr mmask_t NCURSES_MOUSE_MASK(int button, unsigned long mask) {
    return static_cast<mmask_t>(mask) << ((button - 1) * 5);
}
constexpr mmask_t BUTTON_RELEASE(mmask_t e, int x) { return e & NCURSES_MOUSE_MASK(x, 001); }
constexpr mmask_t BUTTON_PRESS(mmask_t e, int x) { return e & NCURSES_MOUSE_MASK(x, 002); }
constexpr mmask_t BUTTON_CLICK(mmask_t e, int x) { return e & NCURSES_MOUSE_MASK(x, 004); }
constexpr mmask_t BUTTON_DOUBLE_CLICK(mmask_t e, int x) { return e & NCURSES_MOUSE_MASK(x, 010); }
constexpr mmask_t BUTTON_TRIPLE_CLICK(mmask_t e, int x) { return e & NCURSES_MOUSE_MASK(x, 020); }
constexpr mmask_t BUTTON_RESERVED_EVENT(mmask_t e, int x) { return e & NCURSES_MOUSE_MASK(x, 040); }
}  // namespace mcpplibs::mwrap::ncurses::macros
