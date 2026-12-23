// <sys/capability.h> and the module in one unit.
#include <sys/capability.h>

import mcpplibs.mwrap.libcap;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the header and the module describe the same capability sets", tag{"api"}, [] {
    cap_t caps = cap_from_text("cap_sys_time=p");
    expect(fatal(caps != nullptr));
    cap_flag_value_t value = CAP_CLEAR;
    expect(eq(cap_get_flag(caps, CAP_SYS_TIME, CAP_PERMITTED, &value), 0));
    expect(value == CAP_SET);
    cap_free(caps);
}};
