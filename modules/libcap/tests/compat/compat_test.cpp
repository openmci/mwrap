// compat.libcap through <sys/capability.h>.
#include <cstring>
#include <sys/capability.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libcap parses and prints a capability set", tag{"compat"}, [] {
    cap_t caps = cap_from_text("cap_net_admin=ep");
    expect(fatal(caps != nullptr));
    char* text = cap_to_text(caps, nullptr);
    expect(fatal(text != nullptr));
    expect(eq(std::string_view{text}, std::string_view{"cap_net_admin=ep"}));
    cap_free(text);
    cap_free(caps);
    cap_t mine = cap_get_proc();
    expect(mine != nullptr);
    cap_free(mine);
}};
