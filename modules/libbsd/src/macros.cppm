// mcpplibs.mwrap.libbsd.macros — the constants and the computing macros of the <bsd/...> headers, under their
// original names in mcpplibs::mwrap::libbsd::macros.
module;
#define LIBBSD_OPENBSD_VIS  // the default of the library, said (<bsd/vis.h> warns otherwise)
#include <bsd/stdlib.h>
#include <bsd/string.h>
#include <bsd/stdio.h>
#include <bsd/unistd.h>
#include <bsd/wchar.h>
#include <bsd/err.h>
#include <bsd/getopt.h>
#include <bsd/grp.h>
#include <bsd/pwd.h>
#include <bsd/inttypes.h>
#include <bsd/libutil.h>
#include <bsd/nlist.h>
#include <bsd/readpassphrase.h>
#include <bsd/stringlist.h>
extern "C" {  // <bsd/timeconv.h> lacks __BEGIN_DECLS; the library is C
#include <bsd/timeconv.h>
}
#include <bsd/vis.h>
#include <bsd/md5.h>
#include <bsd/bitstring.h>
#include <bsd/netinet/ip_icmp.h>
#include <bsd/sys/bitstring.h>
#include <bsd/sys/cdefs.h>
#include <bsd/sys/endian.h>
#include <bsd/sys/param.h>
#include <bsd/sys/poll.h>
#include <bsd/sys/queue.h>
#include <bsd/sys/time.h>
#include <bsd/sys/tree.h>
#include <md5.h>

