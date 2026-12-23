// io_uring through the module: requests prepared, submitted to the kernel and reaped. A kernel that has
// no io_uring or forbids it (-ENOSYS, -EPERM) skips the cases that need a ring; the preparation of
// requests is checked on any kernel.
#include <cerrno>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <string>
#include <string_view>
#include <sys/eventfd.h>
#include <sys/mman.h>
#include <sys/poll.h>
#include <sys/socket.h>
#include <unistd.h>

#include <mwrap/liburing/macros.hpp>

import mcpplibs.mwrap.liburing;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::liburing::macros;

static_assert(macros::IO_URING_VERSION_MAJOR == 2 && macros::IO_URING_VERSION_MINOR == 15);
static_assert(macros::IOSQE_FIXED_FILE == (1u << IOSQE_FIXED_FILE_BIT));
static_assert(macros::IOSQE_IO_LINK == (1u << IOSQE_IO_LINK_BIT));
static_assert(!macros::IO_URING_CHECK_VERSION(2, 15) && macros::IO_URING_CHECK_VERSION(2, 16));
static_assert(IORING_OP_NOP == 0 && IORING_OP_READV == 1);

namespace {
// An io_uring that is closed with its scope; `skipped` says that this kernel refuses io_uring.
struct Ring {
    io_uring ring{};
    int error;
    explicit Ring(unsigned flags = 0) : error{io_uring_queue_init(8, &ring, flags)} {}
    ~Ring() {
        if (error == 0) io_uring_queue_exit(&ring);
    }
    bool refused() const { return error == -ENOSYS || error == -EPERM; }
    // Submits what is prepared and gives the result of the next completion, which it consumes.
    int next(std::uint64_t* user_data = nullptr) {
        io_uring_submit(&ring);
        io_uring_cqe* cqe = nullptr;
        const int waited = io_uring_wait_cqe(&ring, &cqe);
        if (waited < 0) return waited;
        if (user_data) *user_data = io_uring_cqe_get_data64(cqe);
        const int result = cqe->res;
        io_uring_cqe_seen(&ring, cqe);
        return result;
    }
};
struct Fd {
    int fd;
    ~Fd() { if (fd >= 0) ::close(fd); }
};
}  // namespace

#define NEED_RING(r)                                                         \
    if ((r).refused()) { skip("this kernel refuses io_uring"); return; }     \
    expect(fatal(eq((r).error, 0))) << "io_uring_queue_init"

UTest prepare{"preparing a request fills its entry", tag{"api"}, [] {
    io_uring_sqe sqe{};
    char buffer[16];
    io_uring_prep_read(&sqe, 5, buffer, sizeof buffer, 4096);
    io_uring_sqe_set_data64(&sqe, 42);
    io_uring_sqe_set_flags(&sqe, macros::IOSQE_IO_LINK);
    expect(eq(int{sqe.opcode}, int{IORING_OP_READ}));
    expect(eq(sqe.fd, 5));
    expect(eq(sqe.len, 16u));
    expect(eq(sqe.off, 4096u));
    expect(eq(sqe.addr, uring_ptr_to_u64(buffer)));
    expect(eq(sqe.user_data, 42u));
    expect(eq(int{sqe.flags}, int{macros::IOSQE_IO_LINK}));

    __kernel_timespec ts{1, 500};
    io_uring_prep_timeout(&sqe, &ts, 3, macros::IORING_TIMEOUT_ABS);
    expect(eq(int{sqe.opcode}, int{IORING_OP_TIMEOUT}));
    expect(eq(sqe.off, 3u));
    expect(eq(sqe.timeout_flags, static_cast<unsigned>(macros::IORING_TIMEOUT_ABS)));
}};

