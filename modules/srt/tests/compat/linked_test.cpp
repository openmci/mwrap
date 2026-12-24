// compat.srt through its header: the library starts, opens a socket and closes it.
#include <srt/srt.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    expect(eq(srt_startup() >= 0, true));
    const SRTSOCKET socket = srt_create_socket();
    expect(ne(socket, SRT_INVALID_SOCK));
    expect(eq(static_cast<int>(srt_getsockstate(socket)), static_cast<int>(SRTS_INIT)));
    int latency = 0, size = sizeof latency;
    expect(eq(srt_getsockflag(socket, SRTO_LATENCY, &latency, &size), 0));
    expect(eq(latency, SRT_LIVE_DEF_LATENCY_MS));
    expect(eq(srt_close(socket), 0));
    srt_cleanup();
}};
