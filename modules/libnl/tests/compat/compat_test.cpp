// compat.libnl through <netlink/...>.
#include <linux/genetlink.h>
#include <netlink/genl/ctrl.h>
#include <netlink/genl/genl.h>
#include <netlink/netlink.h>
#include <netlink/route/link.h>
#include <netlink/route/link/vlan.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libnl talks to the kernel and knows the link kinds", tag{"compat"}, [] {
    nl_sock* sk = nl_socket_alloc();
    expect(fatal(sk != nullptr));
    expect(eq(genl_connect(sk), 0));
    expect(eq(genl_ctrl_resolve(sk, "nlctrl"), int{GENL_ID_CTRL}));
    nl_socket_free(sk);
    rtnl_link* link = rtnl_link_alloc();
    expect(eq(rtnl_link_set_type(link, "vlan"), 0));
    expect(rtnl_link_is_vlan(link) != 0);
    rtnl_link_put(link);
}};