UTest nops{"submitted requests complete with their user data", tag{"ring"}, [] {
    Ring r;
    NEED_RING(r);
    for (std::uint64_t i = 1; i <= 4; ++i) {
        io_uring_sqe* sqe = io_uring_get_sqe(&r.ring);
        expect(fatal(sqe != nullptr));
        io_uring_prep_nop(sqe);
        io_uring_sqe_set_data64(sqe, i * 10);
    }
    expect(eq(io_uring_sq_ready(&r.ring), 4u));
    expect(eq(io_uring_submit_and_wait(&r.ring, 4), 4));
    expect(eq(io_uring_cq_ready(&r.ring), 4u));
    std::uint64_t sum = 0;
    unsigned head = 0, seen = 0;
    io_uring_cqe* cqe = nullptr;
    io_uring_for_each_cqe(&r.ring, head, cqe) {
        expect(eq(cqe->res, 0));
        sum += io_uring_cqe_get_data64(cqe);
        ++seen;
    }
    io_uring_cq_advance(&r.ring, seen);
    expect(eq(seen, 4u));
    expect(eq(sum, 100u));
    expect(eq(io_uring_cq_ready(&r.ring), 0u));
}};

UTest file{"a write and a read of an anonymous file, linked", tag{"ring"}, [] {
    Ring r;
    NEED_RING(r);
    Fd file{memfd_create("liburing-test", 0)};
    expect(fatal(file.fd >= 0));
    const std::string text = "written and read back through io_uring";
    char back[64] = {};
    io_uring_sqe* sqe = io_uring_get_sqe(&r.ring);
    io_uring_prep_write(sqe, file.fd, text.data(), static_cast<unsigned>(text.size()), 0);
    io_uring_sqe_set_flags(sqe, macros::IOSQE_IO_LINK);
    sqe = io_uring_get_sqe(&r.ring);
    io_uring_prep_read(sqe, file.fd, back, sizeof back, 0);
    expect(eq(r.next(), static_cast<int>(text.size())));
    expect(eq(r.next(), static_cast<int>(text.size())));
    expect(eq(std::string_view{back}, std::string_view{text}));
}};

UTest registered{"a registered file and a registered buffer", tag{"ring"}, [] {
    Ring r;
    NEED_RING(r);
    Fd file{memfd_create("liburing-test", 0)};
    expect(fatal(file.fd >= 0));
    expect(eq(::write(file.fd, "0123456789", 10), 10));
    alignas(4096) static char page[4096];
    const iovec vector{page, sizeof page};
    const int registered = io_uring_register_buffers(&r.ring, &vector, 1);
    if (registered == -ENOMEM) { skip("no locked memory left for a registered buffer"); return; }
    expect(fatal(eq(registered, 0)));
    expect(fatal(eq(io_uring_register_files(&r.ring, &file.fd, 1), 0)));
    io_uring_sqe* sqe = io_uring_get_sqe(&r.ring);
    io_uring_prep_read_fixed(sqe, 0, page, 4, 3, 0);
    io_uring_sqe_set_flags(sqe, macros::IOSQE_FIXED_FILE);
    expect(eq(r.next(), 4));
    expect(eq(std::string_view{page, 4}, std::string_view{"3456"}));
    expect(eq(io_uring_unregister_files(&r.ring), 0));
    expect(eq(io_uring_unregister_buffers(&r.ring), 0));
}};

UTest timeout{"a timeout expires, and a waiting request is cancelled", tag{"ring"}, [] {
    Ring r;
    NEED_RING(r);
    __kernel_timespec brief{0, 5'000'000};
    io_uring_sqe* sqe = io_uring_get_sqe(&r.ring);
    io_uring_prep_timeout(sqe, &brief, 0, 0);
    expect(eq(r.next(), -ETIME));

    Fd event{eventfd(0, 0)};
    expect(fatal(event.fd >= 0));
    sqe = io_uring_get_sqe(&r.ring);
    io_uring_prep_poll_add(sqe, event.fd, POLLIN);
    io_uring_sqe_set_data64(sqe, 1);
    expect(eq(io_uring_submit(&r.ring), 1));
    sqe = io_uring_get_sqe(&r.ring);
    io_uring_prep_cancel64(sqe, 1, 0);
    io_uring_sqe_set_data64(sqe, 2);
    int results[3] = {};
    for (int i = 0; i < 2; ++i) {
        std::uint64_t which = 0;
        const int result = r.next(&which);
        expect(fatal(which == 1 || which == 2));
        results[which] = result;
    }
    expect(eq(results[1], -ECANCELED));
    expect(eq(results[2], 0));
}};

