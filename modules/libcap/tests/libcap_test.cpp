// Capability sets through the module, as an unprivileged process can use them: text and binary forms,
// the sets the kernel reports for this process (checked against /proc), lowering them in a child, files
// without capabilities and the launcher.
#include <cerrno>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <string_view>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>

import mcpplibs.mwrap.libcap;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libcap::macros;

static_assert(macros::CAP_CHOWN == 0 && macros::CAP_NET_RAW == 13 && macros::CAP_LAST_CAP >= 40);
static_assert(macros::CAP_TO_INDEX(macros::CAP_SYSLOG) == 1 && macros::CAP_TO_MASK(macros::CAP_SYSLOG) == 4u);
static_assert(macros::SECBIT_KEEP_CAPS == macros::issecure_mask(macros::SECURE_KEEP_CAPS));
static_assert(macros::LIBCAP_MAJOR == 2 && macros::LIBCAP_MINOR == 78);
static_assert(macros::cap_valid(0) && !macros::cap_valid(-1));

namespace {
// A capability object that is freed with its scope.
struct Cap {
    cap_t value;
    ~Cap() { cap_free(value); }
    operator cap_t() const { return value; }
};
std::string text(cap_t caps) {
    char* out = cap_to_text(caps, nullptr);
    const std::string copy = out ? out : "";
    cap_free(out);
    return copy;
}
// A field of /proc/self/status, a hexadecimal mask.
std::uint64_t status(const char* field) {
    std::FILE* file = std::fopen("/proc/self/status", "r");
    char line[256];
    std::uint64_t mask = 0;
    while (file && std::fgets(line, sizeof line, file))
        if (std::strncmp(line, field, std::strlen(field)) == 0)
            mask = std::strtoull(line + std::strlen(field), nullptr, 16);
    if (file) std::fclose(file);
    return mask;
}
std::uint64_t mask_of(cap_t caps, cap_flag_t flag) {
    std::uint64_t mask = 0;
    for (int cap = 0; cap < cap_max_bits() && cap < 64; ++cap) {
        cap_flag_value_t value = CAP_CLEAR;
        if (cap_get_flag(caps, cap, flag, &value) == 0 && value == CAP_SET) mask |= std::uint64_t{1} << cap;
    }
    return mask;
}
// Runs `body` in a child and gives its exit status, so that a change of capabilities stays there.
int in_child(int (*body)()) {
    const pid_t child = fork();
    if (child == 0) _exit(body());
    int result = 0;
    if (child < 0 || waitpid(child, &result, 0) != child || !WIFEXITED(result)) return -1;
    return WEXITSTATUS(result);
}
}  // namespace

UTest words{"the textual form is parsed, printed and compared", tag{"api"}, [] {
    Cap caps{cap_from_text("cap_net_raw,cap_net_bind_service=ep")};
    expect(fatal(caps.value != nullptr));
    expect(eq(text(caps), std::string{"cap_net_bind_service,cap_net_raw=ep"}));
    expect(eq(mask_of(caps, CAP_EFFECTIVE), (std::uint64_t{1} << macros::CAP_NET_RAW) |
                                                (std::uint64_t{1} << macros::CAP_NET_BIND_SERVICE)));
    expect(eq(mask_of(caps, CAP_INHERITABLE), std::uint64_t{0}));

    Cap copy{cap_dup(caps)};
    expect(eq(cap_compare(caps, copy), 0));
    const cap_value_t raw = macros::CAP_NET_RAW;
    expect(eq(cap_set_flag(copy, CAP_INHERITABLE, 1, &raw, CAP_SET), 0));
    const int difference = cap_compare(caps, copy);
    expect(macros::CAP_DIFFERS(difference, CAP_INHERITABLE));
    expect(!macros::CAP_DIFFERS(difference, CAP_EFFECTIVE));
    expect(eq(cap_clear_flag(copy, CAP_INHERITABLE), 0));
    expect(eq(cap_compare(caps, copy), 0));
    expect(eq(cap_clear(copy), 0));
    expect(eq(text(copy), std::string{"="}));

    expect(cap_from_text("cap_no_such_thing=e") == nullptr);
    expect(eq(errno, EINVAL));
    int not_a_cap = 0;
    expect(eq(cap_free(&not_a_cap), -1));
}};

UTest names{"every capability has a name that reads back", tag{"api"}, [] {
    for (cap_value_t cap = 0; cap <= macros::CAP_CHECKPOINT_RESTORE; ++cap) {
        char* name = cap_to_name(cap);
        expect(fatal(name != nullptr));
        cap_value_t back = -1;
        expect(eq(cap_from_name(name, &back), 0));
        expect(eq(back, cap));
        cap_free(name);
    }
    char* chown = cap_to_name(macros::CAP_CHOWN);
    expect(eq(std::string_view{chown}, std::string_view{"cap_chown"}));
    cap_free(chown);
}};

UTest binary{"the external form keeps a capability set", tag{"api"}, [] {
    Cap caps{cap_from_text("cap_chown=eip cap_kill+p")};
    expect(fatal(caps.value != nullptr));
    unsigned char external[128];
    const ssize_t size = cap_size(caps);
    expect(fatal(size > 0 && size <= static_cast<ssize_t>(sizeof external)));
    expect(eq(cap_copy_ext(external, caps, sizeof external), size));
    Cap back{cap_copy_int(external)};
    expect(fatal(back.value != nullptr));
    expect(eq(cap_compare(caps, back), 0));
    expect(cap_copy_int_check(external, 2) == nullptr);
}};

