// mcpplibs.mwrap.tinyfiledialogs — native message, input, file and colour dialogs, as a C++ module. Every
// exported name is the upstream global, unchanged; the header has no macro of its interface.
module;
#include <tinyfiledialogs.h>

export module mcpplibs.mwrap.tinyfiledialogs;

// functions
export using ::tinyfd_beep;
export using ::tinyfd_colorChooser;
export using ::tinyfd_getGlobalChar;
export using ::tinyfd_getGlobalInt;
export using ::tinyfd_inputBox;
export using ::tinyfd_messageBox;
export using ::tinyfd_notifyPopup;
export using ::tinyfd_openFileDialog;
export using ::tinyfd_saveFileDialog;
export using ::tinyfd_selectFolderDialog;
export using ::tinyfd_setGlobalInt;

// variables
export using ::tinyfd_allowCursesDialogs;
export using ::tinyfd_forceConsole;
export using ::tinyfd_needs;
export using ::tinyfd_response;
export using ::tinyfd_silent;
export using ::tinyfd_verbose;
export using ::tinyfd_version;

// Windows only: the switch for the encoding of char strings, the conversions, and the UTF-16 functions.
#ifdef _WIN32
export using ::tinyfd_winUtf8;
export using ::tinyfd_utf8toMbcs;
export using ::tinyfd_utf16toMbcs;
export using ::tinyfd_mbcsTo16;
export using ::tinyfd_mbcsTo8;
export using ::tinyfd_utf8to16;
export using ::tinyfd_utf16to8;
export using ::tinyfd_notifyPopupW;
export using ::tinyfd_messageBoxW;
export using ::tinyfd_inputBoxW;
export using ::tinyfd_saveFileDialogW;
export using ::tinyfd_openFileDialogW;
export using ::tinyfd_selectFolderDialogW;
export using ::tinyfd_colorChooserW;
#endif
