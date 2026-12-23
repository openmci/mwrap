// Filters built and loaded through the module. Loading needs no privilege (libseccomp sets no_new_privs),
// and each filter is loaded in a child process, which it dies with.
#include <cerrno>
#include <csignal>
#include <cstdint>
#include <cstdlib>
#include <string>
#include <string_view>
#include <sys/mman.h>
#include <sys/syscall.h>
#include <sys/wait.h>
#include <thread>
#include <unistd.h>

import mcpplibs.mwrap.libseccomp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libseccomp::macros;

static_assert(macros::SCMP_VER_MAJOR == 2 && macros::SCMP_VER_MINOR == 6);
static_assert(macros::SCMP_ACT_ERRNO(EPERM) == (0x00050000u | EPERM));
static_assert(macros::SCMP_A1(SCMP_CMP_EQ, 7).arg == 1 && macros::SCMP_A1(SCMP_CMP_EQ, 7).datum_a == 7);
static_assert(macros::SCMP_A0_32(SCMP_CMP_EQ, -1).datum_a == 0xffffffffu);
static_assert(macros::SCMP_A2_64(SCMP_CMP_MASKED_EQ, 3, 1).datum_b == 1);
static_assert(macros::__NR_SCMP_ERROR == -1);

namespace {
// A filter that is released with its scope.
struct Filter {
    scmp_filter_ctx ctx;
    explicit Filter(std::uint32_t action) : ctx{seccomp_init(action)} {}
    ~Filter() { seccomp_release(ctx); }
    operator scmp_filter_ctx() const { return ctx; }
};
// Runs `body` in a child and gives the status waitpid reports.
int in_child(int (*body)()) {
    const pid_t child = fork();
    if (child == 0) _exit(body());
    int status = -1;
    if (child < 0 || waitpid(child, &status, 0) != child) return -1;
    return status;
}
int number(const char* name) { return seccomp_syscall_resolve_name(name); }
}  // namespace

UTest names{"system calls and architectures are resolved", tag{"api"}, [] {
    expect(eq(number("read"), static_cast<int>(SYS_read)));
    expect(eq(number("getppid"), static_cast<int>(SYS_getppid)));
    expect(eq(number("no_such_call"), macros::__NR_SCMP_ERROR));
    expect(eq(seccomp_syscall_resolve_name_arch(macros::SCMP_ARCH_X86_64, "openat"), 257));
    expect(eq(seccomp_syscall_resolve_name_arch(macros::SCMP_ARCH_AARCH64, "openat"), 56));
    char* name = seccomp_syscall_resolve_num_arch(macros::SCMP_ARCH_X86_64, 1);
    expect(fatal(name != nullptr));
    expect(eq(std::string_view{name}, std::string_view{"write"}));
    std::free(name);
    expect(eq(seccomp_arch_resolve_name("aarch64"), macros::SCMP_ARCH_AARCH64));
    expect(seccomp_arch_native() == macros::SCMP_ARCH_X86_64 ||
           seccomp_arch_native() == macros::SCMP_ARCH_AARCH64);
    const scmp_version* version = seccomp_version();
    expect(fatal(version != nullptr));
    expect(version->major == 2 && version->minor == 6 && version->micro == 2);
    expect(ge(seccomp_api_get(), 1u));
}};

UTest building{"a filter's architectures, attributes and exports", tag{"api"}, [] {
    Filter filter{macros::SCMP_ACT_ALLOW};
    expect(fatal(filter.ctx != nullptr));
    expect(eq(seccomp_arch_exist(filter, macros::SCMP_ARCH_NATIVE), 0));
    expect(eq(seccomp_arch_exist(filter, macros::SCMP_ARCH_MIPS), -EEXIST));
    expect(eq(seccomp_attr_set(filter, SCMP_FLTATR_CTL_OPTIMIZE, 2), 0));
    std::uint32_t value = 0;
    expect(eq(seccomp_attr_get(filter, SCMP_FLTATR_CTL_OPTIMIZE, &value), 0));
    expect(eq(value, 2u));
    expect(eq(seccomp_attr_get(filter, SCMP_FLTATR_ACT_DEFAULT, &value), 0));
    expect(eq(value, macros::SCMP_ACT_ALLOW));
    expect(eq(seccomp_rule_add(filter, macros::SCMP_ACT_ERRNO(EPERM), number("getppid"), 0), 0));
    expect(eq(seccomp_syscall_priority(filter, number("write"), 200), 0));

    std::size_t size = 0;
    expect(eq(seccomp_export_bpf_mem(filter, nullptr, &size), 0));
    expect(size > 0 && size % 8 == 0);  // whole BPF instructions
    const int fd = memfd_create("pfc", 0);
    expect(fatal(fd >= 0));
    expect(eq(seccomp_export_pfc(filter, fd), 0));
    char text[4096] = {};
    expect(pread(fd, text, sizeof text - 1, 0) > 0);
    expect(std::string_view{text}.find("getppid") != std::string_view::npos);
    close(fd);
    expect(eq(seccomp_reset(filter, macros::SCMP_ACT_KILL), 0));
    expect(eq(seccomp_transaction_start(filter), 0));
    seccomp_transaction_reject(filter);
}};