UTest process{"the sets of this process are the kernel's", tag{"process"}, [] {
    Cap mine{cap_get_proc()};
    expect(fatal(mine.value != nullptr));
    expect(eq(mask_of(mine, CAP_EFFECTIVE), status("CapEff:")));
    expect(eq(mask_of(mine, CAP_PERMITTED), status("CapPrm:")));
    expect(eq(mask_of(mine, CAP_INHERITABLE), status("CapInh:")));
    Cap by_pid{cap_get_pid(getpid())};
    expect(fatal(by_pid.value != nullptr));
    expect(eq(cap_compare(mine, by_pid), 0));

    const std::uint64_t bounding = status("CapBnd:");
    for (cap_value_t cap = 0; cap < 32; ++cap)
        expect(eq(cap_get_bound(cap), static_cast<int>((bounding >> cap) & 1)));
    expect(macros::CAP_IS_SUPPORTED(macros::CAP_CHOWN));
    expect(!macros::CAP_IS_SUPPORTED(63));

    std::FILE* last = std::fopen("/proc/sys/kernel/cap_last_cap", "r");
    expect(fatal(last != nullptr));
    int highest = 0;
    expect(eq(std::fscanf(last, "%d", &highest), 1));
    std::fclose(last);
    expect(eq(cap_max_bits(), highest + 1));
    expect(cap_get_secbits() != static_cast<unsigned>(-1));
    expect(cap_mode_name(macros::CAP_MODE_NOPRIV) != nullptr);
    expect(eq(std::string_view{cap_mode_name(macros::CAP_MODE_NOPRIV)}, std::string_view{"NOPRIV"}));
}};

UTest lowering{"a process can drop its sets and not take them back", tag{"process"}, [] {
    expect(eq(in_child([] {
        cap_t empty = cap_init();
        if (cap_set_proc(empty) != 0) return 1;
        cap_t now = cap_get_proc();
        if (cap_compare(now, empty) != 0) return 2;
        const cap_value_t admin = macros::CAP_SYS_ADMIN;
        cap_set_flag(now, CAP_PERMITTED, 1, &admin, CAP_SET);
        cap_set_flag(now, CAP_EFFECTIVE, 1, &admin, CAP_SET);
        if (cap_set_proc(now) != -1 || errno != EPERM) return 3;
        return 0;
    }), 0));
}};

UTest iab{"IAB tuples are parsed and printed", tag{"api"}, [] {
    cap_iab_t tuple = cap_iab_from_text("!cap_chown,^cap_net_raw,cap_kill");
    expect(fatal(tuple != nullptr));
    char* out = cap_iab_to_text(tuple);
    expect(eq(std::string_view{out}, std::string_view{"!cap_chown,cap_kill,^cap_net_raw"}));
    expect(cap_iab_get_vector(tuple, CAP_IAB_BOUND, macros::CAP_CHOWN) == CAP_SET);
    expect(cap_iab_get_vector(tuple, CAP_IAB_INH, macros::CAP_KILL) == CAP_SET);
    expect(cap_iab_get_vector(tuple, CAP_IAB_AMB, macros::CAP_KILL) == CAP_CLEAR);
    cap_iab_t other = cap_iab_dup(tuple);
    expect(eq(cap_iab_compare(tuple, other), 0));
    expect(eq(cap_iab_set_vector(other, CAP_IAB_AMB, macros::CAP_KILL, CAP_SET), 0));
    expect(macros::CAP_IAB_DIFFERS(cap_iab_compare(tuple, other), CAP_IAB_AMB));
    cap_free(out);
    cap_free(tuple);
    cap_free(other);
}};

UTest files{"a file without capabilities has none to read", tag{"file"}, [] {
    char path[] = "/tmp/libcap-test-XXXXXX";
    const int fd = mkstemp(path);
    expect(fatal(fd >= 0));
    errno = 0;
    expect(cap_get_file(path) == nullptr);
    expect(errno == ENODATA || errno == ENOTSUP) << "errno " << errno;
    expect(cap_get_fd(fd) == nullptr);
    Cap caps{cap_from_text("cap_net_raw=ep")};
    expect(eq(cap_get_nsowner(caps), 0u));
    expect(eq(cap_set_nsowner(caps, 1000), 0));
    expect(eq(cap_get_nsowner(caps), 1000u));
    if (geteuid() != 0) {
        expect(eq(cap_set_file(path, caps), -1));  // needs CAP_SETFCAP
        expect(errno == EPERM || errno == ENOTSUP) << "errno " << errno;
    }
    close(fd);
    unlink(path);
}};

UTest launch{"the launcher starts a program", tag{"process"}, [] {
    const char* const arguments[] = {"sh", "-c", "exit 7", nullptr};
    const char* const environment[] = {nullptr};
    cap_launch_t launcher = cap_new_launcher("/bin/sh", arguments, environment);
    expect(fatal(launcher != nullptr));
    const pid_t child = cap_launch(launcher, nullptr);
    expect(fatal(child > 0));
    int result = 0;
    expect(eq(waitpid(child, &result, 0), child));
    expect(WIFEXITED(result) && WEXITSTATUS(result) == 7);
    cap_free(launcher);
}};
