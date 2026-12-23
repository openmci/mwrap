// compat.nng through its headers: a request and its reply over inproc.
#include <nng/http.h>
#include <nng/nng.h>

#include <cstddef>
#include <cstring>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.nng answers a request", tag{"compat"}, [] {
    expect(fatal(eq(static_cast<int>(nng_init(nullptr)), 0)));
    nng_socket replier = NNG_SOCKET_INITIALIZER;
    nng_socket requester = NNG_SOCKET_INITIALIZER;
    expect(eq(nng_rep0_open(&replier), 0));
    expect(eq(nng_req0_open(&requester), 0));
    expect(eq(nng_listen(replier, "inproc://mwrap-nng-compat", nullptr, 0), 0));
    expect(eq(nng_dial(requester, "inproc://mwrap-nng-compat", nullptr, 0), 0));
    expect(eq(nng_send(requester, "ping", 4, 0), 0));
    char buffer[8]{};
    std::size_t size = sizeof(buffer);
    expect(eq(nng_recv(replier, buffer, &size, 0), 0));
    expect(size == 4 && std::memcmp(buffer, "ping", 4) == 0);
    nng_socket_close(requester);
    nng_socket_close(replier);
    nng_fini();
}};
