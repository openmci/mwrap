// mcpplibs.mwrap.libnl.macros — the constants of libnl's headers and its computing macros as functions, under
// their original names in mcpplibs::mwrap::libnl::macros (a named module cannot export a macro).
module;
#include <cstddef>
#include <cstdint>
#include <netinet/in.h>
#include <linux/if_bridge.h>
#include <netlink/addr.h>
#include <netlink/attr.h>
#include <netlink/cache-api.h>
#include <netlink/cache.h>
#include <netlink/data.h>
#include <netlink/errno.h>
#include <netlink/handlers.h>
#include <netlink/hash.h>
#include <netlink/hashtable.h>
#include <netlink/list.h>
#include <netlink/msg.h>
#include <netlink/netlink-compat.h>
#include <netlink/netlink-kernel.h>
#include <netlink/netlink.h>
#include <netlink/object-api.h>
#include <netlink/object.h>
#include <netlink/socket.h>
#include <netlink/types.h>
#include <netlink/utils.h>
#include <netlink/version.h>
#include <netlink/fib_lookup/lookup.h>
#include <netlink/fib_lookup/request.h>
#include <netlink/genl/ctrl.h>
#include <netlink/genl/family.h>
#include <netlink/genl/genl.h>
#include <netlink/genl/mngt.h>
#include <netlink/idiag/idiagnl.h>
#include <netlink/idiag/meminfo.h>
#include <netlink/idiag/msg.h>
#include <netlink/idiag/req.h>
#include <netlink/idiag/vegasinfo.h>
#include <netlink/netfilter/ct.h>
#include <netlink/netfilter/exp.h>
#include <netlink/netfilter/log.h>
#include <netlink/netfilter/log_msg.h>
#include <netlink/netfilter/netfilter.h>
#include <netlink/netfilter/nfnl.h>
#include <netlink/netfilter/queue.h>
#include <netlink/netfilter/queue_msg.h>
#include <netlink/route/action.h>
#include <netlink/route/addr.h>
#include <netlink/route/class.h>
#include <netlink/route/classifier.h>
#include <netlink/route/link.h>
#include <netlink/route/mdb.h>
#include <netlink/route/neighbour.h>
#include <netlink/route/neightbl.h>
#include <netlink/route/netconf.h>
#include <netlink/route/nexthop.h>
#include <netlink/route/nh.h>
#include <netlink/route/pktloc.h>
#include <netlink/route/qdisc.h>
#include <netlink/route/route.h>
#include <netlink/route/rtnl.h>
#include <netlink/route/rule.h>
#include <netlink/route/tc-api.h>
#include <netlink/route/tc.h>
#include <netlink/route/act/gact.h>
#include <netlink/route/act/mirred.h>
#include <netlink/route/act/nat.h>
#include <netlink/route/act/skbedit.h>
#include <netlink/route/act/vlan.h>
#include <netlink/route/cls/basic.h>
#include <netlink/route/cls/cgroup.h>
#include <netlink/route/cls/ematch.h>
#include <netlink/route/cls/flower.h>
#include <netlink/route/cls/fw.h>
#include <netlink/route/cls/matchall.h>
#include <netlink/route/cls/police.h>
#include <netlink/route/cls/u32.h>
#include <netlink/route/cls/ematch/cmp.h>
#include <netlink/route/cls/ematch/meta.h>
#include <netlink/route/cls/ematch/nbyte.h>
#include <netlink/route/cls/ematch/text.h>
#include <netlink/route/link/api.h>
#include <netlink/route/link/bonding.h>
#include <netlink/route/link/bridge_info.h>
#include <netlink/route/link/bridge.h>
#include <netlink/route/link/can.h>
#include <netlink/route/link/geneve.h>
#include <netlink/route/link/inet.h>
#include <netlink/route/link/inet6.h>
#include <netlink/route/link/info-api.h>
#include <netlink/route/link/ip6gre.h>
#include <netlink/route/link/ip6tnl.h>
#include <netlink/route/link/ip6vti.h>
#include <netlink/route/link/ipgre.h>
#include <netlink/route/link/ipip.h>
#include <netlink/route/link/ipvlan.h>
#include <netlink/route/link/ipvti.h>
#include <netlink/route/link/macsec.h>
#include <netlink/route/link/macvlan.h>
#include <netlink/route/link/macvtap.h>
#include <netlink/route/link/ppp.h>
#include <netlink/route/link/sit.h>
#include <netlink/route/link/sriov.h>
#include <netlink/route/link/team.h>
#include <netlink/route/link/veth.h>
#include <netlink/route/link/vlan.h>
#include <netlink/route/link/vrf.h>
#include <netlink/route/link/vxlan.h>
#include <netlink/route/link/xfrmi.h>
#include <netlink/route/qdisc/cbq.h>
#include <netlink/route/qdisc/dsmark.h>
#include <netlink/route/qdisc/fifo.h>
#include <netlink/route/qdisc/fq_codel.h>
#include <netlink/route/qdisc/hfsc.h>
#include <netlink/route/qdisc/htb.h>
#include <netlink/route/qdisc/mqprio.h>
#include <netlink/route/qdisc/netem.h>
#include <netlink/route/qdisc/plug.h>
#include <netlink/route/qdisc/prio.h>
#include <netlink/route/qdisc/red.h>
#include <netlink/route/qdisc/sfq.h>
#include <netlink/route/qdisc/tbf.h>
#include <netlink/xfrm/ae.h>
#include <netlink/xfrm/lifetime.h>
#include <netlink/xfrm/sa.h>
#include <netlink/xfrm/selector.h>
#include <netlink/xfrm/sp.h>
#include <netlink/xfrm/template.h>

