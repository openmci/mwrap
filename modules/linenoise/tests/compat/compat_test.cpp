// compat.linenoise through its header: the history it keeps is written to a file.
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

#include <linenoise.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.linenoise keeps and saves history", tag{"compat"}, [] {
    expect(eq(linenoiseHistoryAdd("make"), 1));
    expect(eq(linenoiseHistoryAdd("make test"), 1));
    char path[] = "/tmp/mwrap-linenoise-compat-XXXXXX";
    const int fd = mkstemp(path);
    expect(fatal(fd >= 0));
    expect(eq(linenoiseHistorySave(path), 0));
    char text[64]{};
    const auto n = read(fd, text, sizeof text - 1);
    expect(n > 0 && std::string_view{text} == "make\nmake test\n");
    close(fd);
    unlink(path);
}};
