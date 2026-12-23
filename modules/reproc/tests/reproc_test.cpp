// Child processes of the system's own shell: output and exit status, input, deadlines, kill and errors.
#include <cstddef>
#include <cstdint>
#include <filesystem>
#include <string>

import mcpplibs.mwrap.reproc;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::reproc::macros;

namespace {
#ifdef _WIN32
const char* two_outputs[] = {"cmd", "/c", "echo out %MWRAP_WORD%& echo err 1>&2& exit 3", nullptr};
const char* copy_input[] = {"findstr", "^", nullptr};
const char* print_directory[] = {"cmd", "/c", "cd", nullptr};
#else
const char* two_outputs[] = {"/bin/sh", "-c", "echo out $MWRAP_WORD; echo err >&2; exit 3", nullptr};
const char* copy_input[] = {"cat", nullptr};
const char* print_directory[] = {"/bin/sh", "-c", "pwd", nullptr};
#endif

struct Process {
    reproc_t* handle = reproc_new();
    ~Process() { reproc_destroy(handle); }
};
// The text a sink gathered; the sink's memory is released.
std::string take(char*& text) {
    std::string result = text ? text : "";
    text = static_cast<char*>(reproc_free(text));
    return result;
}
bool has(const std::string& text, const std::string& part) { return text.find(part) != std::string::npos; }
}  // namespace

UTest run{"a command's two outputs, its environment and its exit status", tag{"reproc"}, [] {
    const char* extra[] = {"MWRAP_WORD=hello", nullptr};
    reproc_options options{};
    options.env.extra = extra;
    options.redirect.err.type = REPROC_REDIRECT_PIPE;
    options.deadline = 20000;
    char* out = nullptr;
    char* err = nullptr;
    const int status = reproc_run_ex(two_outputs, options, reproc_sink_string(&out), reproc_sink_string(&err));
    expect(eq(status, 3));
    const std::string out_text = take(out), err_text = take(err);
    expect(has(out_text, "out hello")) << out_text;
    expect(has(err_text, "err") and !has(out_text, "err")) << err_text;
}};

UTest input{"input written to a child comes back on its output", tag{"reproc"}, [] {
    Process process;
    expect(fatal(process.handle != nullptr));
    reproc_options options{};
    options.deadline = 20000;
    const int started = reproc_start(process.handle, copy_input, options);
    expect(fatal(started >= 0)) << reproc_strerror(started);
    expect(reproc_pid(process.handle) > 0);
    const std::string message = "first\nsecond\n";
    const int written = reproc_write(process.handle, reinterpret_cast<const std::uint8_t*>(message.data()),
                                     message.size());
    expect(eq(written, static_cast<int>(message.size())));
    expect(eq(reproc_close(process.handle, REPROC_STREAM_IN), 0));
    char* out = nullptr;
    expect(eq(reproc_drain(process.handle, reproc_sink_string(&out), REPROC_SINK_NULL), 0));
    const std::string text = take(out);
    expect(has(text, "first") and has(text, "second")) << text;
    expect(eq(reproc_wait(process.handle, REPROC_INFINITE), 0));
}};

UTest stop{"a child waiting for input times out, is killed and reports the signal", tag{"reproc"}, [] {
    Process process;
    const int started = reproc_start(process.handle, copy_input, reproc_options{});
    expect(fatal(started >= 0)) << reproc_strerror(started);
    expect(eq(reproc_wait(process.handle, 50), REPROC_ETIMEDOUT));

    reproc_event_source source{process.handle, REPROC_EVENT_OUT, 0};
    expect(eq(reproc_poll(&source, 1, 50), 0));

    expect(eq(reproc_kill(process.handle), 0));
    expect(eq(reproc_wait(process.handle, 20000), REPROC_SIGKILL));

    Process other;
    expect(fatal(reproc_start(other.handle, copy_input, reproc_options{}) >= 0));
    reproc_stop_actions actions = REPROC_STOP_ACTIONS_NULL;
    actions.first = {REPROC_STOP_KILL, 20000};
    expect(eq(reproc_stop(other.handle, actions), REPROC_SIGKILL));
}};

UTest directory_and_errors{"the working directory is set; a program that does not exist is an error",
                           tag{"reproc"}, [] {
    const auto directory = std::filesystem::temp_directory_path() / "mwrap_reproc_test_dir";
    std::filesystem::create_directories(directory);
    const std::string path = directory.string();
    reproc_options options{};
    options.working_directory = path.c_str();
    options.deadline = 20000;
    char* out = nullptr;
    expect(eq(reproc_run_ex(print_directory, options, reproc_sink_string(&out), REPROC_SINK_NULL), 0));
    const std::string text = take(out);
    expect(has(text, "mwrap_reproc_test_dir")) << text;
    std::filesystem::remove(directory);

    const char* missing[] = {"mwrap-no-such-program", nullptr};
    const int status = reproc_run(missing, reproc_options{});
    expect(status < 0);
    expect(std::string(reproc_strerror(status)).size() > 0u);
    expect(REPROC_EINVAL < 0 and REPROC_EPIPE < 0 and REPROC_ENOMEM < 0);
}};
