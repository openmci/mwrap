// compat.reproc through <reproc/run.h>.
#include <reproc/run.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_run{"a command is run and its exit status returned", tag{"compat"}, [] {
#ifdef _WIN32
    const char* argv[] = {"cmd", "/c", "exit 5", nullptr};
#else
    const char* argv[] = {"/bin/sh", "-c", "exit 5", nullptr};
#endif
    expect(eq(reproc_run(argv, reproc_options{}), 5));
}};