namespace {
// One message over a socket pair, received into a buffer the kernel picks from group 7.
void send_and_receive(Ring& r, int from, int to, char (*storage)[32]) {
    io_uring_sqe* sqe = io_uring_get_sqe(&r.ring);
    io_uring_prep_send(sqe, from, "ping", 4, 0);
    expect(eq(r.next(), 4));
    sqe = io_uring_get_sqe(&r.ring);
    io_uring_prep_recv(sqe, to, nullptr, 0, 0);
    io_uring_sqe_set_flags(sqe, macros::IOSQE_BUFFER_SELECT);
    io_uring_sqe_set_buf_group(sqe, 7);
    expect(eq(io_uring_submit(&r.ring), 1));
    io_uring_cqe* cqe = nullptr;
    expect(fatal(eq(io_uring_wait_cqe(&r.ring, &cqe), 0)));
    expect(eq(cqe->res, 4));
    expect(fatal((cqe->flags & macros::IORING_CQE_F_BUFFER) != 0));
    const unsigned id = cqe->flags >> macros::IORING_CQE_BUFFER_SHIFT;
    expect(fatal(id < 4));
    expect(eq(std::string_view{storage[id], 4}, std::string_view{"ping"}));
    io_uring_cqe_seen(&r.ring, cqe);
}
}  // namespace

UTest sockets{"send and receive over a socket pair into a provided buffer", tag{"ring"}, [] {
    static char storage[4][32];
    Ring r;
    NEED_RING(r);
    int pair[2];
    expect(fatal(eq(socketpair(AF_UNIX, SOCK_STREAM, 0, pair), 0)));
    Fd left{pair[0]}, right{pair[1]};
    io_uring_sqe* sqe = io_uring_get_sqe(&r.ring);
    io_uring_prep_provide_buffers(sqe, storage, sizeof storage[0], 4, 7, 0);
    expect(eq(r.next(), 0));
    send_and_receive(r, left.fd, right.fd, storage);
}};

UTest buffer_ring{"send and receive with a buffer ring", tag{"ring"}, [] {
    static char storage[4][32];
    Ring r;
    NEED_RING(r);
    int pair[2];
    expect(fatal(eq(socketpair(AF_UNIX, SOCK_STREAM, 0, pair), 0)));
    Fd left{pair[0]}, right{pair[1]};
    int error = 0;
    io_uring_buf_ring* buffers = io_uring_setup_buf_ring(&r.ring, 4, 7, 0, &error);
    // Kernels before 5.19 have none, and some later distribution kernels refuse the registration too.
    if (!buffers && error == -EINVAL) { skip("this kernel refuses to register a buffer ring"); return; }
    expect(fatal(buffers != nullptr));
    for (int i = 0; i < 4; ++i)
        io_uring_buf_ring_add(buffers, storage[i], sizeof storage[i], static_cast<unsigned short>(i),
                              io_uring_buf_ring_mask(4), i);
    io_uring_buf_ring_advance(buffers, 4);
    send_and_receive(r, left.fd, right.fd, storage);
    expect(eq(io_uring_free_buf_ring(&r.ring, buffers, 4, 7), 0));
}};

UTest probe{"the probe reports the operations, the version is the headers'", tag{"api"}, [] {
    expect(eq(io_uring_major_version(), macros::IO_URING_VERSION_MAJOR));
    expect(eq(io_uring_minor_version(), macros::IO_URING_VERSION_MINOR));
    expect(!io_uring_check_version(2, 15));
    expect(io_uring_check_version(3, 0));
    Ring r;
    NEED_RING(r);
    io_uring_probe* probed = io_uring_get_probe_ring(&r.ring);
    expect(fatal(probed != nullptr));
    expect(eq(io_uring_opcode_supported(probed, IORING_OP_NOP), 1));
    expect(eq(io_uring_opcode_supported(probed, IORING_OP_LAST), 0));
    io_uring_free_probe(probed);
}};

UTest barriers{"the barrier functions of <liburing/barrier.h>", tag{"api"}, [] {
    unsigned word = 1;
    io_uring_smp_store_release(&word, 2u);
    expect(eq(io_uring_smp_load_acquire(&word), 2u));
    IO_URING_WRITE_ONCE(word, 3u);
    io_uring_smp_mb();
    expect(eq(IO_URING_READ_ONCE(word), 3u));
}};
