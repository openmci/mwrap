// compat.liburing through <liburing.h>: the built library and the headers configure would write.
#include <cerrno>
#include <liburing.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.liburing submits a request and reaps it", tag{"compat"}, [] {
    expect(eq(io_uring_major_version(), 2));
    expect(eq(io_uring_minor_version(), 15));
    io_uring ring{};
    const int error = io_uring_queue_init(2, &ring, 0);
    if (error == -ENOSYS || error == -EPERM) { skip("this kernel refuses io_uring"); return; }
    expect(fatal(eq(error, 0)));
    io_uring_sqe* sqe = io_uring_get_sqe(&ring);
    expect(fatal(sqe != nullptr));
    io_uring_prep_nop(sqe);
    expect(eq(io_uring_submit_and_wait(&ring, 1), 1));
    io_uring_cqe* cqe = nullptr;
    expect(fatal(eq(io_uring_peek_cqe(&ring, &cqe), 0)));
    expect(eq(cqe->res, 0));
    io_uring_cqe_seen(&ring, cqe);
    io_uring_queue_exit(&ring);
}};
