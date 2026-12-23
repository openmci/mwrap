// The parts of libinput that need no input device: contexts, the log handler, the event queue, the
// refusal of files that are no input device, and the names of configuration results.
#include <cerrno>
#include <cstdarg>
#include <fcntl.h>
#include <libudev.h>
#include <string_view>
#include <unistd.h>

import mcpplibs.mwrap.libinput;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
struct Seen {
    int opened = 0;
    int closed = 0;
    int messages = 0;
};
int open_restricted(const char* path, int flags, void* data) {
    ++static_cast<Seen*>(data)->opened;
    const int fd = ::open(path, flags);
    return fd < 0 ? -errno : fd;
}
void close_restricted(int fd, void* data) {
    ++static_cast<Seen*>(data)->closed;
    ::close(fd);
}
const libinput_interface interface{open_restricted, close_restricted};
void count(libinput* context, libinput_log_priority, const char*, va_list) {
    ++static_cast<Seen*>(libinput_get_user_data(context))->messages;
}
}  // namespace

UTest context{"a path context has a descriptor and an empty event queue", tag{"libinput"}, [] {
    Seen seen;
    libinput* li = libinput_path_create_context(&interface, &seen);
    expect(fatal(li != nullptr));
    expect(libinput_get_user_data(li) == &seen);
    expect(libinput_get_fd(li) >= 0);
    expect(eq(libinput_dispatch(li), 0));
    expect(libinput_get_event(li) == nullptr);
    expect(libinput_next_event_type(li) == LIBINPUT_EVENT_NONE);
    libinput_suspend(li);
    expect(eq(libinput_resume(li), 0));
    expect(libinput_ref(li) == li);
    expect(libinput_unref(li) == li);
    expect(libinput_unref(li) == nullptr);
}};

UTest refusal{"what is no input device is refused, and the log handler hears of it", tag{"libinput"}, [] {
    Seen seen;
    libinput* li = libinput_path_create_context(&interface, &seen);
    expect(fatal(li != nullptr));
    libinput_log_set_handler(li, count);
    libinput_log_set_priority(li, LIBINPUT_LOG_PRIORITY_DEBUG);
    expect(libinput_log_get_priority(li) == LIBINPUT_LOG_PRIORITY_DEBUG);
    expect(libinput_path_add_device(li, "/dev/null") == nullptr);
    expect(libinput_path_add_device(li, "/nonexistent/event0") == nullptr);
    expect(seen.messages > 0);
    expect(libinput_get_event(li) == nullptr);
    libinput_unref(li);
    expect(eq(seen.opened, seen.closed));
}};

UTest udev_context{"a udev context takes compat.libudev's udev", tag{"libinput"}, [] {
    Seen seen;
    udev* system = udev_new();
    expect(fatal(system != nullptr));
    libinput* li = libinput_udev_create_context(&interface, &seen, system);
    expect(li != nullptr);
    libinput_unref(li);
    udev_unref(system);
}};

UTest names{"configuration results have names", tag{"libinput"}, [] {
    expect(eq(std::string_view{libinput_config_status_to_str(LIBINPUT_CONFIG_STATUS_SUCCESS)},
              std::string_view{"Success"}));
    expect(eq(std::string_view{libinput_config_status_to_str(LIBINPUT_CONFIG_STATUS_UNSUPPORTED)},
              std::string_view{"Unsupported configuration option"}));
    expect(eq(std::string_view{libinput_config_status_to_str(LIBINPUT_CONFIG_STATUS_INVALID)},
              std::string_view{"Invalid argument range"}));
}};