namespace mwrap_libnl_capture {
inline constexpr auto value_ARPHRD_INFINIBAND = (ARPHRD_INFINIBAND);
inline constexpr auto value_ETH_P_EDP2 = (ETH_P_EDP2);
inline constexpr auto value_ETH_P_HDLC = (ETH_P_HDLC);
inline constexpr auto value_ETH_P_MPLS_MC = (ETH_P_MPLS_MC);
inline constexpr auto value_ETH_P_MPLS_UC = (ETH_P_MPLS_UC);
inline constexpr auto value_HAVE_LITTLE_ENDIAN = (HAVE_LITTLE_ENDIAN);
inline constexpr auto value_IDIAGNL_SS_ALL = (IDIAGNL_SS_ALL);
inline constexpr auto value_IDIAG_DCCPDIAG_GETSOCK = (IDIAG_DCCPDIAG_GETSOCK);
inline constexpr auto value_IDIAG_GETSOCK_MAX = (IDIAG_GETSOCK_MAX);
inline constexpr auto value_IDIAG_SK_MEMINFO_BACKLOG = (IDIAG_SK_MEMINFO_BACKLOG);
inline constexpr auto value_IDIAG_SK_MEMINFO_FWD_ALLOC = (IDIAG_SK_MEMINFO_FWD_ALLOC);
inline constexpr auto value_IDIAG_SK_MEMINFO_OPTMEM = (IDIAG_SK_MEMINFO_OPTMEM);
inline constexpr auto value_IDIAG_SK_MEMINFO_RCVBUF = (IDIAG_SK_MEMINFO_RCVBUF);
inline constexpr auto value_IDIAG_SK_MEMINFO_RMEM_ALLOC = (IDIAG_SK_MEMINFO_RMEM_ALLOC);
inline constexpr auto value_IDIAG_SK_MEMINFO_SNDBUF = (IDIAG_SK_MEMINFO_SNDBUF);
inline constexpr auto value_IDIAG_SK_MEMINFO_VARS = (IDIAG_SK_MEMINFO_VARS);
inline constexpr auto value_IDIAG_SK_MEMINFO_WMEM_ALLOC = (IDIAG_SK_MEMINFO_WMEM_ALLOC);
inline constexpr auto value_IDIAG_SK_MEMINFO_WMEM_QUEUED = (IDIAG_SK_MEMINFO_WMEM_QUEUED);
inline constexpr auto value_IDIAG_SS_ALL = (IDIAG_SS_ALL);
inline constexpr auto value_IDIAG_TCPDIAG_GETSOCK = (IDIAG_TCPDIAG_GETSOCK);
inline constexpr auto value_IDIAG_TIMER_KEEPALIVE = (IDIAG_TIMER_KEEPALIVE);
inline constexpr auto value_IDIAG_TIMER_OFF = (IDIAG_TIMER_OFF);
inline constexpr auto value_IDIAG_TIMER_ON = (IDIAG_TIMER_ON);
inline constexpr auto value_IDIAG_TIMER_PERSIST = (IDIAG_TIMER_PERSIST);
inline constexpr auto value_IDIAG_TIMER_TIMEWAIT = (IDIAG_TIMER_TIMEWAIT);
inline constexpr auto value_IDIAG_TIMER_UNKNOWN = (IDIAG_TIMER_UNKNOWN);
inline constexpr auto value_IFNAMSIZ = (IFNAMSIZ);
inline constexpr auto value_LIBNL_AGE = (LIBNL_AGE);
inline constexpr auto value_LIBNL_CURRENT = (LIBNL_CURRENT);
inline constexpr auto value_LIBNL_REVISION = (LIBNL_REVISION);
inline constexpr auto value_LIBNL_STRING = (LIBNL_STRING);
inline constexpr auto value_LIBNL_VERSION = (LIBNL_VERSION);
inline constexpr auto value_LIBNL_VER_MAJ = (LIBNL_VER_MAJ);
inline constexpr auto value_LIBNL_VER_MIC = (LIBNL_VER_MIC);
inline constexpr auto value_LIBNL_VER_MIN = (LIBNL_VER_MIN);
inline constexpr auto value_LIBNL_VER_NUM = (LIBNL_VER_NUM);
inline constexpr auto value_MAXDIST = (MAXDIST);
inline constexpr auto value_NFNL_HDRLEN = (NFNL_HDRLEN);
inline constexpr auto value_NLA_TYPE_MAX = (NLA_TYPE_MAX);
inline constexpr auto value_NLE_AF_MISMATCH = (NLE_AF_MISMATCH);
inline constexpr auto value_NLE_AF_NOSUPPORT = (NLE_AF_NOSUPPORT);
inline constexpr auto value_NLE_AGAIN = (NLE_AGAIN);
inline constexpr auto value_NLE_ATTRSIZE = (NLE_ATTRSIZE);
inline constexpr auto value_NLE_BAD_SOCK = (NLE_BAD_SOCK);
inline constexpr auto value_NLE_BUSY = (NLE_BUSY);
inline constexpr auto value_NLE_DUMP_INTR = (NLE_DUMP_INTR);
inline constexpr auto value_NLE_EXIST = (NLE_EXIST);
inline constexpr auto value_NLE_FAILURE = (NLE_FAILURE);
inline constexpr auto value_NLE_HOSTUNREACH = (NLE_HOSTUNREACH);
inline constexpr auto value_NLE_IMMUTABLE = (NLE_IMMUTABLE);
inline constexpr auto value_NLE_INTR = (NLE_INTR);
inline constexpr auto value_NLE_INVAL = (NLE_INVAL);
inline constexpr auto value_NLE_MAX = (NLE_MAX);
inline constexpr auto value_NLE_MISSING_ATTR = (NLE_MISSING_ATTR);
inline constexpr auto value_NLE_MSGSIZE = (NLE_MSGSIZE);
inline constexpr auto value_NLE_MSGTYPE_NOSUPPORT = (NLE_MSGTYPE_NOSUPPORT);
inline constexpr auto value_NLE_MSG_OVERFLOW = (NLE_MSG_OVERFLOW);
inline constexpr auto value_NLE_MSG_TOOSHORT = (NLE_MSG_TOOSHORT);
inline constexpr auto value_NLE_MSG_TRUNC = (NLE_MSG_TRUNC);
inline constexpr auto value_NLE_NETDOWN = (NLE_NETDOWN);
inline constexpr auto value_NLE_NOACCESS = (NLE_NOACCESS);
inline constexpr auto value_NLE_NOADDR = (NLE_NOADDR);
inline constexpr auto value_NLE_NOATTR = (NLE_NOATTR);
inline constexpr auto value_NLE_NOCACHE = (NLE_NOCACHE);
inline constexpr auto value_NLE_NODEV = (NLE_NODEV);
inline constexpr auto value_NLE_NOMEM = (NLE_NOMEM);
inline constexpr auto value_NLE_OBJ_MISMATCH = (NLE_OBJ_MISMATCH);
inline constexpr auto value_NLE_OBJ_NOTFOUND = (NLE_OBJ_NOTFOUND);
inline constexpr auto value_NLE_OPNOTSUPP = (NLE_OPNOTSUPP);
inline constexpr auto value_NLE_PARSE_ERR = (NLE_PARSE_ERR);
inline constexpr auto value_NLE_PERM = (NLE_PERM);
inline constexpr auto value_NLE_PKTLOC_FILE = (NLE_PKTLOC_FILE);
inline constexpr auto value_NLE_PROTO_MISMATCH = (NLE_PROTO_MISMATCH);
inline constexpr auto value_NLE_RANGE = (NLE_RANGE);
inline constexpr auto value_NLE_SEQ_MISMATCH = (NLE_SEQ_MISMATCH);
inline constexpr auto value_NLE_SRCRT_NOSUPPORT = (NLE_SRCRT_NOSUPPORT);
inline constexpr auto value_NLE_SUCCESS = (NLE_SUCCESS);
inline constexpr auto value_NL_ACT_MAX = (NL_ACT_MAX);
inline constexpr auto value_NL_ALLOCATED_SOCK = (NL_ALLOCATED_SOCK);
inline constexpr auto value_NL_AUTO_PID = (NL_AUTO_PID);
inline constexpr auto value_NL_AUTO_PORT = (NL_AUTO_PORT);
inline constexpr auto value_NL_AUTO_PROVIDE = (NL_AUTO_PROVIDE);
inline constexpr auto value_NL_AUTO_SEQ = (NL_AUTO_SEQ);
inline constexpr auto value_NL_CACHE_AF_ITER = (NL_CACHE_AF_ITER);
inline constexpr auto value_NL_CB_KIND_MAX = (NL_CB_KIND_MAX);
inline constexpr auto value_NL_CB_TYPE_MAX = (NL_CB_TYPE_MAX);
inline constexpr auto value_NL_DONTPAD = (NL_DONTPAD);
inline constexpr auto value_NL_DUMP_MAX = (NL_DUMP_MAX);
inline constexpr auto value_NL_MAX_HASH_ENTRIES = (NL_MAX_HASH_ENTRIES);
inline constexpr auto value_NL_PROB_MAX = (NL_PROB_MAX);
inline constexpr auto value_NL_PROB_MIN = (NL_PROB_MIN);
inline constexpr auto value_QDISC_PRIO_DEFAULT_BANDS = (QDISC_PRIO_DEFAULT_BANDS);
inline constexpr std::uint8_t value_QDISC_PRIO_DEFAULT_PRIOMAP[] = QDISC_PRIO_DEFAULT_PRIOMAP;
inline constexpr auto value_ROUTE_CACHE_CONTENT = (ROUTE_CACHE_CONTENT);
inline constexpr auto value_RTNL_BRIDGE_HWMODE_MAX = (RTNL_BRIDGE_HWMODE_MAX);
inline constexpr auto value_RTNL_BRIDGE_HWMODE_UNDEF = (RTNL_BRIDGE_HWMODE_UNDEF);
inline constexpr auto value_RTNL_BRIDGE_HWMODE_VEB = (RTNL_BRIDGE_HWMODE_VEB);
inline constexpr auto value_RTNL_BRIDGE_HWMODE_VEPA = (RTNL_BRIDGE_HWMODE_VEPA);
inline constexpr auto value_RTNL_EMATCH_PROGID = (RTNL_EMATCH_PROGID);
inline constexpr auto value_RTNL_GENEVE_ID_MAX = (RTNL_GENEVE_ID_MAX);
inline constexpr auto value_RTNL_LINK_BRIDGE_VLAN_BITMAP_LEN = (RTNL_LINK_BRIDGE_VLAN_BITMAP_LEN);
inline constexpr auto value_RTNL_LINK_BRIDGE_VLAN_BITMAP_MAX = (RTNL_LINK_BRIDGE_VLAN_BITMAP_MAX);
inline constexpr auto value_RTNL_LINK_GENEVE_F_COLLECT_METADATA = (RTNL_LINK_GENEVE_F_COLLECT_METADATA);
inline constexpr auto value_RTNL_LINK_STATS_MAX = (RTNL_LINK_STATS_MAX);
inline constexpr auto value_RTNL_LINK_VF_RATE_API_MAX = (RTNL_LINK_VF_RATE_API_MAX);
inline constexpr auto value_RTNL_LINK_VF_STATS_MAX = (RTNL_LINK_VF_STATS_MAX);
inline constexpr auto value_RTNL_REALM_MASK = (RTNL_REALM_MASK);
inline constexpr auto value_RTNL_TC_STATS_MAX = (RTNL_TC_STATS_MAX);
inline constexpr auto value_RTNL_TC_TYPE_MAX = (RTNL_TC_TYPE_MAX);
inline constexpr auto value_RTNL_VF_GUID_STR_LEN = (RTNL_VF_GUID_STR_LEN);
inline constexpr auto value_VLAN_PRIO_MAX = (VLAN_PRIO_MAX);
inline constexpr auto value_VXLAN_ID_MAX = (VXLAN_ID_MAX);
}  // namespace mwrap_libnl_capture