namespace mwrap_libbsd_capture {
inline constexpr auto value_AUX_FUNC = (AUX_FUNC);
inline constexpr auto value_AUX_OBJECT = (AUX_OBJECT);
inline constexpr auto value_BIND_WEAK = (BIND_WEAK);
inline constexpr auto value_FPARSELN_UNESCALL = (FPARSELN_UNESCALL);
inline constexpr auto value_FPARSELN_UNESCCOMM = (FPARSELN_UNESCCOMM);
inline constexpr auto value_FPARSELN_UNESCCONT = (FPARSELN_UNESCCONT);
inline constexpr auto value_FPARSELN_UNESCESC = (FPARSELN_UNESCESC);
inline constexpr auto value_FPARSELN_UNESCREST = (FPARSELN_UNESCREST);
inline constexpr auto value_HN_AUTOSCALE = (HN_AUTOSCALE);
inline constexpr auto value_HN_B = (HN_B);
inline constexpr auto value_HN_DECIMAL = (HN_DECIMAL);
inline constexpr auto value_HN_DIVISOR_1000 = (HN_DIVISOR_1000);
inline constexpr auto value_HN_GETSCALE = (HN_GETSCALE);
inline constexpr auto value_HN_IEC_PREFIXES = (HN_IEC_PREFIXES);
inline constexpr auto value_HN_NOSPACE = (HN_NOSPACE);
inline constexpr auto value_ICMP_ADVLENMIN = (ICMP_ADVLENMIN);
inline constexpr auto value_ICMP_ALTHOSTADDR = (ICMP_ALTHOSTADDR);
inline constexpr auto value_ICMP_DATACONVERR = (ICMP_DATACONVERR);
inline constexpr auto value_ICMP_ECHO = (ICMP_ECHO);
inline constexpr auto value_ICMP_ECHOREPLY = (ICMP_ECHOREPLY);
inline constexpr auto value_ICMP_IPV6_IAMHERE = (ICMP_IPV6_IAMHERE);
inline constexpr auto value_ICMP_IPV6_WHEREAREYOU = (ICMP_IPV6_WHEREAREYOU);
inline constexpr auto value_ICMP_IREQ = (ICMP_IREQ);
inline constexpr auto value_ICMP_IREQREPLY = (ICMP_IREQREPLY);
inline constexpr auto value_ICMP_MASKLEN = (ICMP_MASKLEN);
inline constexpr auto value_ICMP_MASKREPLY = (ICMP_MASKREPLY);
inline constexpr auto value_ICMP_MASKREQ = (ICMP_MASKREQ);
inline constexpr auto value_ICMP_MAXTYPE = (ICMP_MAXTYPE);
inline constexpr auto value_ICMP_MINLEN = (ICMP_MINLEN);
inline constexpr auto value_ICMP_MOBILE_REDIRECT = (ICMP_MOBILE_REDIRECT);
inline constexpr auto value_ICMP_MOBILE_REGREPLY = (ICMP_MOBILE_REGREPLY);
inline constexpr auto value_ICMP_MOBILE_REGREQUEST = (ICMP_MOBILE_REGREQUEST);
inline constexpr auto value_ICMP_PARAMPROB = (ICMP_PARAMPROB);
inline constexpr auto value_ICMP_PARAMPROB_ERRATPTR = (ICMP_PARAMPROB_ERRATPTR);
inline constexpr auto value_ICMP_PARAMPROB_LENGTH = (ICMP_PARAMPROB_LENGTH);
inline constexpr auto value_ICMP_PARAMPROB_OPTABSENT = (ICMP_PARAMPROB_OPTABSENT);
inline constexpr auto value_ICMP_PHOTURIS = (ICMP_PHOTURIS);
inline constexpr auto value_ICMP_PHOTURIS_AUTH_FAILED = (ICMP_PHOTURIS_AUTH_FAILED);
inline constexpr auto value_ICMP_PHOTURIS_DECRYPT_FAILED = (ICMP_PHOTURIS_DECRYPT_FAILED);
inline constexpr auto value_ICMP_PHOTURIS_UNKNOWN_INDEX = (ICMP_PHOTURIS_UNKNOWN_INDEX);
inline constexpr auto value_ICMP_REDIRECT = (ICMP_REDIRECT);
inline constexpr auto value_ICMP_REDIRECT_HOST = (ICMP_REDIRECT_HOST);
inline constexpr auto value_ICMP_REDIRECT_NET = (ICMP_REDIRECT_NET);
inline constexpr auto value_ICMP_REDIRECT_TOSHOST = (ICMP_REDIRECT_TOSHOST);
inline constexpr auto value_ICMP_REDIRECT_TOSNET = (ICMP_REDIRECT_TOSNET);
inline constexpr auto value_ICMP_ROUTERADVERT = (ICMP_ROUTERADVERT);
inline constexpr auto value_ICMP_ROUTERADVERT_NORMAL = (ICMP_ROUTERADVERT_NORMAL);
inline constexpr auto value_ICMP_ROUTERADVERT_NOROUTE_COMMON = (ICMP_ROUTERADVERT_NOROUTE_COMMON);
inline constexpr auto value_ICMP_ROUTERSOLICIT = (ICMP_ROUTERSOLICIT);
inline constexpr auto value_ICMP_SKIP = (ICMP_SKIP);
inline constexpr auto value_ICMP_SOURCEQUENCH = (ICMP_SOURCEQUENCH);
inline constexpr auto value_ICMP_TIMXCEED = (ICMP_TIMXCEED);
inline constexpr auto value_ICMP_TIMXCEED_INTRANS = (ICMP_TIMXCEED_INTRANS);
inline constexpr auto value_ICMP_TIMXCEED_REASS = (ICMP_TIMXCEED_REASS);
inline constexpr auto value_ICMP_TRACEROUTE = (ICMP_TRACEROUTE);
inline constexpr auto value_ICMP_TSLEN = (ICMP_TSLEN);
inline constexpr auto value_ICMP_TSTAMP = (ICMP_TSTAMP);
inline constexpr auto value_ICMP_TSTAMPREPLY = (ICMP_TSTAMPREPLY);
inline constexpr auto value_ICMP_UNREACH = (ICMP_UNREACH);
inline constexpr auto value_ICMP_UNREACH_FILTER_PROHIB = (ICMP_UNREACH_FILTER_PROHIB);
inline constexpr auto value_ICMP_UNREACH_HOST = (ICMP_UNREACH_HOST);
inline constexpr auto value_ICMP_UNREACH_HOST_PRECEDENCE = (ICMP_UNREACH_HOST_PRECEDENCE);
inline constexpr auto value_ICMP_UNREACH_HOST_PROHIB = (ICMP_UNREACH_HOST_PROHIB);
inline constexpr auto value_ICMP_UNREACH_HOST_UNKNOWN = (ICMP_UNREACH_HOST_UNKNOWN);
inline constexpr auto value_ICMP_UNREACH_ISOLATED = (ICMP_UNREACH_ISOLATED);
inline constexpr auto value_ICMP_UNREACH_NEEDFRAG = (ICMP_UNREACH_NEEDFRAG);
inline constexpr auto value_ICMP_UNREACH_NET = (ICMP_UNREACH_NET);
inline constexpr auto value_ICMP_UNREACH_NET_PROHIB = (ICMP_UNREACH_NET_PROHIB);
inline constexpr auto value_ICMP_UNREACH_NET_UNKNOWN = (ICMP_UNREACH_NET_UNKNOWN);
inline constexpr auto value_ICMP_UNREACH_PORT = (ICMP_UNREACH_PORT);
inline constexpr auto value_ICMP_UNREACH_PRECEDENCE_CUTOFF = (ICMP_UNREACH_PRECEDENCE_CUTOFF);
inline constexpr auto value_ICMP_UNREACH_PROTOCOL = (ICMP_UNREACH_PROTOCOL);
inline constexpr auto value_ICMP_UNREACH_SRCFAIL = (ICMP_UNREACH_SRCFAIL);
inline constexpr auto value_ICMP_UNREACH_TOSHOST = (ICMP_UNREACH_TOSHOST);
inline constexpr auto value_ICMP_UNREACH_TOSNET = (ICMP_UNREACH_TOSNET);
inline constexpr auto value_INFTIM = (INFTIM);
inline constexpr auto value_MD5_BLOCK_LENGTH = (MD5_BLOCK_LENGTH);
inline constexpr auto value_MD5_DIGEST_LENGTH = (MD5_DIGEST_LENGTH);
inline constexpr auto value_MD5_DIGEST_STRING_LENGTH = (MD5_DIGEST_STRING_LENGTH);
inline constexpr auto value_N_ABS = (N_ABS);
inline constexpr auto value_N_BSS = (N_BSS);
inline constexpr auto value_N_COMM = (N_COMM);
inline constexpr auto value_N_DATA = (N_DATA);
inline constexpr auto value_N_EXT = (N_EXT);
inline constexpr auto value_N_FN = (N_FN);
inline constexpr auto value_N_FORMAT = (N_FORMAT);
inline constexpr auto value_N_INDR = (N_INDR);
inline constexpr auto value_N_SETA = (N_SETA);
inline constexpr auto value_N_SETB = (N_SETB);
inline constexpr auto value_N_SETD = (N_SETD);
inline constexpr auto value_N_SETT = (N_SETT);
inline constexpr auto value_N_SETV = (N_SETV);
inline constexpr auto value_N_SIZE = (N_SIZE);
inline constexpr auto value_N_STAB = (N_STAB);
inline constexpr auto value_N_TEXT = (N_TEXT);
inline constexpr auto value_N_TYPE = (N_TYPE);
inline constexpr auto value_N_UNDF = (N_UNDF);
inline constexpr auto value_N_WARN = (N_WARN);
inline constexpr auto value_RB_BLACK = (RB_BLACK);
inline constexpr auto value_RB_INF = (RB_INF);
inline constexpr auto value_RB_NEGINF = (RB_NEGINF);
inline constexpr auto value_RB_RED = (RB_RED);
inline constexpr auto value_RPP_ECHO_OFF = (RPP_ECHO_OFF);
inline constexpr auto value_RPP_ECHO_ON = (RPP_ECHO_ON);
inline constexpr auto value_RPP_FORCELOWER = (RPP_FORCELOWER);
inline constexpr auto value_RPP_FORCEUPPER = (RPP_FORCEUPPER);
inline constexpr auto value_RPP_REQUIRE_TTY = (RPP_REQUIRE_TTY);
inline constexpr auto value_RPP_SEVENBIT = (RPP_SEVENBIT);
inline constexpr auto value_RPP_STDIN = (RPP_STDIN);
inline constexpr auto value_SPLAY_INF = (SPLAY_INF);
inline constexpr auto value_SPLAY_NEGINF = (SPLAY_NEGINF);
inline constexpr auto value_UNVIS_END = (UNVIS_END);
inline constexpr auto value_UNVIS_ERROR = (UNVIS_ERROR);
inline constexpr auto value_UNVIS_NOCHAR = (UNVIS_NOCHAR);
inline constexpr auto value_UNVIS_SYNBAD = (UNVIS_SYNBAD);
inline constexpr auto value_UNVIS_VALID = (UNVIS_VALID);
inline constexpr auto value_UNVIS_VALIDPUSH = (UNVIS_VALIDPUSH);
inline constexpr auto value_VIS_CSTYLE = (VIS_CSTYLE);
inline constexpr auto value_VIS_DQ = (VIS_DQ);
inline constexpr auto value_VIS_GLOB = (VIS_GLOB);
inline constexpr auto value_VIS_HTTP1808 = (VIS_HTTP1808);
inline constexpr auto value_VIS_HTTP1866 = (VIS_HTTP1866);
inline constexpr auto value_VIS_HTTPSTYLE = (VIS_HTTPSTYLE);
inline constexpr auto value_VIS_META = (VIS_META);
inline constexpr auto value_VIS_MIMESTYLE = (VIS_MIMESTYLE);
inline constexpr auto value_VIS_NL = (VIS_NL);
inline constexpr auto value_VIS_NOESCAPE = (VIS_NOESCAPE);
inline constexpr auto value_VIS_NOLOCALE = (VIS_NOLOCALE);
inline constexpr auto value_VIS_NOSLASH = (VIS_NOSLASH);
inline constexpr auto value_VIS_OCTAL = (VIS_OCTAL);
inline constexpr auto value_VIS_SAFE = (VIS_SAFE);
inline constexpr auto value_VIS_SHELL = (VIS_SHELL);
inline constexpr auto value_VIS_SP = (VIS_SP);
inline constexpr auto value_VIS_TAB = (VIS_TAB);
inline constexpr auto value_VIS_WHITE = (VIS_WHITE);
inline constexpr auto value__BIG_ENDIAN = (_BIG_ENDIAN);
inline constexpr auto value__BYTE_ORDER = (_BYTE_ORDER);
inline constexpr auto value__GR_BUF_LEN = (_GR_BUF_LEN);
inline constexpr auto value__LITTLE_ENDIAN = (_LITTLE_ENDIAN);
inline constexpr auto value__PDP_ENDIAN = (_PDP_ENDIAN);
inline constexpr auto value__PW_BUF_LEN = (_PW_BUF_LEN);
inline constexpr auto value__VIS_END = (_VIS_END);
inline void m_timeradd(const struct timeval* a, const struct timeval* b, struct timeval* result) { timeradd(a, b, result); }
inline void m_timersub(const struct timeval* a, const struct timeval* b, struct timeval* result) { timersub(a, b, result); }
inline void m_timerclear(struct timeval* a) { timerclear(a); }
inline bool m_timerisset(const struct timeval* a) { return timerisset(a); }
inline void m_timespecadd(const struct timespec* a, const struct timespec* b, struct timespec* result) { timespecadd(a, b, result); }
inline void m_timespecsub(const struct timespec* a, const struct timespec* b, struct timespec* result) { timespecsub(a, b, result); }
inline void m_timespecclear(struct timespec* a) { timespecclear(a); }
inline bool m_timespecisset(const struct timespec* a) { return timespecisset(a); }
inline void m_TIMEVAL_TO_TIMESPEC(const struct timeval* tv, struct timespec* ts) { TIMEVAL_TO_TIMESPEC(tv, ts); }
inline void m_TIMESPEC_TO_TIMEVAL(struct timeval* tv, const struct timespec* ts) { TIMESPEC_TO_TIMEVAL(tv, ts); }
inline int m_bitstr_size(int nbits) { return bitstr_size(nbits); }
inline bitstr_t* m_bit_alloc(int nbits) { return bit_alloc(nbits); }
inline bool m_bit_test(const bitstr_t* name, int bit) { return bit_test(name, bit); }
inline void m_bit_set(bitstr_t* name, int bit) { bit_set(name, bit); }
inline void m_bit_clear(bitstr_t* name, int bit) { bit_clear(name, bit); }
inline void m_bit_nclear(bitstr_t* name, int start, int stop) { bit_nclear(name, start, stop); }
inline void m_bit_nset(bitstr_t* name, int start, int stop) { bit_nset(name, start, stop); }
inline void m_bit_ffc(bitstr_t* name, int nbits, int* value) { bit_ffc(name, nbits, value); }
inline void m_bit_ffs(bitstr_t* name, int nbits, int* value) { bit_ffs(name, nbits, value); }
inline int m_ICMP_ADVLEN(const struct icmp* p) { return ICMP_ADVLEN(p); }
inline bool m_ICMP_INFOTYPE(int type) { return ICMP_INFOTYPE(type); }
inline char* m_N_NAME(const struct nlist* p) { return N_NAME(p); }
inline int m_N_AUX(const struct nlist* p) { return N_AUX(p); }
inline unsigned int m_N_BIND(const struct nlist* p) { return N_BIND(p); }
inline unsigned int m_N_OTHER(unsigned int r, unsigned int v) { return N_OTHER(r, v); }
inline FILE* m_fropen(const void* cookie, int (*readfn)(void*, char*, int)) { return fropen(cookie, readfn); }
inline FILE* m_fwopen(const void* cookie, int (*writefn)(void*, const char*, int)) { return fwopen(cookie, writefn); }
inline void m_initsetproctitle(int argc, char** argv, char** envp) { initsetproctitle(argc, argv, envp); }
}  // namespace mwrap_libbsd_capture

