// The library served over a socket in place of /dev/fuse (option parsing, the low-level and high-level
// interfaces, the event loop, CUSE), through the module. Nothing is mounted.
#include <linux/fuse.h>  // the kernel protocol, for the test's end of the channel
#include <cerrno>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <string>
#include <sys/socket.h>
#include <sys/stat.h>
#include <thread>
#include <unistd.h>
#include <vector>

import mcpplibs.mwrap.libfuse;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libfuse::macros;

static_assert(FUSE_MAJOR_VERSION == 3 && FUSE_MINOR_VERSION == 18 && FUSE_HOTFIX_VERSION == 3);
static_assert(FUSE_MAKE_VERSION(3, 18) == 318);
static_assert(mcpplibs::mwrap::libfuse::macros::FUSE_OPT_END.templ == nullptr);

namespace {
constexpr const char* content = "hello from userspace\n";
constexpr std::size_t length = 21;
// The kernel's end of a FUSE channel, over a socket: libfuse serves a file descriptor given as the mount point
// /dev/fd/N, so nothing is mounted and no privilege is needed.
struct Reply {
    int error = -1000;  // what no reply leaves
    std::vector<char> body;
    template <class T> T as() const {
        T value{};
        std::memcpy(&value, body.data(), std::min(sizeof value, body.size()));
        return value;
    }
};

struct Kernel {
    int ends[2] = {-1, -1};
    std::uint64_t unique = 0;
    Kernel() {
        if (::socketpair(AF_UNIX, SOCK_SEQPACKET, 0, ends) != 0) return;
        const timeval limit{10, 0};
        ::setsockopt(ends[0], SOL_SOCKET, SO_RCVTIMEO, &limit, sizeof limit);
    }
    // The library's end; the session closes it.
    std::string mountpoint() const { return "/dev/fd/" + std::to_string(ends[1]); }
    void hang_up() { ::close(ends[0]); ends[0] = -1; }
    ~Kernel() { if (ends[0] >= 0) ::close(ends[0]); }

    void send(std::uint32_t opcode, std::uint64_t node, const void* argument, std::size_t size) {
        fuse_in_header header{};
        header.len = static_cast<std::uint32_t>(sizeof header + size);
        header.opcode = opcode;
        header.unique = ++unique;
        header.nodeid = node;
        header.uid = ::getuid();
        header.gid = ::getgid();
        header.pid = static_cast<std::uint32_t>(::getpid());
        std::vector<char> message(header.len);
        std::memcpy(message.data(), &header, sizeof header);
        if (size) std::memcpy(message.data() + sizeof header, argument, size);
        ::send(ends[0], message.data(), message.size(), 0);
    }
    Reply reply() {
        std::vector<char> message(1 << 16);
        const auto got = ::recv(ends[0], message.data(), message.size(), 0);
        Reply result;
        fuse_out_header header{};
        if (got < static_cast<ssize_t>(sizeof header)) return result;
        std::memcpy(&header, message.data(), sizeof header);
        result.error = header.unique == unique ? header.error : -1000;
        result.body.assign(message.begin() + sizeof header, message.begin() + got);
        return result;
    }
    void send_init() {
        fuse_init_in init{};
        init.major = FUSE_KERNEL_VERSION;
        init.minor = FUSE_KERNEL_MINOR_VERSION;
        init.max_readahead = 1 << 16;
        send(FUSE_INIT, 0, &init, sizeof init);
    }
};

// One request, read and dispatched by the session.
inline bool serve_one(::fuse_session* session) {
    ::fuse_buf buffer{};
    const int got = ::fuse_session_receive_buf(session, &buffer);
    if (got > 0) ::fuse_session_process_buf(session, &buffer);
    std::free(buffer.mem);
    return got > 0;
}
// The low-level filesystem: the root, and one file "hello" of inode 2.
void fill(struct stat& st, ::fuse_ino_t ino) {
    st = {};
    st.st_ino = ino;
    if (ino == 1) {
        st.st_mode = S_IFDIR | 0755;
        st.st_nlink = 2;
    } else {
        st.st_mode = S_IFREG | 0444;
        st.st_nlink = 1;
        st.st_size = length;
    }
}
void on_lookup(::fuse_req_t request, ::fuse_ino_t parent, const char* name) {
    if (parent != 1 || std::strcmp(name, "hello") != 0) {
        ::fuse_reply_err(request, ENOENT);
        return;
    }
    ::fuse_entry_param entry{};
    entry.ino = 2;
    fill(entry.attr, 2);
    ::fuse_reply_entry(request, &entry);
}
void on_getattr(::fuse_req_t request, ::fuse_ino_t ino, ::fuse_file_info*) {
    struct stat st;
    fill(st, ino);
    ::fuse_reply_attr(request, &st, 1.0);
}
void on_read(::fuse_req_t request, ::fuse_ino_t ino, std::size_t size, off_t offset, ::fuse_file_info*) {
    if (ino != 2 || offset < 0 || static_cast<std::size_t>(offset) >= length) {
        ::fuse_reply_buf(request, nullptr, 0);
        return;
    }
    const auto rest = length - static_cast<std::size_t>(offset);
    const auto served = *static_cast<int*>(::fuse_req_userdata(request));
    if (served != 7) ::fuse_reply_err(request, EINVAL);
    else ::fuse_reply_buf(request, content + offset, size < rest ? size : rest);
}

// The high-level filesystem: the same file, by path.
int path_getattr(const char* path, struct stat* st, ::fuse_file_info*) {
    if (std::strcmp(path, "/") == 0) fill(*st, 1);
    else if (std::strcmp(path, "/hello") == 0) fill(*st, 2);
    else return -ENOENT;
    return 0;
}
int path_read(const char*, char* out, std::size_t size, off_t offset, ::fuse_file_info*) {
    if (static_cast<std::size_t>(offset) >= length) return 0;
    const auto rest = length - static_cast<std::size_t>(offset);
    const auto count = size < rest ? size : rest;
    std::memcpy(out, content + offset, count);
    return static_cast<int>(count);
}

::fuse_session* low_level_session(int& userdata) {
    static char program[] = "test";
    static char* argv[] = {program};
    ::fuse_args args = FUSE_ARGS_INIT(1, argv);
    ::fuse_lowlevel_ops operations{};
    operations.lookup = on_lookup;
    operations.getattr = on_getattr;
    operations.read = on_read;
    auto* session = fuse_session_new(&args, &operations, sizeof operations, &userdata);
    ::fuse_opt_free_args(&args);
    return session;
}

struct Options {
    char* name = nullptr;
    int count = 0;
    int verbose = 0;
    int help = 0;
    std::string rest;
};
int on_option(void* data, const char* argument, int key, ::fuse_args*) {
    auto& options = *static_cast<Options*>(data);
    if (key == 42) {
        ++options.help;
        return 0;
    }
    if (key == FUSE_OPT_KEY_NONOPT) options.rest = argument;
    return 1;  // keep it
}
}  // namespace

