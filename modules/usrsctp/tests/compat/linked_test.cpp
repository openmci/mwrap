// compat.usrsctp through its header: the stack starts, a socket is made and closed, the stack ends.
#include <usrsctp.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
int discard(void*, void*, size_t, uint8_t, uint8_t) { return 0; }  // AF_CONN needs an output callback
}  // namespace

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    usrsctp_init(0, discard, nullptr);
    struct socket* so = usrsctp_socket(AF_CONN, SOCK_STREAM, IPPROTO_SCTP, nullptr, nullptr, 0, nullptr);
    expect(so != nullptr);
    if (so != nullptr) usrsctp_close(so);
    int result = -1;
    for (int i = 0; i < 1000000 && result != 0; ++i) result = usrsctp_finish();
    expect(eq(result, 0));
}};
