// <liburing.h>, the kept header and the module in one unit.
#include <liburing.h>

#include <mwrap/liburing/macros.hpp>

import mcpplibs.mwrap.liburing;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the header and the module describe the same request", tag{"api"}, [] {
    io_uring_sqe sqe{};
    io_uring_prep_nop(&sqe);
    io_uring_sqe_set_data64(&sqe, 9);
    expect(eq(int{sqe.opcode}, int{IORING_OP_NOP}));
    expect(eq(sqe.user_data, 9u));
    expect(eq(io_uring_major_version(), IO_URING_VERSION_MAJOR));
}};
