// mcpplibs.mwrap.linenoise — antirez's line editor as a C++ module: the blocking linenoise(), the multiplexed
// linenoiseEditStart/Feed/Stop, history, completion and hints. Every exported name is the upstream global of
// <linenoise.h>, unchanged. Linux and macOS: the library is written against termios.
module;
#include <linenoise.h>

export module mcpplibs.mwrap.linenoise;


// types
export using ::linenoiseCompletions;
export using ::linenoiseState;

// functions
export using ::linenoise;
export using ::linenoiseAddCompletion;
export using ::linenoiseClearScreen;
export using ::linenoiseEditFeed;
export using ::linenoiseEditStart;
export using ::linenoiseEditStop;
export using ::linenoiseFree;
export using ::linenoiseHide;
export using ::linenoiseHistoryAdd;
export using ::linenoiseHistoryLoad;
export using ::linenoiseHistorySave;
export using ::linenoiseHistorySetMaxLen;
export using ::linenoiseMaskModeDisable;
export using ::linenoiseMaskModeEnable;
export using ::linenoisePrintKeyCodes;
export using ::linenoiseSetCompletionCallback;
export using ::linenoiseSetFreeHintsCallback;
export using ::linenoiseSetHintsCallback;
export using ::linenoiseSetMultiLine;
export using ::linenoiseShow;

// variables
export using ::linenoiseEditMore;

// the function types of the completion and hints callbacks
export using ::linenoiseCompletionCallback;
export using ::linenoiseHintsCallback;
export using ::linenoiseFreeHintsCallback;
