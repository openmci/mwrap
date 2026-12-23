// libnl through the module, without privileges: addresses and messages, the loopback interface and its
// addresses as the kernel reports them, generic netlink, socket diagnosis, the object types of links and
// queueing disciplines, and the parsers of classifier expressions and packet locations. Changing an
// interface needs CAP_NET_ADMIN; the test checks the refusal.
#include <arpa/inet.h>
#include <cerrno>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <linux/genetlink.h>
#include <linux/netlink.h>
#include <linux/rtnetlink.h>
#include <net/if.h>
#include <netinet/in.h>
#include <string>
#include <string_view>
#include <sys/socket.h>
#include <unistd.h>

#include <mwrap/libnl/macros.hpp>

import mcpplibs.mwrap.libnl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libnl::macros;
namespace adapted = mcpplibs::mwrap::libnl;

static_assert(macros::LIBNL_VER_MAJ == 3 && macros::LIBNL_VER_MIN == 12);
static_assert(macros::LIBNL_VER(3, 12) == macros::LIBNL_VER_NUM);
static_assert(macros::TC_HANDLE(1, 2) == 0x00010002u);
static_assert(macros::RTNL_REALM_FROM(0x00030004u) == 3 && macros::RTNL_REALM_TO(0x00030004u) == 4);

namespace {
// A connected netlink socket, closed with its scope.
struct Socket {
    nl_sock* sk = nl_socket_alloc();
    int error;
    explicit Socket(int protocol) : error{nl_connect(sk, protocol)} {}
    ~Socket() { nl_socket_free(sk); }
    operator nl_sock*() const { return sk; }
};
std::string text(const nl_addr* address) {
    char out[128];
    return nl_addr2str(address, out, sizeof out);
}
// The attributes of a message, written with the macros that jump on failure.
int put(nl_msg* message) {
    NLA_PUT_U32(message, 1, 0xdecafbad);
    NLA_PUT_STRING(message, 2, "mwrap");
    NLA_PUT_FLAG(message, 3);
    return 0;
nla_put_failure:
    return -1;
}
}  // namespace

UTest addresses{"addresses are parsed, printed and compared", tag{"api"}, [] {
    nl_addr* a = nullptr;
    nl_addr* b = nullptr;
    expect(fatal(eq(nl_addr_parse("10.1.2.3/24", AF_UNSPEC, &a), 0)));
    expect(eq(nl_addr_get_family(a), int{AF_INET}));
    expect(eq(nl_addr_get_prefixlen(a), 24u));
    expect(eq(nl_addr_get_len(a), 4u));
    expect(eq(text(a), std::string{"10.1.2.3/24"}));
    expect(fatal(eq(nl_addr_parse("10.1.2.200/24", AF_INET, &b), 0)));
    expect(nl_addr_cmp(a, b) != 0);
    expect(eq(nl_addr_cmp_prefix(a, b), 0));
    nl_addr_put(b);
    expect(fatal(eq(nl_addr_parse("fe80::1/64", AF_UNSPEC, &b), 0)));
    expect(eq(nl_addr_get_family(b), int{AF_INET6}));
    nl_addr_put(b);
    const int error = nl_addr_parse("not an address", AF_UNSPEC, &b);
    expect(error < 0);
    expect(!std::string_view{nl_geterror(error)}.empty());
    nl_addr_put(a);
    expect(eq(std::string_view{nl_geterror(macros::NLE_NOMEM)}, std::string_view{"Out of memory"}));
}};

UTest messages{"a message is built, walked and parsed", tag{"api"}, [] {
    nl_msg* message = nlmsg_alloc_simple(RTM_NEWLINK, NLM_F_REQUEST);
    expect(fatal(message != nullptr));
    expect(eq(put(message), 0));
    nlattr* nest = nla_nest_start(message, 4);
    expect(fatal(nest != nullptr));
    expect(eq(nla_put_u8(message, 1, 7), 0));
    expect(eq(nla_put_u16(message, 2, 8), 0));
    nla_nest_end(message, nest);

    nlmsghdr* header = nlmsg_hdr(message);
    expect(eq(int{header->nlmsg_type}, int{RTM_NEWLINK}));
    nlattr* found[5] = {};
    nla_policy policy[5] = {};
    policy[1].type = NLA_U32;
    policy[2].type = NLA_STRING;
    expect(fatal(eq(nlmsg_parse(header, 0, found, 4, policy), 0)));
    expect(fatal(found[1] != nullptr && found[2] != nullptr && found[4] != nullptr));
    expect(eq(nla_get_u32(found[1]), 0xdecafbadu));
    expect(eq(std::string_view{nla_get_string(found[2])}, std::string_view{"mwrap"}));
    expect(nla_get_flag(found[3]) != 0);

    int attributes = 0, nested = 0, left = 0;
    nlattr* attribute = nullptr;
    nlmsg_for_each_attr(attribute, header, 0, left) ++attributes;
    nla_for_each_nested(attribute, found[4], left) ++nested;
    expect(eq(attributes, 4));
    expect(eq(nested, 2));
    nlmsg_free(message);
}};