#undef AUX_FUNC
#undef AUX_OBJECT
#undef BIND_WEAK
#undef FPARSELN_UNESCALL
#undef FPARSELN_UNESCCOMM
#undef FPARSELN_UNESCCONT
#undef FPARSELN_UNESCESC
#undef FPARSELN_UNESCREST
#undef HN_AUTOSCALE
#undef HN_B
#undef HN_DECIMAL
#undef HN_DIVISOR_1000
#undef HN_GETSCALE
#undef HN_IEC_PREFIXES
#undef HN_NOSPACE
#undef ICMP_ADVLENMIN
#undef ICMP_ALTHOSTADDR
#undef ICMP_DATACONVERR
#undef ICMP_ECHO
#undef ICMP_ECHOREPLY
#undef ICMP_IPV6_IAMHERE
#undef ICMP_IPV6_WHEREAREYOU
#undef ICMP_IREQ
#undef ICMP_IREQREPLY
#undef ICMP_MASKLEN
#undef ICMP_MASKREPLY
#undef ICMP_MASKREQ
#undef ICMP_MAXTYPE
#undef ICMP_MINLEN
#undef ICMP_MOBILE_REDIRECT
#undef ICMP_MOBILE_REGREPLY
#undef ICMP_MOBILE_REGREQUEST
#undef ICMP_PARAMPROB
#undef ICMP_PARAMPROB_ERRATPTR
#undef ICMP_PARAMPROB_LENGTH
#undef ICMP_PARAMPROB_OPTABSENT
#undef ICMP_PHOTURIS
#undef ICMP_PHOTURIS_AUTH_FAILED
#undef ICMP_PHOTURIS_DECRYPT_FAILED
#undef ICMP_PHOTURIS_UNKNOWN_INDEX
#undef ICMP_REDIRECT
#undef ICMP_REDIRECT_HOST
#undef ICMP_REDIRECT_NET
#undef ICMP_REDIRECT_TOSHOST
#undef ICMP_REDIRECT_TOSNET
#undef ICMP_ROUTERADVERT
#undef ICMP_ROUTERADVERT_NORMAL
#undef ICMP_ROUTERADVERT_NOROUTE_COMMON
#undef ICMP_ROUTERSOLICIT
#undef ICMP_SKIP
#undef ICMP_SOURCEQUENCH
#undef ICMP_TIMXCEED
#undef ICMP_TIMXCEED_INTRANS
#undef ICMP_TIMXCEED_REASS
#undef ICMP_TRACEROUTE
#undef ICMP_TSLEN
#undef ICMP_TSTAMP
#undef ICMP_TSTAMPREPLY
#undef ICMP_UNREACH
#undef ICMP_UNREACH_FILTER_PROHIB
#undef ICMP_UNREACH_HOST
#undef ICMP_UNREACH_HOST_PRECEDENCE
#undef ICMP_UNREACH_HOST_PROHIB
#undef ICMP_UNREACH_HOST_UNKNOWN
#undef ICMP_UNREACH_ISOLATED
#undef ICMP_UNREACH_NEEDFRAG
#undef ICMP_UNREACH_NET
#undef ICMP_UNREACH_NET_PROHIB
#undef ICMP_UNREACH_NET_UNKNOWN
#undef ICMP_UNREACH_PORT
#undef ICMP_UNREACH_PRECEDENCE_CUTOFF
#undef ICMP_UNREACH_PROTOCOL
#undef ICMP_UNREACH_SRCFAIL
#undef ICMP_UNREACH_TOSHOST
#undef ICMP_UNREACH_TOSNET
#undef INFTIM
#undef LIBBSD_GCC_VERSION
#undef MD5_BLOCK_LENGTH
#undef MD5_DIGEST_LENGTH
#undef MD5_DIGEST_STRING_LENGTH
#undef N_ABS
#undef N_BSS
#undef N_COMM
#undef N_DATA
#undef N_EXT
#undef N_FN
#undef N_FORMAT
#undef N_INDR
#undef N_SETA
#undef N_SETB
#undef N_SETD
#undef N_SETT
#undef N_SETV
#undef N_SIZE
#undef N_STAB
#undef N_TEXT
#undef N_TYPE
#undef N_UNDF
#undef N_WARN
#undef RB_BLACK
#undef RB_INF
#undef RB_NEGINF
#undef RB_RED
#undef RPP_ECHO_OFF
#undef RPP_ECHO_ON
#undef RPP_FORCELOWER
#undef RPP_FORCEUPPER
#undef RPP_REQUIRE_TTY
#undef RPP_SEVENBIT
#undef RPP_STDIN
#undef SPLAY_INF
#undef SPLAY_NEGINF
#undef UNVIS_END
#undef UNVIS_ERROR
#undef UNVIS_NOCHAR
#undef UNVIS_SYNBAD
#undef UNVIS_VALID
#undef UNVIS_VALIDPUSH
#undef VIS_CSTYLE
#undef VIS_DQ
#undef VIS_GLOB
#undef VIS_HTTP1808
#undef VIS_HTTP1866
#undef VIS_HTTPSTYLE
#undef VIS_META
#undef VIS_MIMESTYLE
#undef VIS_NL
#undef VIS_NOESCAPE
#undef VIS_NOLOCALE
#undef VIS_NOSLASH
#undef VIS_OCTAL
#undef VIS_SAFE
#undef VIS_SHELL
#undef VIS_SP
#undef VIS_TAB
#undef VIS_WHITE
#undef _BIG_ENDIAN
#undef _BYTE_ORDER
#undef _GR_BUF_LEN
#undef _LITTLE_ENDIAN
#undef _PDP_ENDIAN
#undef _PW_BUF_LEN
#undef _VIS_END
#undef __dead2
#undef __packed
#undef __pure2
#undef icmp_data
#undef icmp_gwaddr
#undef icmp_id
#undef icmp_ip
#undef icmp_lifetime
#undef icmp_mask
#undef icmp_nextmtu
#undef icmp_num_addrs
#undef icmp_otime
#undef icmp_pmvoid
#undef icmp_pptr
#undef icmp_radv
#undef icmp_rtime
#undef icmp_seq
#undef icmp_ttime
#undef icmp_void
#undef icmp_wpa
#undef n_hash

