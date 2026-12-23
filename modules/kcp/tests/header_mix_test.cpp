// <ikcp.h>, the kept header and the module in one unit.
#include <ikcp.h>
#include <mwrap/kcp/macros.hpp>

import mcpplibs.mwrap.kcp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest kcp_header_mix{"the header and the module together", tag{"header mix"}, [] {
    ikcpcb* kcp = ikcp_create(1, nullptr);
    expect(fatal(kcp != nullptr));
    expect(IQUEUE_IS_EMPTY(&kcp->snd_queue));
    ikcp_release(kcp);
}};