#undef ARPHRD_INFINIBAND
#undef ETH_P_EDP2
#undef ETH_P_HDLC
#undef ETH_P_MPLS_MC
#undef ETH_P_MPLS_UC
#undef HAVE_LITTLE_ENDIAN
#undef IDIAGNL_SS_ALL
#undef IDIAG_DCCPDIAG_GETSOCK
#undef IDIAG_GETSOCK_MAX
#undef IDIAG_SK_MEMINFO_BACKLOG
#undef IDIAG_SK_MEMINFO_FWD_ALLOC
#undef IDIAG_SK_MEMINFO_OPTMEM
#undef IDIAG_SK_MEMINFO_RCVBUF
#undef IDIAG_SK_MEMINFO_RMEM_ALLOC
#undef IDIAG_SK_MEMINFO_SNDBUF
#undef IDIAG_SK_MEMINFO_VARS
#undef IDIAG_SK_MEMINFO_WMEM_ALLOC
#undef IDIAG_SK_MEMINFO_WMEM_QUEUED
#undef IDIAG_SS_ALL
#undef IDIAG_TCPDIAG_GETSOCK
#undef IDIAG_TIMER_KEEPALIVE
#undef IDIAG_TIMER_OFF
#undef IDIAG_TIMER_ON
#undef IDIAG_TIMER_PERSIST
#undef IDIAG_TIMER_TIMEWAIT
#undef IDIAG_TIMER_UNKNOWN
#undef IFNAMSIZ
#undef LIBNL_AGE
#undef LIBNL_CURRENT
#undef LIBNL_REVISION
#undef LIBNL_STRING
#undef LIBNL_VERSION
#undef LIBNL_VER_MAJ
#undef LIBNL_VER_MIC
#undef LIBNL_VER_MIN
#undef LIBNL_VER_NUM
#undef MAXDIST
#undef NFNL_HDRLEN
#undef NLA_TYPE_MAX
#undef NLE_AF_MISMATCH
#undef NLE_AF_NOSUPPORT
#undef NLE_AGAIN
#undef NLE_ATTRSIZE
#undef NLE_BAD_SOCK
#undef NLE_BUSY
#undef NLE_DUMP_INTR
#undef NLE_EXIST
#undef NLE_FAILURE
#undef NLE_HOSTUNREACH
#undef NLE_IMMUTABLE
#undef NLE_INTR
#undef NLE_INVAL
#undef NLE_MAX
#undef NLE_MISSING_ATTR
#undef NLE_MSGSIZE
#undef NLE_MSGTYPE_NOSUPPORT
#undef NLE_MSG_OVERFLOW
#undef NLE_MSG_TOOSHORT
#undef NLE_MSG_TRUNC
#undef NLE_NETDOWN
#undef NLE_NOACCESS
#undef NLE_NOADDR
#undef NLE_NOATTR
#undef NLE_NOCACHE
#undef NLE_NODEV
#undef NLE_NOMEM
#undef NLE_OBJ_MISMATCH
#undef NLE_OBJ_NOTFOUND
#undef NLE_OPNOTSUPP
#undef NLE_PARSE_ERR
#undef NLE_PERM
#undef NLE_PKTLOC_FILE
#undef NLE_PROTO_MISMATCH
#undef NLE_RANGE
#undef NLE_SEQ_MISMATCH
#undef NLE_SRCRT_NOSUPPORT
#undef NLE_SUCCESS
#undef NL_ACT_MAX
#undef NL_ALLOCATED_SOCK
#undef NL_AUTO_PID
#undef NL_AUTO_PORT
#undef NL_AUTO_PROVIDE
#undef NL_AUTO_SEQ
#undef NL_CACHE_AF_ITER
#undef NL_CB_KIND_MAX
#undef NL_CB_TYPE_MAX
#undef NL_DONTPAD
#undef NL_DUMP_MAX
#undef NL_MAX_HASH_ENTRIES
#undef NL_PROB_MAX
#undef NL_PROB_MIN
#undef QDISC_PRIO_DEFAULT_BANDS
#undef QDISC_PRIO_DEFAULT_PRIOMAP
#undef ROUTE_CACHE_CONTENT
#undef RTNL_BRIDGE_HWMODE_MAX
#undef RTNL_BRIDGE_HWMODE_UNDEF
#undef RTNL_BRIDGE_HWMODE_VEB
#undef RTNL_BRIDGE_HWMODE_VEPA
#undef RTNL_EMATCH_PROGID
#undef RTNL_GENEVE_ID_MAX
#undef RTNL_LINK_BRIDGE_VLAN_BITMAP_LEN
#undef RTNL_LINK_BRIDGE_VLAN_BITMAP_MAX
#undef RTNL_LINK_GENEVE_F_COLLECT_METADATA
#undef RTNL_LINK_STATS_MAX
#undef RTNL_LINK_VF_RATE_API_MAX
#undef RTNL_LINK_VF_STATS_MAX
#undef RTNL_REALM_MASK
#undef RTNL_TC_STATS_MAX
#undef RTNL_TC_TYPE_MAX
#undef RTNL_VF_GUID_STR_LEN
#undef VLAN_PRIO_MAX
#undef VXLAN_ID_MAX

