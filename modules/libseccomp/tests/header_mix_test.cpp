// The kept header (which includes <seccomp.h>) and the module in one unit: SCMP_SYS names a system call.
#include <sys/syscall.h>

#include <mwrap/libseccomp/macros.hpp>

import mcpplibs.mwrap.libseccomp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"SCMP_SYS and the module's functions agree", tag{"api"}, [] {
    expect(eq(SCMP_SYS(read), static_cast<int>(SYS_read)));
    expect(eq(SCMP_SYS(openat), seccomp_syscall_resolve_name("openat")));
    scmp_filter_ctx filter = seccomp_init(SCMP_ACT_ALLOW);
    expect(fatal(filter != nullptr));
    expect(eq(seccomp_rule_add(filter, SCMP_ACT_ERRNO(1), SCMP_SYS(write), 1, SCMP_A0(SCMP_CMP_EQ, 9)), 0));
    seccomp_release(filter);
}};
