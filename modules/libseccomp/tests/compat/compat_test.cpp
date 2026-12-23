// compat.libseccomp through <seccomp.h>.
#include <cerrno>
#include <seccomp.h>
#include <sys/syscall.h>
#include <sys/wait.h>
#include <unistd.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libseccomp loads a filter in a child", tag{"compat"}, [] {
    const pid_t child = fork();
    if (child == 0) {
        scmp_filter_ctx filter = seccomp_init(SCMP_ACT_ALLOW);
        if (seccomp_rule_add(filter, SCMP_ACT_ERRNO(EPERM), SCMP_SYS(getppid), 0) != 0) _exit(1);
        if (seccomp_load(filter) != 0) _exit(2);
        errno = 0;
        if (syscall(SYS_getppid) != -1 || errno != EPERM) _exit(3);
        seccomp_release(filter);
        _exit(0);
    }
    int status = -1;
    expect(eq(waitpid(child, &status, 0), child));
    expect(WIFEXITED(status) && WEXITSTATUS(status) == 0) << "status " << status;
}};