UTest errors{"a rule makes a system call fail, by argument too", tag{"load"}, [] {
    const int status = in_child([] {
        Filter filter{macros::SCMP_ACT_ALLOW};
        if (seccomp_rule_add(filter, macros::SCMP_ACT_ERRNO(ENOTNAM), number("getppid"), 0) != 0) return 1;
        // Only writes to descriptor 900 fail; the comparison is given as an array.
        const scmp_arg_cmp on_900[] = {macros::SCMP_A0(SCMP_CMP_EQ, 900)};
        if (seccomp_rule_add_array(filter, macros::SCMP_ACT_ERRNO(ENOTNAM), number("write"), 1, on_900) != 0)
            return 2;
        if (seccomp_load(filter) != 0) return 3;
        errno = 0;
        if (syscall(SYS_getppid) != -1 || errno != ENOTNAM) return 4;
        errno = 0;
        if (::write(900, "x", 1) != -1 || errno != ENOTNAM) return 5;
        errno = 0;
        if (::write(901, "x", 1) != -1 || errno != EBADF) return 6;
        return 0;
    });
    expect(fatal(WIFEXITED(status)));
    expect(eq(WEXITSTATUS(status), 0));
}};

UTest killed{"the kill action ends the process with SIGSYS", tag{"load"}, [] {
    const int status = in_child([] {
        Filter filter{macros::SCMP_ACT_ALLOW};
        seccomp_rule_add(filter, macros::SCMP_ACT_KILL_PROCESS, number("getppid"), 0);
        if (seccomp_load(filter) != 0) return 1;
        syscall(SYS_getppid);
        return 2;
    });
    expect(fatal(WIFSIGNALED(status)));
    expect(eq(WTERMSIG(status), SIGSYS));
}};

UTest notify{"a supervising thread answers a system call", tag{"load"}, [] {
    const int status = in_child([] {
        // The supervisor starts first, so that the filter, loaded on this thread alone, is not its own.
        static int notify_fd[2];
        if (pipe(notify_fd) != 0) return 1;
        std::thread supervisor{[] {
            int fd = -1;
            if (::read(notify_fd[0], &fd, sizeof fd) != sizeof fd || fd < 0) return;
            seccomp_notif* request = nullptr;
            seccomp_notif_resp* response = nullptr;
            if (seccomp_notify_alloc(&request, &response) != 0) return;
            if (seccomp_notify_receive(fd, request) == 0 && seccomp_notify_id_valid(fd, request->id) == 0 &&
                request->data.nr == number("getppid")) {
                response->id = request->id;
                response->val = 12345;
                response->error = 0;
                response->flags = 0;
                seccomp_notify_respond(fd, response);
            }
            seccomp_notify_free(request, response);
        }};
        Filter filter{macros::SCMP_ACT_ALLOW};
        seccomp_rule_add(filter, macros::SCMP_ACT_NOTIFY, number("getppid"), 0);
        const int loaded = seccomp_load(filter);
        const int fd = loaded == 0 ? seccomp_notify_fd(filter) : -1;
        int result = 2;
        if (::write(notify_fd[1], &fd, sizeof fd) == sizeof fd && fd >= 0)
            result = syscall(SYS_getppid) == 12345 ? 0 : 3;
        supervisor.join();
        return result;
    });
    expect(fatal(WIFEXITED(status)));
    expect(eq(WEXITSTATUS(status), 0));
}};
