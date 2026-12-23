// Editing sessions over pipes, through the module. linenoise's LINENOISE_ASSUME_TTY makes it treat a pipe
// as a terminal, and LINENOISE_COLS gives the width.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#include <cerrno>
#include <string>
#include <string_view>

import mcpplibs.mwrap.linenoise;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
// Types `keys` into an editing session and returns the line, or "<end>" if the session ended without one.
// What the editor wrote to the terminal is appended to `screen`; `feed_error` gets errno as the last
// linenoiseEditFeed left it.
std::string edit(std::string_view keys, std::string* screen = nullptr, int* feed_error = nullptr) {
    int in[2], out[2];
    if (pipe(in) != 0 || pipe(out) != 0) return "<no pipe>";
    if (write(in[1], keys.data(), keys.size()) != static_cast<ssize_t>(keys.size())) return "<no write>";
    close(in[1]);

    char buf[128];
    linenoiseState state;
    std::string result = "<end>";
    if (linenoiseEditStart(&state, in[0], out[1], buf, sizeof buf, "> ") == 0) {
        char* line = linenoiseEditMore;
        while (line == linenoiseEditMore) line = linenoiseEditFeed(&state);
        if (feed_error) *feed_error = errno;
        linenoiseEditStop(&state);
        if (line != nullptr) {
            result = line;
            linenoiseFree(line);
        }
    }
    close(out[1]);
    char chunk[512];
    for (ssize_t n; (n = read(out[0], chunk, sizeof chunk)) > 0;)
        if (screen) screen->append(chunk, static_cast<std::size_t>(n));
    close(in[0]);
    close(out[0]);
    return result;
}

void complete(const char* typed, linenoiseCompletions* completions) {
    if (std::string_view{typed}.starts_with("he")) {
        linenoiseAddCompletion(completions, "hello");
        linenoiseAddCompletion(completions, "help");
    }
}

int hints_freed = 0;
char* hint(const char* typed, int* color, int* bold) {
    if (std::string_view{typed} != "git") return nullptr;
    *color = 35;
    *bold = 0;
    return strdup(" remote add");
}
void free_hint(void* text) {
    ++hints_freed;
    free(text);
}

void terminal() {
    setenv("LINENOISE_ASSUME_TTY", "1", 1);
    setenv("LINENOISE_COLS", "80", 1);
}
}  // namespace

static_assert(__is_same(linenoiseCompletionCallback, void(const char*, linenoiseCompletions*)));
static_assert(__is_same(linenoiseHintsCallback, char*(const char*, int*, int*)));
static_assert(__is_same(linenoiseFreeHintsCallback, void(void*)));

UTest editing{"keys move, insert and delete", tag{"api"}, [] {
    terminal();
    expect(edit("hello\x1b[D\x1b[DX\r") == "helXlo");  // two left arrows, then an insert
    expect(edit("abc\x7f" "d\r") == "abd");            // backspace
    expect(edit("world\x01hello \r") == "hello world");  // Ctrl-A: to the start
    expect(edit("one two\x17three\r") == "one three");   // Ctrl-W: the word before the cursor
    expect(edit("gone\x15kept\r") == "kept");            // Ctrl-U: the whole line
    int error = 0;
    expect(edit("abc\x03", nullptr, &error) == "<end>");  // Ctrl-C
    expect(eq(error, EAGAIN));
}};

UTest history{"history is recalled, bounded, saved and loaded", tag{"api"}, [] {
    terminal();
    expect(eq(linenoiseHistorySetMaxLen(3), 1));
    for (const char* line : {"one", "two", "three", "four"}) expect(eq(linenoiseHistoryAdd(line), 1));
    expect(eq(linenoiseHistoryAdd("four"), 0));   // the last line again is not added
    expect(edit("\x1b[A\r") == "four");           // up
    expect(edit("\x1b[A\x1b[A\x1b[B\r") == "four");  // up, up, down

    char path[] = "/tmp/mwrap-linenoise-XXXXXX";
    const int fd = mkstemp(path);
    expect(fatal(fd >= 0));
    close(fd);
    expect(eq(linenoiseHistorySave(path), 0));
    std::string saved;
    if (FILE* f = fopen(path, "r")) {
        for (int c; (c = fgetc(f)) != EOF;) saved += static_cast<char>(c);
        fclose(f);
    }
    expect(saved.find("one") == std::string::npos);  // past the limit
    expect(saved.ends_with("three\nfour\n"));

    if (FILE* f = fopen(path, "w")) {
        fputs("alpha\nomega\n", f);
        fclose(f);
    }
    expect(eq(linenoiseHistoryLoad(path), 0));
    expect(edit("\x1b[A\r") == "omega");
    unlink(path);
    expect(eq(linenoiseHistoryLoad("/nonexistent/history"), -1));
}};

UTest completion{"tab completes through the callback, hints are shown and freed", tag{"api"}, [] {
    terminal();
    linenoiseSetCompletionCallback(complete);
    expect(edit("he\t\r") == "hello");
    expect(edit("he\t\t\r") == "help");  // a second tab: the next completion
    linenoiseSetCompletionCallback(nullptr);

    linenoiseSetHintsCallback(hint);
    linenoiseSetFreeHintsCallback(free_hint);
    std::string screen;
    expect(edit("git\r", &screen) == "git");
    expect(screen.find(" remote add") != std::string::npos);
    expect(gt(hints_freed, 0));
    linenoiseSetHintsCallback(nullptr);
    linenoiseSetFreeHintsCallback(nullptr);
}};

UTest modes{"mask mode hides the line, multiline mode wraps it", tag{"api"}, [] {
    terminal();
    linenoiseMaskModeEnable();
    std::string screen;
    expect(edit("secret\r", &screen) == "secret");
    expect(screen.find("******") != std::string::npos);
    expect(screen.find("secret") == std::string::npos);
    linenoiseMaskModeDisable();

    linenoiseSetMultiLine(1);
    const std::string long_line(100, 'm');  // wider than the 80 columns
    expect(edit(long_line + "\r") == long_line);
    linenoiseSetMultiLine(0);
}};

UTest piped{"linenoise() reads whole lines from input that is not a terminal", tag{"api"}, [] {
    unsetenv("LINENOISE_ASSUME_TTY");
    int in[2];
    expect(fatal(pipe(in) == 0));
    const std::string text = "first line\n" + std::string(6000, 'x') + "\n";
    expect(fatal(write(in[1], text.data(), text.size()) == static_cast<ssize_t>(text.size())));
    close(in[1]);
    const int saved = dup(STDIN_FILENO);
    dup2(in[0], STDIN_FILENO);
    clearerr(stdin);

    char* first = linenoise("> ");
    char* second = linenoise("> ");
    char* end = linenoise("> ");
    expect(first != nullptr && std::string_view{first} == "first line");
    expect(second != nullptr && std::string_view{second}.size() == 6000u);  // longer than an edited line
    expect(end == nullptr);
    linenoiseFree(first);
    linenoiseFree(second);

    dup2(saved, STDIN_FILENO);
    clearerr(stdin);
    close(saved);
    close(in[0]);
}};