UTest lists{"the list functions and macros", tag{"api"}, [] {
    struct Item {
        int value;
        nl_list_head list;
    };
    NL_LIST_HEAD(head);
    expect(adapted::nl_list_empty(&head) != 0);
    Item one{1, {}}, two{2, {}};
    adapted::nl_list_add_tail(&one.list, &head);
    adapted::nl_list_add_tail(&two.list, &head);
    int sum = 0;
    Item* item = nullptr;
    nl_list_for_each_entry(item, &head, list) sum = sum * 10 + item->value;
    expect(eq(sum, 12));
    adapted::nl_list_del(&one.list);
    expect(nl_list_first_entry(&head, Item, list) == &two);
    adapted::nl_list_del(&two.list);
    expect(adapted::nl_list_empty(&head) != 0);
}};

UTest links{"the kernel reports the loopback interface", tag{"kernel"}, [] {
    Socket sk{NETLINK_ROUTE};
    expect(fatal(eq(sk.error, 0)));
    nl_cache* cache = nullptr;
    expect(fatal(eq(rtnl_link_alloc_cache(sk, AF_UNSPEC, &cache), 0)));
    expect(ge(nl_cache_nitems(cache), 1));
    rtnl_link* lo = rtnl_link_get_by_name(cache, "lo");
    expect(fatal(lo != nullptr));
    const int index = rtnl_link_get_ifindex(lo);
    expect(eq(index, static_cast<int>(if_nametoindex("lo"))));
    expect((rtnl_link_get_flags(lo) & IFF_LOOPBACK) != 0);
    expect(rtnl_link_get_mtu(lo) > 0u);
    char name[IF_NAMESIZE] = {};
    expect(rtnl_link_i2name(cache, index, name, sizeof name) != nullptr);
    expect(eq(std::string_view{name}, std::string_view{"lo"}));

    nl_cache* addresses = nullptr;
    expect(fatal(eq(rtnl_addr_alloc_cache(sk, &addresses), 0)));
    bool local = false;
    for (nl_object* o = nl_cache_get_first(addresses); o; o = nl_cache_get_next(o)) {
        rtnl_addr* address = reinterpret_cast<rtnl_addr*>(o);
        if (rtnl_addr_get_ifindex(address) == index && rtnl_addr_get_family(address) == AF_INET)
            local = local || text(rtnl_addr_get_local(address)) == "127.0.0.1/8";
    }
    expect(local) << "127.0.0.1/8 on lo";
    nl_cache* routes = nullptr;
    expect(eq(rtnl_route_alloc_cache(sk, AF_INET, 0, &routes), 0));

    if (geteuid() != 0) {
        rtnl_link* change = rtnl_link_alloc();
        rtnl_link_set_name(change, "mwrapnl0");
        expect(eq(rtnl_link_set_type(change, "dummy"), 0));
        expect(eq(rtnl_link_add(sk, change, NLM_F_CREATE), -macros::NLE_PERM));
        rtnl_link_put(change);
    }
    rtnl_link_put(lo);
    nl_cache_free(routes);
    nl_cache_free(addresses);
    nl_cache_free(cache);
}};

UTest generic{"generic netlink resolves its controller", tag{"kernel"}, [] {
    nl_sock* sk = nl_socket_alloc();
    expect(fatal(eq(genl_connect(sk), 0)));
    expect(eq(genl_ctrl_resolve(sk, "nlctrl"), int{GENL_ID_CTRL}));
    expect(eq(genl_ctrl_resolve(sk, "no such family"), -macros::NLE_OBJ_NOTFOUND));
    nl_cache* families = nullptr;
    expect(fatal(eq(genl_ctrl_alloc_cache(sk, &families), 0)));
    genl_family* control = genl_ctrl_search_by_name(families, "nlctrl");
    expect(fatal(control != nullptr));
    expect(eq(genl_family_get_id(control), static_cast<unsigned>(GENL_ID_CTRL)));
    genl_family_put(control);
    nl_cache_free(families);
    nl_socket_free(sk);
}};

UTest diagnosis{"socket diagnosis finds a listening socket", tag{"kernel"}, [] {
    const int listener = ::socket(AF_INET, SOCK_STREAM, 0);
    expect(fatal(listener >= 0));
    sockaddr_in address{};
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    socklen_t length = sizeof address;
    expect(eq(bind(listener, reinterpret_cast<sockaddr*>(&address), length), 0));
    expect(eq(listen(listener, 1), 0));
    expect(eq(getsockname(listener, reinterpret_cast<sockaddr*>(&address), &length), 0));

    nl_sock* sk = nl_socket_alloc();
    expect(fatal(eq(idiagnl_connect(sk), 0)));
    nl_cache* sockets = nullptr;
    constexpr int listening = 1 << 10;  // TCP_LISTEN
    const int error = idiagnl_msg_alloc_cache(sk, AF_INET, listening, &sockets);
    if (error == 0) {
        bool found = false;
        for (nl_object* o = nl_cache_get_first(sockets); o; o = nl_cache_get_next(o)) {
            idiagnl_msg* message = reinterpret_cast<idiagnl_msg*>(o);
            found = found || idiagnl_msg_get_sport(message) == address.sin_port;
        }
        expect(found);
        nl_cache_free(sockets);
    } else if (error == -macros::NLE_RANGE) {
        // libnl asks for a tcp_info at least as large as the C library's struct; an older kernel's is shorter.
        skip("this kernel's tcp_info is shorter than the C library's, and libnl refuses it");
    } else {
        expect(eq(error, -macros::NLE_OBJ_NOTFOUND)) << nl_geterror(error);
        skip("this kernel has no inet_diag");
    }
    nl_socket_free(sk);
    ::close(listener);
}};

