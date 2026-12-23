// Unwinding this process (from a function and from a signal handler), dynamic unwind info, a traced
// child and a file that is no core, through the module.
#include <csignal>
#include <cstdint>
#include <cstring>
#include <string>
#include <sys/ptrace.h>
#include <sys/wait.h>
#include <unistd.h>
#include <vector>

import mcpplibs.mwrap.libunwind;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libunwind::macros;

static_assert(UNW_VERSION_MAJOR == 1 && UNW_VERSION_MINOR == 8 && UNW_VERSION_EXTRA == 3);
static_assert(UNW_VERSION == UNW_VERSION_CODE(1, 8));
static_assert(UNW_ESUCCESS == 0 && UNW_NUM_EH_REGS == UNW_TDEP_NUM_EH_REGS);
static_assert(sizeof(::unw_word_t) == 8);

namespace {
using Names = std::vector<std::string>;

// The procedure names from the calling frame outwards.
[[gnu::noinline]] Names stack_names() {
    Names names;
    ::unw_context_t context;
    ::unw_cursor_t cursor;
    unw_getcontext(&context);
    if (unw_init_local(&cursor, &context) < 0) return names;
    do {
        char name[256] = "";
        ::unw_word_t offset = 0;
        unw_get_proc_name(&cursor, name, sizeof name, &offset);
        names.emplace_back(name);
    } while (unw_step(&cursor) > 0 && names.size() < 64);
    return names;
}

std::ptrdiff_t position(const Names& names, const char* wanted) {
    for (std::size_t i = 0; i < names.size(); ++i)
        if (names[i] == wanted) return static_cast<std::ptrdiff_t>(i);
    return -1;
}

Names collected;
bool saw_signal_frame = false;
volatile int sink = 0;
}  // namespace

extern "C" {
[[gnu::noinline]] void mwrap_unwind_inner() { collected = stack_names(); sink = sink + 1; }
[[gnu::noinline]] void mwrap_unwind_middle() { mwrap_unwind_inner(); sink = sink + 1; }
[[gnu::noinline]] void mwrap_unwind_outer() { mwrap_unwind_middle(); sink = sink + 1; }

void mwrap_unwind_handler(int) {
    ::unw_context_t context;
    ::unw_cursor_t cursor;
    unw_getcontext(&context);
    unw_init_local(&cursor, &context);
    collected.clear();
    do {
        if (unw_is_signal_frame(&cursor) > 0) saw_signal_frame = true;
        char name[256] = "";
        ::unw_word_t offset = 0;
        unw_get_proc_name(&cursor, name, sizeof name, &offset);
        collected.emplace_back(name);
    } while (unw_step(&cursor) > 0 && collected.size() < 64);
}
[[gnu::noinline]] void mwrap_unwind_raiser() { std::raise(SIGUSR1); sink = sink + 1; }

[[gnu::noinline]] void mwrap_unwind_stopped_child() { ::raise(SIGSTOP); sink = sink + 1; }
[[gnu::noinline]] void mwrap_unwind_child_entry() { mwrap_unwind_stopped_child(); sink = sink + 1; }
}

UTest local_stack{"the stack names the callers, innermost first", tag{"libunwind"}, [] {
    mwrap_unwind_outer();
    const auto inner = position(collected, "mwrap_unwind_inner");
    expect(fatal(inner >= 0));
    expect(eq(position(collected, "mwrap_unwind_middle"), inner + 1));
    expect(eq(position(collected, "mwrap_unwind_outer"), inner + 2));
}};

UTest addresses{"unw_backtrace gives return addresses that resolve to the callers", tag{"libunwind"}, [] {
    static void* frames[64];
    static int count;
    struct Probe {
        [[gnu::noinline]] static void take() { count = unw_backtrace(frames, 64); sink = sink + 1; }
    };
    Probe::take();
    expect(fatal(count > 1));
    char name[256] = "";
    ::unw_word_t offset = 0;
    const auto ip = reinterpret_cast<::unw_word_t>(frames[0]);
    expect(eq(unw_get_proc_name_by_ip(unw_local_addr_space, ip, name, sizeof name, &offset, nullptr), 0));
    expect(std::string(name).find("take") != std::string::npos) << name;
    expect(offset > 0u);
}};