#undef ICMP_ADVLEN
#undef ICMP_INFOTYPE
#undef N_AUX
#undef N_BIND
#undef N_NAME
#undef N_OTHER
#undef TIMESPEC_TO_TIMEVAL
#undef TIMEVAL_TO_TIMESPEC
#undef bit_alloc
#undef bit_clear
#undef bit_ffc
#undef bit_ffs
#undef bit_nclear
#undef bit_nset
#undef bit_set
#undef bit_test
#undef bitstr_size
#undef fropen
#undef fwopen
#undef initsetproctitle
#undef timeradd
#undef timerclear
#undef timerisset
#undef timersub
#undef timespecadd
#undef timespecclear
#undef timespecisset
#undef timespecsub

export module mcpplibs.mwrap.libbsd.macros;

export namespace mcpplibs::mwrap::libbsd::macros {
inline constexpr auto AUX_FUNC = mwrap_libbsd_capture::value_AUX_FUNC;
inline constexpr auto AUX_OBJECT = mwrap_libbsd_capture::value_AUX_OBJECT;
inline constexpr auto BIND_WEAK = mwrap_libbsd_capture::value_BIND_WEAK;
inline constexpr auto FPARSELN_UNESCALL = mwrap_libbsd_capture::value_FPARSELN_UNESCALL;
inline constexpr auto FPARSELN_UNESCCOMM = mwrap_libbsd_capture::value_FPARSELN_UNESCCOMM;
inline constexpr auto FPARSELN_UNESCCONT = mwrap_libbsd_capture::value_FPARSELN_UNESCCONT;
inline constexpr auto FPARSELN_UNESCESC = mwrap_libbsd_capture::value_FPARSELN_UNESCESC;
inline constexpr auto FPARSELN_UNESCREST = mwrap_libbsd_capture::value_FPARSELN_UNESCREST;
inline constexpr auto HN_AUTOSCALE = mwrap_libbsd_capture::value_HN_AUTOSCALE;
inline constexpr auto HN_B = mwrap_libbsd_capture::value_HN_B;
inline constexpr auto HN_DECIMAL = mwrap_libbsd_capture::value_HN_DECIMAL;
inline constexpr auto HN_DIVISOR_1000 = mwrap_libbsd_capture::value_HN_DIVISOR_1000;
inline constexpr auto HN_GETSCALE = mwrap_libbsd_capture::value_HN_GETSCALE;
inline constexpr auto HN_IEC_PREFIXES = mwrap_libbsd_capture::value_HN_IEC_PREFIXES;
inline constexpr auto HN_NOSPACE = mwrap_libbsd_capture::value_HN_NOSPACE;
inline constexpr auto ICMP_ADVLENMIN = mwrap_libbsd_capture::value_ICMP_ADVLENMIN;
inline constexpr auto ICMP_ALTHOSTADDR = mwrap_libbsd_capture::value_ICMP_ALTHOSTADDR;
inline constexpr auto ICMP_DATACONVERR = mwrap_libbsd_capture::value_ICMP_DATACONVERR;
inline constexpr auto ICMP_ECHO = mwrap_libbsd_capture::value_ICMP_ECHO;
inline constexpr auto ICMP_ECHOREPLY = mwrap_libbsd_capture::value_ICMP_ECHOREPLY;
inline constexpr auto ICMP_IPV6_IAMHERE = mwrap_libbsd_capture::value_ICMP_IPV6_IAMHERE;
inline constexpr auto ICMP_IPV6_WHEREAREYOU = mwrap_libbsd_capture::value_ICMP_IPV6_WHEREAREYOU;
inline constexpr auto ICMP_IREQ = mwrap_libbsd_capture::value_ICMP_IREQ;
inline constexpr auto ICMP_IREQREPLY = mwrap_libbsd_capture::value_ICMP_IREQREPLY;
inline constexpr auto ICMP_MASKLEN = mwrap_libbsd_capture::value_ICMP_MASKLEN;
inline constexpr auto ICMP_MASKREPLY = mwrap_libbsd_capture::value_ICMP_MASKREPLY;
inline constexpr auto ICMP_MASKREQ = mwrap_libbsd_capture::value_ICMP_MASKREQ;
inline constexpr auto ICMP_MAXTYPE = mwrap_libbsd_capture::value_ICMP_MAXTYPE;
inline constexpr auto ICMP_MINLEN = mwrap_libbsd_capture::value_ICMP_MINLEN;
inline constexpr auto ICMP_MOBILE_REDIRECT = mwrap_libbsd_capture::value_ICMP_MOBILE_REDIRECT;
inline constexpr auto ICMP_MOBILE_REGREPLY = mwrap_libbsd_capture::value_ICMP_MOBILE_REGREPLY;
inline constexpr auto ICMP_MOBILE_REGREQUEST = mwrap_libbsd_capture::value_ICMP_MOBILE_REGREQUEST;
inline constexpr auto ICMP_PARAMPROB = mwrap_libbsd_capture::value_ICMP_PARAMPROB;
inline constexpr auto ICMP_PARAMPROB_ERRATPTR = mwrap_libbsd_capture::value_ICMP_PARAMPROB_ERRATPTR;
inline constexpr auto ICMP_PARAMPROB_LENGTH = mwrap_libbsd_capture::value_ICMP_PARAMPROB_LENGTH;
inline constexpr auto ICMP_PARAMPROB_OPTABSENT = mwrap_libbsd_capture::value_ICMP_PARAMPROB_OPTABSENT;
inline constexpr auto ICMP_PHOTURIS = mwrap_libbsd_capture::value_ICMP_PHOTURIS;
inline constexpr auto ICMP_PHOTURIS_AUTH_FAILED = mwrap_libbsd_capture::value_ICMP_PHOTURIS_AUTH_FAILED;
inline constexpr auto ICMP_PHOTURIS_DECRYPT_FAILED = mwrap_libbsd_capture::value_ICMP_PHOTURIS_DECRYPT_FAILED;
inline constexpr auto ICMP_PHOTURIS_UNKNOWN_INDEX = mwrap_libbsd_capture::value_ICMP_PHOTURIS_UNKNOWN_INDEX;
inline constexpr auto ICMP_REDIRECT = mwrap_libbsd_capture::value_ICMP_REDIRECT;
inline constexpr auto ICMP_REDIRECT_HOST = mwrap_libbsd_capture::value_ICMP_REDIRECT_HOST;
inline constexpr auto ICMP_REDIRECT_NET = mwrap_libbsd_capture::value_ICMP_REDIRECT_NET;
inline constexpr auto ICMP_REDIRECT_TOSHOST = mwrap_libbsd_capture::value_ICMP_REDIRECT_TOSHOST;
inline constexpr auto ICMP_REDIRECT_TOSNET = mwrap_libbsd_capture::value_ICMP_REDIRECT_TOSNET;
inline constexpr auto ICMP_ROUTERADVERT = mwrap_libbsd_capture::value_ICMP_ROUTERADVERT;
inline constexpr auto ICMP_ROUTERADVERT_NORMAL = mwrap_libbsd_capture::value_ICMP_ROUTERADVERT_NORMAL;
inline constexpr auto ICMP_ROUTERADVERT_NOROUTE_COMMON = mwrap_libbsd_capture::value_ICMP_ROUTERADVERT_NOROUTE_COMMON;
inline constexpr auto ICMP_ROUTERSOLICIT = mwrap_libbsd_capture::value_ICMP_ROUTERSOLICIT;
inline constexpr auto ICMP_SKIP = mwrap_libbsd_capture::value_ICMP_SKIP;
inline constexpr auto ICMP_SOURCEQUENCH = mwrap_libbsd_capture::value_ICMP_SOURCEQUENCH;
inline constexpr auto ICMP_TIMXCEED = mwrap_libbsd_capture::value_ICMP_TIMXCEED;
inline constexpr auto ICMP_TIMXCEED_INTRANS = mwrap_libbsd_capture::value_ICMP_TIMXCEED_INTRANS;
inline constexpr auto ICMP_TIMXCEED_REASS = mwrap_libbsd_capture::value_ICMP_TIMXCEED_REASS;
inline constexpr auto ICMP_TRACEROUTE = mwrap_libbsd_capture::value_ICMP_TRACEROUTE;
inline constexpr auto ICMP_TSLEN = mwrap_libbsd_capture::value_ICMP_TSLEN;
inline constexpr auto ICMP_TSTAMP = mwrap_libbsd_capture::value_ICMP_TSTAMP;
inline constexpr auto ICMP_TSTAMPREPLY = mwrap_libbsd_capture::value_ICMP_TSTAMPREPLY;
inline constexpr auto ICMP_UNREACH = mwrap_libbsd_capture::value_ICMP_UNREACH;
inline constexpr auto ICMP_UNREACH_FILTER_PROHIB = mwrap_libbsd_capture::value_ICMP_UNREACH_FILTER_PROHIB;
inline constexpr auto ICMP_UNREACH_HOST = mwrap_libbsd_capture::value_ICMP_UNREACH_HOST;
inline constexpr auto ICMP_UNREACH_HOST_PRECEDENCE = mwrap_libbsd_capture::value_ICMP_UNREACH_HOST_PRECEDENCE;
inline constexpr auto ICMP_UNREACH_HOST_PROHIB = mwrap_libbsd_capture::value_ICMP_UNREACH_HOST_PROHIB;
inline constexpr auto ICMP_UNREACH_HOST_UNKNOWN = mwrap_libbsd_capture::value_ICMP_UNREACH_HOST_UNKNOWN;
inline constexpr auto ICMP_UNREACH_ISOLATED = mwrap_libbsd_capture::value_ICMP_UNREACH_ISOLATED;
inline constexpr auto ICMP_UNREACH_NEEDFRAG = mwrap_libbsd_capture::value_ICMP_UNREACH_NEEDFRAG;
inline constexpr auto ICMP_UNREACH_NET = mwrap_libbsd_capture::value_ICMP_UNREACH_NET;
inline constexpr auto ICMP_UNREACH_NET_PROHIB = mwrap_libbsd_capture::value_ICMP_UNREACH_NET_PROHIB;
inline constexpr auto ICMP_UNREACH_NET_UNKNOWN = mwrap_libbsd_capture::value_ICMP_UNREACH_NET_UNKNOWN;
inline constexpr auto ICMP_UNREACH_PORT = mwrap_libbsd_capture::value_ICMP_UNREACH_PORT;
inline constexpr auto ICMP_UNREACH_PRECEDENCE_CUTOFF = mwrap_libbsd_capture::value_ICMP_UNREACH_PRECEDENCE_CUTOFF;
inline constexpr auto ICMP_UNREACH_PROTOCOL = mwrap_libbsd_capture::value_ICMP_UNREACH_PROTOCOL;
inline constexpr auto ICMP_UNREACH_SRCFAIL = mwrap_libbsd_capture::value_ICMP_UNREACH_SRCFAIL;
inline constexpr auto ICMP_UNREACH_TOSHOST = mwrap_libbsd_capture::value_ICMP_UNREACH_TOSHOST;
inline constexpr auto ICMP_UNREACH_TOSNET = mwrap_libbsd_capture::value_ICMP_UNREACH_TOSNET;
inline constexpr auto INFTIM = mwrap_libbsd_capture::value_INFTIM;
inline constexpr auto MD5_BLOCK_LENGTH = mwrap_libbsd_capture::value_MD5_BLOCK_LENGTH;
inline constexpr auto MD5_DIGEST_LENGTH = mwrap_libbsd_capture::value_MD5_DIGEST_LENGTH;
inline constexpr auto MD5_DIGEST_STRING_LENGTH = mwrap_libbsd_capture::value_MD5_DIGEST_STRING_LENGTH;
inline constexpr auto N_ABS = mwrap_libbsd_capture::value_N_ABS;
inline constexpr auto N_BSS = mwrap_libbsd_capture::value_N_BSS;
inline constexpr auto N_COMM = mwrap_libbsd_capture::value_N_COMM;
inline constexpr auto N_DATA = mwrap_libbsd_capture::value_N_DATA;
inline constexpr auto N_EXT = mwrap_libbsd_capture::value_N_EXT;
inline constexpr auto N_FN = mwrap_libbsd_capture::value_N_FN;
inline constexpr auto N_FORMAT = mwrap_libbsd_capture::value_N_FORMAT;
inline constexpr auto N_INDR = mwrap_libbsd_capture::value_N_INDR;
inline constexpr auto N_SETA = mwrap_libbsd_capture::value_N_SETA;
inline constexpr auto N_SETB = mwrap_libbsd_capture::value_N_SETB;
inline constexpr auto N_SETD = mwrap_libbsd_capture::value_N_SETD;
inline constexpr auto N_SETT = mwrap_libbsd_capture::value_N_SETT;
inline constexpr auto N_SETV = mwrap_libbsd_capture::value_N_SETV;
inline constexpr auto N_SIZE = mwrap_libbsd_capture::value_N_SIZE;
inline constexpr auto N_STAB = mwrap_libbsd_capture::value_N_STAB;
inline constexpr auto N_TEXT = mwrap_libbsd_capture::value_N_TEXT;
inline constexpr auto N_TYPE = mwrap_libbsd_capture::value_N_TYPE;
inline constexpr auto N_UNDF = mwrap_libbsd_capture::value_N_UNDF;
inline constexpr auto N_WARN = mwrap_libbsd_capture::value_N_WARN;
inline constexpr auto RB_BLACK = mwrap_libbsd_capture::value_RB_BLACK;
inline constexpr auto RB_INF = mwrap_libbsd_capture::value_RB_INF;
inline constexpr auto RB_NEGINF = mwrap_libbsd_capture::value_RB_NEGINF;
inline constexpr auto RB_RED = mwrap_libbsd_capture::value_RB_RED;
inline constexpr auto RPP_ECHO_OFF = mwrap_libbsd_capture::value_RPP_ECHO_OFF;
inline constexpr auto RPP_ECHO_ON = mwrap_libbsd_capture::value_RPP_ECHO_ON;
inline constexpr auto RPP_FORCELOWER = mwrap_libbsd_capture::value_RPP_FORCELOWER;
inline constexpr auto RPP_FORCEUPPER = mwrap_libbsd_capture::value_RPP_FORCEUPPER;
inline constexpr auto RPP_REQUIRE_TTY = mwrap_libbsd_capture::value_RPP_REQUIRE_TTY;
inline constexpr auto RPP_SEVENBIT = mwrap_libbsd_capture::value_RPP_SEVENBIT;
inline constexpr auto RPP_STDIN = mwrap_libbsd_capture::value_RPP_STDIN;
inline constexpr auto SPLAY_INF = mwrap_libbsd_capture::value_SPLAY_INF;
inline constexpr auto SPLAY_NEGINF = mwrap_libbsd_capture::value_SPLAY_NEGINF;
inline constexpr auto UNVIS_END = mwrap_libbsd_capture::value_UNVIS_END;
inline constexpr auto UNVIS_ERROR = mwrap_libbsd_capture::value_UNVIS_ERROR;
inline constexpr auto UNVIS_NOCHAR = mwrap_libbsd_capture::value_UNVIS_NOCHAR;
inline constexpr auto UNVIS_SYNBAD = mwrap_libbsd_capture::value_UNVIS_SYNBAD;
inline constexpr auto UNVIS_VALID = mwrap_libbsd_capture::value_UNVIS_VALID;
inline constexpr auto UNVIS_VALIDPUSH = mwrap_libbsd_capture::value_UNVIS_VALIDPUSH;
inline constexpr auto VIS_CSTYLE = mwrap_libbsd_capture::value_VIS_CSTYLE;
inline constexpr auto VIS_DQ = mwrap_libbsd_capture::value_VIS_DQ;
inline constexpr auto VIS_GLOB = mwrap_libbsd_capture::value_VIS_GLOB;
inline constexpr auto VIS_HTTP1808 = mwrap_libbsd_capture::value_VIS_HTTP1808;
inline constexpr auto VIS_HTTP1866 = mwrap_libbsd_capture::value_VIS_HTTP1866;
inline constexpr auto VIS_HTTPSTYLE = mwrap_libbsd_capture::value_VIS_HTTPSTYLE;
inline constexpr auto VIS_META = mwrap_libbsd_capture::value_VIS_META;
inline constexpr auto VIS_MIMESTYLE = mwrap_libbsd_capture::value_VIS_MIMESTYLE;
inline constexpr auto VIS_NL = mwrap_libbsd_capture::value_VIS_NL;
inline constexpr auto VIS_NOESCAPE = mwrap_libbsd_capture::value_VIS_NOESCAPE;
inline constexpr auto VIS_NOLOCALE = mwrap_libbsd_capture::value_VIS_NOLOCALE;
inline constexpr auto VIS_NOSLASH = mwrap_libbsd_capture::value_VIS_NOSLASH;
inline constexpr auto VIS_OCTAL = mwrap_libbsd_capture::value_VIS_OCTAL;
inline constexpr auto VIS_SAFE = mwrap_libbsd_capture::value_VIS_SAFE;
inline constexpr auto VIS_SHELL = mwrap_libbsd_capture::value_VIS_SHELL;
inline constexpr auto VIS_SP = mwrap_libbsd_capture::value_VIS_SP;
inline constexpr auto VIS_TAB = mwrap_libbsd_capture::value_VIS_TAB;
inline constexpr auto VIS_WHITE = mwrap_libbsd_capture::value_VIS_WHITE;
inline constexpr auto _BIG_ENDIAN = mwrap_libbsd_capture::value__BIG_ENDIAN;
inline constexpr auto _BYTE_ORDER = mwrap_libbsd_capture::value__BYTE_ORDER;
inline constexpr auto _GR_BUF_LEN = mwrap_libbsd_capture::value__GR_BUF_LEN;
inline constexpr auto _LITTLE_ENDIAN = mwrap_libbsd_capture::value__LITTLE_ENDIAN;
inline constexpr auto _PDP_ENDIAN = mwrap_libbsd_capture::value__PDP_ENDIAN;
inline constexpr auto _PW_BUF_LEN = mwrap_libbsd_capture::value__PW_BUF_LEN;
inline constexpr auto _VIS_END = mwrap_libbsd_capture::value__VIS_END;

// The function-like macros that compute.
inline void timeradd(const struct timeval* a, const struct timeval* b, struct timeval* result) { mwrap_libbsd_capture::m_timeradd(a, b, result); }
inline void timersub(const struct timeval* a, const struct timeval* b, struct timeval* result) { mwrap_libbsd_capture::m_timersub(a, b, result); }
inline void timerclear(struct timeval* a) { mwrap_libbsd_capture::m_timerclear(a); }
inline bool timerisset(const struct timeval* a) { return mwrap_libbsd_capture::m_timerisset(a); }
inline void timespecadd(const struct timespec* a, const struct timespec* b, struct timespec* result) { mwrap_libbsd_capture::m_timespecadd(a, b, result); }
inline void timespecsub(const struct timespec* a, const struct timespec* b, struct timespec* result) { mwrap_libbsd_capture::m_timespecsub(a, b, result); }
inline void timespecclear(struct timespec* a) { mwrap_libbsd_capture::m_timespecclear(a); }
inline bool timespecisset(const struct timespec* a) { return mwrap_libbsd_capture::m_timespecisset(a); }
inline void TIMEVAL_TO_TIMESPEC(const struct timeval* tv, struct timespec* ts) { mwrap_libbsd_capture::m_TIMEVAL_TO_TIMESPEC(tv, ts); }
inline void TIMESPEC_TO_TIMEVAL(struct timeval* tv, const struct timespec* ts) { mwrap_libbsd_capture::m_TIMESPEC_TO_TIMEVAL(tv, ts); }
inline int bitstr_size(int nbits) { return mwrap_libbsd_capture::m_bitstr_size(nbits); }
inline bitstr_t* bit_alloc(int nbits) { return mwrap_libbsd_capture::m_bit_alloc(nbits); }
inline bool bit_test(const bitstr_t* name, int bit) { return mwrap_libbsd_capture::m_bit_test(name, bit); }
inline void bit_set(bitstr_t* name, int bit) { mwrap_libbsd_capture::m_bit_set(name, bit); }
inline void bit_clear(bitstr_t* name, int bit) { mwrap_libbsd_capture::m_bit_clear(name, bit); }
inline void bit_nclear(bitstr_t* name, int start, int stop) { mwrap_libbsd_capture::m_bit_nclear(name, start, stop); }
inline void bit_nset(bitstr_t* name, int start, int stop) { mwrap_libbsd_capture::m_bit_nset(name, start, stop); }
inline void bit_ffc(bitstr_t* name, int nbits, int* value) { mwrap_libbsd_capture::m_bit_ffc(name, nbits, value); }
inline void bit_ffs(bitstr_t* name, int nbits, int* value) { mwrap_libbsd_capture::m_bit_ffs(name, nbits, value); }
inline int ICMP_ADVLEN(const struct icmp* p) { return mwrap_libbsd_capture::m_ICMP_ADVLEN(p); }
inline bool ICMP_INFOTYPE(int type) { return mwrap_libbsd_capture::m_ICMP_INFOTYPE(type); }
inline char* N_NAME(const struct nlist* p) { return mwrap_libbsd_capture::m_N_NAME(p); }
inline int N_AUX(const struct nlist* p) { return mwrap_libbsd_capture::m_N_AUX(p); }
inline unsigned int N_BIND(const struct nlist* p) { return mwrap_libbsd_capture::m_N_BIND(p); }
inline unsigned int N_OTHER(unsigned int r, unsigned int v) { return mwrap_libbsd_capture::m_N_OTHER(r, v); }
inline FILE* fropen(const void* cookie, int (*readfn)(void*, char*, int)) { return mwrap_libbsd_capture::m_fropen(cookie, readfn); }
inline FILE* fwopen(const void* cookie, int (*writefn)(void*, const char*, int)) { return mwrap_libbsd_capture::m_fwopen(cookie, writefn); }
inline void initsetproctitle(int argc, char** argv, char** envp) { mwrap_libbsd_capture::m_initsetproctitle(argc, argv, envp); }
}  // namespace mcpplibs::mwrap::libbsd::macros