UTest types{"link kinds and queueing disciplines are registered", tag{"api"}, [] {
    rtnl_link* link = rtnl_link_alloc();
    expect(fatal(eq(rtnl_link_set_type(link, "vlan"), 0)));
    expect(rtnl_link_is_vlan(link) != 0);
    expect(eq(rtnl_link_vlan_set_id(link, 42), 0));
    expect(eq(rtnl_link_vlan_get_id(link), 42));
    expect(adapted::nl_object_priv(macros::OBJ_CAST(link)) == static_cast<void*>(link));
    rtnl_link_put(link);
    link = rtnl_link_alloc();
    expect(eq(rtnl_link_set_type(link, "vxlan"), 0));
    expect(eq(rtnl_link_vxlan_set_id(link, 7), 0));
    std::uint32_t id = 0;
    expect(eq(rtnl_link_vxlan_get_id(link, &id), 0));
    expect(eq(id, 7u));
    rtnl_link_put(link);

    std::uint32_t handle = 0;
    expect(eq(rtnl_tc_str2handle("1:2", &handle), 0));
    expect(eq(handle, macros::TC_HANDLE(1, 2)));
    char name[32];
    expect(eq(std::string_view{rtnl_tc_handle2str(handle, name, sizeof name)}, std::string_view{"1:2"}));

    rtnl_qdisc* qdisc = rtnl_qdisc_alloc();
    expect(fatal(eq(rtnl_tc_set_kind(macros::TC_CAST(qdisc), "htb"), 0)));
    expect(eq(rtnl_htb_set_defcls(qdisc, 0x30), 0));
    expect(eq(rtnl_htb_get_defcls(qdisc), 0x30u));
    rtnl_qdisc_put(qdisc);
}};

UTest expressions{"classifier expressions and packet locations are parsed", tag{"api"}, [] {
    char directory[] = "/tmp/libnl-test-XXXXXX";
    expect(fatal(mkdtemp(directory) != nullptr));
    const std::string file = std::string{directory} + "/pktloc";
    std::FILE* out = std::fopen(file.c_str(), "w");
    expect(fatal(out != nullptr));
    std::fputs("# name       alignment  offset  mask  shift\nmwrap.version u8 net+0 0xF0 4\n", out);
    std::fclose(out);
    setenv("NLSYSCONFDIR", directory, 1);

    rtnl_pktloc* location = nullptr;
    expect(fatal(eq(rtnl_pktloc_lookup("mwrap.version", &location), 0)));
    expect(eq(int{location->offset}, 0));
    expect(eq(location->mask, 0xF0u));
    expect(eq(int{location->shift}, 4));
    rtnl_pktloc_put(location);
    expect(rtnl_pktloc_lookup("mwrap.nothing", &location) < 0);

    char* message = nullptr;
    rtnl_ematch_tree* tree = nullptr;
    expect(eq(rtnl_ematch_parse_expr("cmp(u8 at ip+0 mask 0xf0 eq 0x40) and mwrap.version eq 4", &message, &tree), 0))
        << (message ? message : "");
    expect(tree != nullptr);
    rtnl_ematch_tree_free(tree);
    tree = nullptr;
    expect(rtnl_ematch_parse_expr("cmp(u8 at", &message, &tree) < 0);
    expect(message != nullptr);
    std::free(message);
    rtnl_ematch_tree_free(tree);
    unsetenv("NLSYSCONFDIR");
    unlink(file.c_str());
    rmdir(directory);
}};

UTest other{"netfilter and XFRM objects keep what is set", tag{"api"}, [] {
    expect(eq(nl_ver_maj, 3));
    expect(eq(nl_ver_min, 12));
    nfnl_ct* connection = nfnl_ct_alloc();
    expect(fatal(connection != nullptr));
    nfnl_ct_set_proto(connection, IPPROTO_UDP);
    nfnl_ct_set_zone(connection, 9);
    expect(eq(int{nfnl_ct_get_proto(connection)}, int{IPPROTO_UDP}));
    expect(eq(int{nfnl_ct_get_zone(connection)}, 9));
    nfnl_ct_put(connection);
    xfrmnl_sa* association = xfrmnl_sa_alloc();
    expect(fatal(association != nullptr));
    expect(eq(xfrmnl_sa_set_spi(association, 0x1234), 0));
    expect(eq(xfrmnl_sa_get_spi(association), 0x1234));
    xfrmnl_sa_put(association);
}};