UTest registers{"registers and names of the current frame", tag{"libunwind"}, [] {
    ::unw_context_t context;
    ::unw_cursor_t cursor;
    expect(eq(unw_getcontext(&context), 0));
    expect(eq(unw_init_local(&cursor, &context), 0));
    ::unw_word_t sp = 0, caller_sp = 0, ip = 0;
    expect(eq(unw_get_reg(&cursor, UNW_REG_SP, &sp), 0));
    expect(eq(unw_get_reg(&cursor, UNW_REG_IP, &ip), 0));
    expect(ip != 0u);
    ::unw_proc_info_t info{};
    expect(eq(unw_get_proc_info(&cursor, &info), 0));
    expect(info.start_ip < ip && ip <= info.end_ip);
    expect(unw_step(&cursor) > 0);
    expect(eq(unw_get_reg(&cursor, UNW_REG_SP, &caller_sp), 0));
    expect(caller_sp > sp);  // the stack grows downwards
#if defined(__x86_64__)
    expect(eq(std::string(unw_regname(UNW_REG_IP)), std::string("RIP")));
#endif
    expect(!std::string(unw_strerror(-UNW_EBADREG)).empty());
    expect(eq(unw_get_reg(&cursor, 4000, &ip), -static_cast<int>(UNW_EBADREG)));
    expect(eq(unw_set_caching_policy(unw_local_addr_space, UNW_CACHE_PER_THREAD), 0));
    unw_flush_cache(unw_local_addr_space, 0, 0);
}};

UTest signal_stack{"a signal handler's stack passes the signal frame to the raiser", tag{"libunwind"}, [] {
    auto previous = std::signal(SIGUSR1, mwrap_unwind_handler);
    mwrap_unwind_raiser();
    std::signal(SIGUSR1, previous);
    expect(saw_signal_frame);
    expect(position(collected, "mwrap_unwind_raiser") > 0);
}};

UTest dynamic_info{"registered dynamic unwind info names a generated procedure", tag{"libunwind"}, [] {
    static char code[64];  // stands for code a compiler made at run time; it is never executed
    static ::unw_dyn_info_t info{};
    info.start_ip = reinterpret_cast<::unw_word_t>(code);
    info.end_ip = info.start_ip + sizeof code;
    info.format = UNW_INFO_FORMAT_DYNAMIC;
    info.u.pi.name_ptr = reinterpret_cast<::unw_word_t>("mwrap_generated_procedure");
    ::_U_dyn_register(&info);
    char name[128] = "";
    ::unw_word_t offset = 0;
    expect(eq(unw_get_proc_name_by_ip(unw_local_addr_space, info.start_ip + 8, name, sizeof name, &offset,
                                      nullptr), 0));
    expect(eq(std::string(name), std::string("mwrap_generated_procedure")));
    expect(eq(offset, 8u));
    ::_U_dyn_cancel(&info);

    ::unw_dyn_op_t op{};
    _U_dyn_op_add(&op, _U_QP_TRUE, 3, 7, 16);
    expect(op.tag == UNW_DYN_ADD && op.when == 3 && op.reg == 7 && op.val == 16u);
    _U_dyn_op_stop(&op);
    expect(op.tag == UNW_DYN_STOP);
    expect(_U_dyn_region_info_size(3) > _U_dyn_region_info_size(1));
}};

UTest remote_stack{"the stack of a stopped child is walked through ptrace", tag{"libunwind"}, [] {
    const pid_t child = ::fork();
    expect(fatal(child >= 0));
    if (child == 0) {
        ::alarm(30);
        if (::ptrace(PTRACE_TRACEME, 0, nullptr, nullptr) != 0) ::_exit(2);
        mwrap_unwind_child_entry();
        ::_exit(0);
    }
    int status = 0;
    expect(fatal(eq(::waitpid(child, &status, 0), child)));
    if (!WIFSTOPPED(status)) {
        skip("this system does not let a process trace its child");
        return;
    }
    ::unw_addr_space_t space = unw_create_addr_space(&::_UPT_accessors, 0);
    void* upt = ::_UPT_create(child);
    ::unw_cursor_t cursor;
    Names names;
    const int started = unw_init_remote(&cursor, space, upt);
    if (started == 0) {
        do {
            char name[256] = "";
            ::unw_word_t offset = 0;
            unw_get_proc_name(&cursor, name, sizeof name, &offset);
            names.emplace_back(name);
        } while (unw_step(&cursor) > 0 && names.size() < 64);
    }
    ::_UPT_destroy(upt);
    unw_destroy_addr_space(space);
    ::kill(child, SIGKILL);
    ::waitpid(child, &status, 0);
    expect(eq(started, 0));
    const auto stopped = position(names, "mwrap_unwind_stopped_child");
    expect(stopped >= 0);
    expect(eq(position(names, "mwrap_unwind_child_entry"), stopped + 1));
}};

UTest no_core{"a file that is not ELF is refused as a core dump", tag{"libunwind"}, [] {
    expect(::_UCD_create("/proc/version") == nullptr);
    expect(::_UCD_create("/no/such/core") == nullptr);
}};
