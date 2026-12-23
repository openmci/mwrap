#include <ini.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.inih parses a section through its header", tag{"compat"}, [] {
    std::string found;
    const ini_handler handler = [](void* user, const char* section, const char* name, const char* value) {
        *static_cast<std::string*>(user) += std::string(section) + "." + name + "=" + value;
        return 1;
    };
    expect(eq(ini_parse_string("[a]\nb = c\n", handler, &found), 0));
    expect(eq(found, std::string("a.b=c")));
}};