UTest versions{"the library reports the version of its headers", tag{"libfuse"}, [] {
    expect(eq(::fuse_version(), FUSE_VERSION));
    expect(eq(std::string(::fuse_pkgversion()), std::string("3.18.3")));
}};

UTest options{"mount options are matched into a structure", tag{"libfuse"}, [] {
    const ::fuse_opt templates[] = {{"--name=%s", offsetof(Options, name), 0},
                                    {"count=%d", offsetof(Options, count), 0},
                                    {"-v", offsetof(Options, verbose), 1},
                                    FUSE_OPT_KEY("--help", 42),
                                    mcpplibs::mwrap::libfuse::macros::FUSE_OPT_END};
    ::fuse_args args = FUSE_ARGS_INIT(0, nullptr);
    for (const char* argument : {"program", "--name=disk", "-o", "count=3", "-v", "--help", "mnt"})
        ::fuse_opt_add_arg(&args, argument);
    Options parsed;
    expect(eq(::fuse_opt_parse(&args, &parsed, templates, on_option), 0));
    expect(fatal(parsed.name != nullptr));
    expect(eq(std::string(parsed.name), std::string("disk")));
    expect(eq(parsed.count, 3));
    expect(eq(parsed.verbose, 1));
    expect(eq(parsed.help, 1));
    expect(eq(parsed.rest, std::string("mnt")));
    expect(eq(args.argc, 2));  // what the callback kept: the program and the non-option
    std::free(parsed.name);
    ::fuse_opt_free_args(&args);

    ::fuse_args line = FUSE_ARGS_INIT(0, nullptr);
    for (const char* argument : {"program", "-f", "-s", "-o", "max_threads=3", "/"})
        ::fuse_opt_add_arg(&line, argument);
    ::fuse_cmdline_opts cmdline{};
    expect(eq(fuse_parse_cmdline(&line, &cmdline), 0));
    expect(cmdline.foreground == 1 && cmdline.singlethread == 1);
    expect(eq(cmdline.max_threads, 3u));
    expect(fatal(cmdline.mountpoint != nullptr));
    expect(eq(std::string(cmdline.mountpoint), std::string("/")));
    std::free(cmdline.mountpoint);
    ::fuse_opt_free_args(&line);
}};

