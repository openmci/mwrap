// The kept header, netlink headers and the module in one unit.
#include <netlink/msg.h>
#include <netlink/netlink.h>

#include <mwrap/libnl/macros.hpp>

import mcpplibs.mwrap.libnl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the headers and the module describe the same message", tag{"api"}, [] {
    nl_msg* message = nlmsg_alloc();
    expect(fatal(message != nullptr));
    expect(eq(nla_put_u32(message, 1, 5), 0));
    int count = 0, left = 0;
    nlattr* attribute = nullptr;
    nlmsg_for_each_attr(attribute, nlmsg_hdr(message), 0, left) ++count;
    expect(eq(count, 1));
    nlmsg_free(message);
}};