#undef LIBNL_VER
#undef NFNLMSG_TYPE
#undef NL_CAPABILITY_IS_USER_RESERVED
#undef OBJ_CAST
#undef REQUEST_CAST
#undef RTNL_MAKE_REALM
#undef RTNL_REALM_FROM
#undef RTNL_REALM_TO
#undef TC_CAST
#undef TC_HANDLE
#undef __nl_hash
#undef nl_init_list_head

export module mcpplibs.mwrap.libnl.macros;

export namespace mcpplibs::mwrap::libnl::macros {
inline constexpr auto ARPHRD_INFINIBAND = mwrap_libnl_capture::value_ARPHRD_INFINIBAND;
inline constexpr auto ETH_P_EDP2 = mwrap_libnl_capture::value_ETH_P_EDP2;
inline constexpr auto ETH_P_HDLC = mwrap_libnl_capture::value_ETH_P_HDLC;
inline constexpr auto ETH_P_MPLS_MC = mwrap_libnl_capture::value_ETH_P_MPLS_MC;
inline constexpr auto ETH_P_MPLS_UC = mwrap_libnl_capture::value_ETH_P_MPLS_UC;
inline constexpr auto HAVE_LITTLE_ENDIAN = mwrap_libnl_capture::value_HAVE_LITTLE_ENDIAN;
inline constexpr auto IDIAGNL_SS_ALL = mwrap_libnl_capture::value_IDIAGNL_SS_ALL;
inline constexpr auto IDIAG_DCCPDIAG_GETSOCK = mwrap_libnl_capture::value_IDIAG_DCCPDIAG_GETSOCK;
inline constexpr auto IDIAG_GETSOCK_MAX = mwrap_libnl_capture::value_IDIAG_GETSOCK_MAX;
inline constexpr auto IDIAG_SK_MEMINFO_BACKLOG = mwrap_libnl_capture::value_IDIAG_SK_MEMINFO_BACKLOG;
inline constexpr auto IDIAG_SK_MEMINFO_FWD_ALLOC = mwrap_libnl_capture::value_IDIAG_SK_MEMINFO_FWD_ALLOC;
inline constexpr auto IDIAG_SK_MEMINFO_OPTMEM = mwrap_libnl_capture::value_IDIAG_SK_MEMINFO_OPTMEM;
inline constexpr auto IDIAG_SK_MEMINFO_RCVBUF = mwrap_libnl_capture::value_IDIAG_SK_MEMINFO_RCVBUF;
inline constexpr auto IDIAG_SK_MEMINFO_RMEM_ALLOC = mwrap_libnl_capture::value_IDIAG_SK_MEMINFO_RMEM_ALLOC;
inline constexpr auto IDIAG_SK_MEMINFO_SNDBUF = mwrap_libnl_capture::value_IDIAG_SK_MEMINFO_SNDBUF;
inline constexpr auto IDIAG_SK_MEMINFO_VARS = mwrap_libnl_capture::value_IDIAG_SK_MEMINFO_VARS;
inline constexpr auto IDIAG_SK_MEMINFO_WMEM_ALLOC = mwrap_libnl_capture::value_IDIAG_SK_MEMINFO_WMEM_ALLOC;
inline constexpr auto IDIAG_SK_MEMINFO_WMEM_QUEUED = mwrap_libnl_capture::value_IDIAG_SK_MEMINFO_WMEM_QUEUED;
inline constexpr auto IDIAG_SS_ALL = mwrap_libnl_capture::value_IDIAG_SS_ALL;
inline constexpr auto IDIAG_TCPDIAG_GETSOCK = mwrap_libnl_capture::value_IDIAG_TCPDIAG_GETSOCK;
inline constexpr auto IDIAG_TIMER_KEEPALIVE = mwrap_libnl_capture::value_IDIAG_TIMER_KEEPALIVE;
inline constexpr auto IDIAG_TIMER_OFF = mwrap_libnl_capture::value_IDIAG_TIMER_OFF;
inline constexpr auto IDIAG_TIMER_ON = mwrap_libnl_capture::value_IDIAG_TIMER_ON;
inline constexpr auto IDIAG_TIMER_PERSIST = mwrap_libnl_capture::value_IDIAG_TIMER_PERSIST;
inline constexpr auto IDIAG_TIMER_TIMEWAIT = mwrap_libnl_capture::value_IDIAG_TIMER_TIMEWAIT;
inline constexpr auto IDIAG_TIMER_UNKNOWN = mwrap_libnl_capture::value_IDIAG_TIMER_UNKNOWN;
inline constexpr auto IFNAMSIZ = mwrap_libnl_capture::value_IFNAMSIZ;
inline constexpr auto LIBNL_AGE = mwrap_libnl_capture::value_LIBNL_AGE;
inline constexpr auto LIBNL_CURRENT = mwrap_libnl_capture::value_LIBNL_CURRENT;
inline constexpr auto LIBNL_REVISION = mwrap_libnl_capture::value_LIBNL_REVISION;
inline constexpr auto LIBNL_STRING = mwrap_libnl_capture::value_LIBNL_STRING;
inline constexpr auto LIBNL_VERSION = mwrap_libnl_capture::value_LIBNL_VERSION;
inline constexpr auto LIBNL_VER_MAJ = mwrap_libnl_capture::value_LIBNL_VER_MAJ;
inline constexpr auto LIBNL_VER_MIC = mwrap_libnl_capture::value_LIBNL_VER_MIC;
inline constexpr auto LIBNL_VER_MIN = mwrap_libnl_capture::value_LIBNL_VER_MIN;
inline constexpr auto LIBNL_VER_NUM = mwrap_libnl_capture::value_LIBNL_VER_NUM;
inline constexpr auto MAXDIST = mwrap_libnl_capture::value_MAXDIST;
inline constexpr auto NFNL_HDRLEN = mwrap_libnl_capture::value_NFNL_HDRLEN;
inline constexpr auto NLA_TYPE_MAX = mwrap_libnl_capture::value_NLA_TYPE_MAX;
inline constexpr auto NLE_AF_MISMATCH = mwrap_libnl_capture::value_NLE_AF_MISMATCH;
inline constexpr auto NLE_AF_NOSUPPORT = mwrap_libnl_capture::value_NLE_AF_NOSUPPORT;
inline constexpr auto NLE_AGAIN = mwrap_libnl_capture::value_NLE_AGAIN;
inline constexpr auto NLE_ATTRSIZE = mwrap_libnl_capture::value_NLE_ATTRSIZE;
inline constexpr auto NLE_BAD_SOCK = mwrap_libnl_capture::value_NLE_BAD_SOCK;
inline constexpr auto NLE_BUSY = mwrap_libnl_capture::value_NLE_BUSY;
inline constexpr auto NLE_DUMP_INTR = mwrap_libnl_capture::value_NLE_DUMP_INTR;
inline constexpr auto NLE_EXIST = mwrap_libnl_capture::value_NLE_EXIST;
inline constexpr auto NLE_FAILURE = mwrap_libnl_capture::value_NLE_FAILURE;
inline constexpr auto NLE_HOSTUNREACH = mwrap_libnl_capture::value_NLE_HOSTUNREACH;
inline constexpr auto NLE_IMMUTABLE = mwrap_libnl_capture::value_NLE_IMMUTABLE;
inline constexpr auto NLE_INTR = mwrap_libnl_capture::value_NLE_INTR;
inline constexpr auto NLE_INVAL = mwrap_libnl_capture::value_NLE_INVAL;
inline constexpr auto NLE_MAX = mwrap_libnl_capture::value_NLE_MAX;
inline constexpr auto NLE_MISSING_ATTR = mwrap_libnl_capture::value_NLE_MISSING_ATTR;
inline constexpr auto NLE_MSGSIZE = mwrap_libnl_capture::value_NLE_MSGSIZE;
inline constexpr auto NLE_MSGTYPE_NOSUPPORT = mwrap_libnl_capture::value_NLE_MSGTYPE_NOSUPPORT;
inline constexpr auto NLE_MSG_OVERFLOW = mwrap_libnl_capture::value_NLE_MSG_OVERFLOW;
inline constexpr auto NLE_MSG_TOOSHORT = mwrap_libnl_capture::value_NLE_MSG_TOOSHORT;
inline constexpr auto NLE_MSG_TRUNC = mwrap_libnl_capture::value_NLE_MSG_TRUNC;
inline constexpr auto NLE_NETDOWN = mwrap_libnl_capture::value_NLE_NETDOWN;
inline constexpr auto NLE_NOACCESS = mwrap_libnl_capture::value_NLE_NOACCESS;
inline constexpr auto NLE_NOADDR = mwrap_libnl_capture::value_NLE_NOADDR;
inline constexpr auto NLE_NOATTR = mwrap_libnl_capture::value_NLE_NOATTR;
inline constexpr auto NLE_NOCACHE = mwrap_libnl_capture::value_NLE_NOCACHE;
inline constexpr auto NLE_NODEV = mwrap_libnl_capture::value_NLE_NODEV;
inline constexpr auto NLE_NOMEM = mwrap_libnl_capture::value_NLE_NOMEM;
inline constexpr auto NLE_OBJ_MISMATCH = mwrap_libnl_capture::value_NLE_OBJ_MISMATCH;
inline constexpr auto NLE_OBJ_NOTFOUND = mwrap_libnl_capture::value_NLE_OBJ_NOTFOUND;
inline constexpr auto NLE_OPNOTSUPP = mwrap_libnl_capture::value_NLE_OPNOTSUPP;
inline constexpr auto NLE_PARSE_ERR = mwrap_libnl_capture::value_NLE_PARSE_ERR;
inline constexpr auto NLE_PERM = mwrap_libnl_capture::value_NLE_PERM;
inline constexpr auto NLE_PKTLOC_FILE = mwrap_libnl_capture::value_NLE_PKTLOC_FILE;
inline constexpr auto NLE_PROTO_MISMATCH = mwrap_libnl_capture::value_NLE_PROTO_MISMATCH;
inline constexpr auto NLE_RANGE = mwrap_libnl_capture::value_NLE_RANGE;
inline constexpr auto NLE_SEQ_MISMATCH = mwrap_libnl_capture::value_NLE_SEQ_MISMATCH;
inline constexpr auto NLE_SRCRT_NOSUPPORT = mwrap_libnl_capture::value_NLE_SRCRT_NOSUPPORT;
inline constexpr auto NLE_SUCCESS = mwrap_libnl_capture::value_NLE_SUCCESS;
inline constexpr auto NL_ACT_MAX = mwrap_libnl_capture::value_NL_ACT_MAX;
inline constexpr auto NL_ALLOCATED_SOCK = mwrap_libnl_capture::value_NL_ALLOCATED_SOCK;
inline constexpr auto NL_AUTO_PID = mwrap_libnl_capture::value_NL_AUTO_PID;
inline constexpr auto NL_AUTO_PORT = mwrap_libnl_capture::value_NL_AUTO_PORT;
inline constexpr auto NL_AUTO_PROVIDE = mwrap_libnl_capture::value_NL_AUTO_PROVIDE;
inline constexpr auto NL_AUTO_SEQ = mwrap_libnl_capture::value_NL_AUTO_SEQ;
inline constexpr auto NL_CACHE_AF_ITER = mwrap_libnl_capture::value_NL_CACHE_AF_ITER;
inline constexpr auto NL_CB_KIND_MAX = mwrap_libnl_capture::value_NL_CB_KIND_MAX;
inline constexpr auto NL_CB_TYPE_MAX = mwrap_libnl_capture::value_NL_CB_TYPE_MAX;
inline constexpr auto NL_DONTPAD = mwrap_libnl_capture::value_NL_DONTPAD;
inline constexpr auto NL_DUMP_MAX = mwrap_libnl_capture::value_NL_DUMP_MAX;
inline constexpr auto NL_MAX_HASH_ENTRIES = mwrap_libnl_capture::value_NL_MAX_HASH_ENTRIES;
inline constexpr auto NL_PROB_MAX = mwrap_libnl_capture::value_NL_PROB_MAX;
inline constexpr auto NL_PROB_MIN = mwrap_libnl_capture::value_NL_PROB_MIN;
inline constexpr auto QDISC_PRIO_DEFAULT_BANDS = mwrap_libnl_capture::value_QDISC_PRIO_DEFAULT_BANDS;
inline constexpr const auto& QDISC_PRIO_DEFAULT_PRIOMAP = mwrap_libnl_capture::value_QDISC_PRIO_DEFAULT_PRIOMAP;
inline constexpr auto ROUTE_CACHE_CONTENT = mwrap_libnl_capture::value_ROUTE_CACHE_CONTENT;
inline constexpr auto RTNL_BRIDGE_HWMODE_MAX = mwrap_libnl_capture::value_RTNL_BRIDGE_HWMODE_MAX;
inline constexpr auto RTNL_BRIDGE_HWMODE_UNDEF = mwrap_libnl_capture::value_RTNL_BRIDGE_HWMODE_UNDEF;
inline constexpr auto RTNL_BRIDGE_HWMODE_VEB = mwrap_libnl_capture::value_RTNL_BRIDGE_HWMODE_VEB;
inline constexpr auto RTNL_BRIDGE_HWMODE_VEPA = mwrap_libnl_capture::value_RTNL_BRIDGE_HWMODE_VEPA;
inline constexpr auto RTNL_EMATCH_PROGID = mwrap_libnl_capture::value_RTNL_EMATCH_PROGID;
inline constexpr auto RTNL_GENEVE_ID_MAX = mwrap_libnl_capture::value_RTNL_GENEVE_ID_MAX;
inline constexpr auto RTNL_LINK_BRIDGE_VLAN_BITMAP_LEN = mwrap_libnl_capture::value_RTNL_LINK_BRIDGE_VLAN_BITMAP_LEN;
inline constexpr auto RTNL_LINK_BRIDGE_VLAN_BITMAP_MAX = mwrap_libnl_capture::value_RTNL_LINK_BRIDGE_VLAN_BITMAP_MAX;
inline constexpr auto RTNL_LINK_GENEVE_F_COLLECT_METADATA = mwrap_libnl_capture::value_RTNL_LINK_GENEVE_F_COLLECT_METADATA;
inline constexpr auto RTNL_LINK_STATS_MAX = mwrap_libnl_capture::value_RTNL_LINK_STATS_MAX;
inline constexpr auto RTNL_LINK_VF_RATE_API_MAX = mwrap_libnl_capture::value_RTNL_LINK_VF_RATE_API_MAX;
inline constexpr auto RTNL_LINK_VF_STATS_MAX = mwrap_libnl_capture::value_RTNL_LINK_VF_STATS_MAX;
inline constexpr auto RTNL_REALM_MASK = mwrap_libnl_capture::value_RTNL_REALM_MASK;
inline constexpr auto RTNL_TC_STATS_MAX = mwrap_libnl_capture::value_RTNL_TC_STATS_MAX;
inline constexpr auto RTNL_TC_TYPE_MAX = mwrap_libnl_capture::value_RTNL_TC_TYPE_MAX;
inline constexpr auto RTNL_VF_GUID_STR_LEN = mwrap_libnl_capture::value_RTNL_VF_GUID_STR_LEN;
inline constexpr auto VLAN_PRIO_MAX = mwrap_libnl_capture::value_VLAN_PRIO_MAX;
inline constexpr auto VXLAN_ID_MAX = mwrap_libnl_capture::value_VXLAN_ID_MAX;

// The macros of the headers that compute, as functions.
inline constexpr int LIBNL_VER(int maj, int min) noexcept { return maj << 8 | min; }
inline constexpr int NFNLMSG_TYPE(int subsys, int subtype) noexcept { return (subsys << 8) | subtype; }
inline constexpr bool NL_CAPABILITY_IS_USER_RESERVED(int cap) noexcept { return (cap & ~0x0FFF) == 0x7000; }
inline constexpr std::uint32_t RTNL_REALM_FROM(std::uint32_t realm) noexcept { return realm >> 16; }
inline constexpr std::uint32_t RTNL_REALM_TO(std::uint32_t realm) noexcept { return realm & 0xFFFF; }
// Upstream's definition, which combines the two halves with `&`.
inline constexpr std::uint32_t RTNL_MAKE_REALM(std::uint32_t from, std::uint32_t to) noexcept {
    return (RTNL_REALM_TO(from) << 16) & RTNL_REALM_TO(to);
}
inline constexpr std::uint32_t TC_HANDLE(std::uint32_t maj, std::uint32_t min) noexcept {
    return TC_H_MAJ(maj << 16) | TC_H_MIN(min);
}
template <class T>
inline ::nl_object* OBJ_CAST(T* ptr) noexcept { return reinterpret_cast<::nl_object*>(ptr); }
template <class T>
inline ::flnl_request* REQUEST_CAST(T* ptr) noexcept { return reinterpret_cast<::flnl_request*>(ptr); }
template <class T>
inline ::rtnl_tc* TC_CAST(T* ptr) noexcept { return reinterpret_cast<::rtnl_tc*>(ptr); }
template <class T>
inline std::uint32_t __nl_hash(const T* p, std::size_t num, std::uint32_t base) noexcept {
    return ::nl_hash_any(p, num * sizeof(T), base);
}
inline void nl_init_list_head(::nl_list_head* head) noexcept {
    head->next = head;
    head->prev = head;
}
}  // namespace mcpplibs::mwrap::libnl::macros