UTest low_level{"the low-level interface answers lookup, getattr and read", tag{"libfuse"}, [] {
    ::alarm(60);
    Kernel kernel;
    int userdata = 7;
    auto* session = low_level_session(userdata);
    expect(fatal(session != nullptr));
    expect(fatal(eq(::fuse_session_mount(session, kernel.mountpoint().c_str()), 0)));
    expect(eq(::fuse_session_fd(session), kernel.ends[1]));

    kernel.send_init();
    expect(fatal(serve_one(session)));
    const auto init = kernel.reply();
    expect(fatal(eq(init.error, 0)));
    expect(eq(init.as<fuse_init_out>().major, static_cast<std::uint32_t>(FUSE_KERNEL_VERSION)));

    kernel.send(FUSE_LOOKUP, 1, "hello", 6);
    expect(serve_one(session));
    const auto found = kernel.reply();
    expect(fatal(eq(found.error, 0)));
    expect(eq(found.as<fuse_entry_out>().nodeid, 2u));
    expect(eq(found.as<fuse_entry_out>().attr.size, length));

    kernel.send(FUSE_LOOKUP, 1, "nothing", 8);
    expect(serve_one(session));
    expect(eq(kernel.reply().error, -ENOENT));

    const fuse_getattr_in attributes{};
    kernel.send(FUSE_GETATTR, 1, &attributes, sizeof attributes);
    expect(serve_one(session));
    expect((kernel.reply().as<fuse_attr_out>().attr.mode & S_IFMT) == S_IFDIR);

    fuse_read_in read{};
    read.offset = 6;
    read.size = 4;
    kernel.send(FUSE_READ, 2, &read, sizeof read);
    expect(serve_one(session));
    const auto data = kernel.reply();
    expect(eq(std::string(data.body.begin(), data.body.end()), std::string("from")));
    ::fuse_session_destroy(session);
}};

UTest high_level{"the high-level interface serves the same file by path", tag{"libfuse"}, [] {
    ::alarm(60);
    Kernel kernel;
    static char program[] = "test";
    static char* argv[] = {program};
    ::fuse_args args = FUSE_ARGS_INIT(1, argv);
    ::fuse_operations operations{};
    operations.getattr = path_getattr;
    operations.read = path_read;
    ::fuse* filesystem = fuse_new(&args, &operations, sizeof operations, nullptr);
    ::fuse_opt_free_args(&args);
    expect(fatal(filesystem != nullptr));
    expect(fatal(eq(::fuse_mount(filesystem, kernel.mountpoint().c_str()), 0)));
    auto* session = ::fuse_get_session(filesystem);

    kernel.send_init();
    expect(fatal(serve_one(session)));
    expect(fatal(eq(kernel.reply().error, 0)));

    kernel.send(FUSE_LOOKUP, 1, "hello", 6);
    expect(serve_one(session));
    const auto found = kernel.reply();
    expect(fatal(eq(found.error, 0)));
    const auto node = found.as<fuse_entry_out>().nodeid;

    fuse_read_in read{};
    read.size = 64;
    kernel.send(FUSE_READ, node, &read, sizeof read);
    expect(serve_one(session));
    const auto data = kernel.reply();
    expect(eq(std::string(data.body.begin(), data.body.end()), std::string(content)));

    ::fuse_unmount(filesystem);
    ::fuse_destroy(filesystem);
}};

UTest event_loop{"the event loop serves a thread's requests and ends with the channel", tag{"libfuse"}, [] {
    ::alarm(60);
    Kernel kernel;
    int userdata = 7;
    auto* session = low_level_session(userdata);
    expect(fatal(session != nullptr));
    expect(fatal(eq(::fuse_session_mount(session, kernel.mountpoint().c_str()), 0)));
    std::thread server([session] { ::fuse_session_loop(session); });
    kernel.send_init();
    const auto init = kernel.reply();
    kernel.send(FUSE_LOOKUP, 1, "hello", 6);
    const auto found = kernel.reply();
    kernel.hang_up();
    server.join();
    expect(eq(init.error, 0));
    expect(eq(found.as<fuse_entry_out>().nodeid, 2u));
    ::fuse_session_destroy(session);
}};

UTest multithreaded_settings{"a loop configuration and the character device session", tag{"libfuse"}, [] {
    auto* config = ::fuse_loop_cfg_create();
    expect(fatal(config != nullptr));
    ::fuse_loop_cfg_set_max_threads(config, 4);
    ::fuse_loop_cfg_set_clone_fd(config, 0);
    ::fuse_loop_cfg_destroy(config);

    static char program[] = "test";
    static char* argv[] = {program};
    ::fuse_args args = FUSE_ARGS_INIT(1, argv);
    const char* device[] = {"DEVNAME=mwrap"};
    ::cuse_info info{};
    info.dev_info_argc = 1;
    info.dev_info_argv = device;
    ::cuse_lowlevel_ops operations{};
    auto* session = ::cuse_lowlevel_new(&args, &info, &operations, nullptr);
    expect(session != nullptr);
    if (session != nullptr) ::fuse_session_destroy(session);
    ::fuse_opt_free_args(&args);
}};
