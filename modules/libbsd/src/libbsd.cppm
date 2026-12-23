// mcpplibs.mwrap.libbsd — libbsd, the functions of the BSD C libraries, as a C++ module. Every exported name is
// the upstream global of the <bsd/...> headers, unchanged, with libmd's MD5 functions of <bsd/md5.h>; the
// macros that are values or computations are in the .macros module, re-exported here, and the rest in
// <mwrap/libbsd/macros.hpp>. Linux only: compat.libbsd is a Linux package.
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

export module mcpplibs.mwrap.libbsd;

export import mcpplibs.mwrap.libbsd.macros;

// types
export using ::MD5Context;
export using ::MD5_CTX;
export using ::StringList;
export using ::_stringlist;
export using ::bitstr_t;
export using ::icmp;
export using ::icmp_ra_addr;
export using ::nlist;
export using ::pidfh;

// functions
export using ::MD5Data;
export using ::MD5End;
export using ::MD5File;
export using ::MD5FileChunk;
export using ::MD5Final;
export using ::MD5Init;
export using ::MD5Pad;
export using ::MD5Transform;
export using ::MD5Update;
export using ::_int_to_time;
export using ::_long_to_time;
export using ::_time32_to_time;
export using ::_time64_to_time;
export using ::_time_to_int;
export using ::_time_to_long;
export using ::_time_to_time32;
export using ::_time_to_time64;
export using ::arc4random;
export using ::arc4random_addrandom;
export using ::arc4random_buf;
export using ::arc4random_stir;
export using ::arc4random_uniform;
export using ::bsd_getopt;
export using ::closefrom;
export using ::dehumanize_number;
export using ::errc;
export using ::expand_number;
export using ::explicit_bzero;
export using ::fgetln;
export using ::fgetwln;
export using ::flopen;
export using ::flopenat;
export using ::fmtcheck;
export using ::fparseln;
export using ::fpurge;
export using ::freezero;
export using ::funopen;
export using ::getbsize;
export using ::getmode;
export using ::getpeereid;
export using ::getprogname;
export using ::gid_from_group;
export using ::group_from_gid;
export using ::heapsort;
export using ::humanize_number;
export using ::mergesort;
export using ::nvis;
export using ::pidfile_close;
export using ::pidfile_fileno;
export using ::pidfile_open;
export using ::pidfile_remove;
export using ::pidfile_write;
export using ::radixsort;
export using ::readpassphrase;
export using ::reallocarray;
export using ::reallocf;
export using ::recallocarray;
export using ::setmode;
export using ::setproctitle;
export using ::setproctitle_init;
export using ::setprogname;
export using ::sl_add;
export using ::sl_delete;
export using ::sl_find;
export using ::sl_free;
export using ::sl_init;
export using ::snvis;
export using ::sradixsort;
export using ::stravis;
export using ::strenvisx;
export using ::strlcat;
export using ::strlcpy;
export using ::strmode;
export using ::strnstr;
export using ::strnunvis;
export using ::strnunvisx;
export using ::strnvis;
export using ::strnvisx;
export using ::strsenvisx;
export using ::strsnvis;
export using ::strsnvisx;
export using ::strsvis;
export using ::strsvisx;
export using ::strtoi;
export using ::strtonum;
export using ::strtou;
export using ::strunvis;
export using ::strunvisx;
export using ::strvis;
export using ::strvisx;
export using ::svis;
export using ::uid_from_user;
export using ::unvis;
export using ::user_from_uid;
export using ::verrc;
export using ::vis;
export using ::vwarnc;
export using ::warnc;
export using ::wcslcat;
export using ::wcslcpy;

// variables
export using ::optreset;

// The static inline functions of <bsd/sys/endian.h> have internal linkage: the same names and signatures here, each
// calling upstream's own.
export namespace mcpplibs::mwrap::libbsd {
uint16_t be16dec(const void* pp) { return ::be16dec(pp); }
uint32_t be32dec(const void* pp) { return ::be32dec(pp); }
uint64_t be64dec(const void* pp) { return ::be64dec(pp); }
uint16_t le16dec(const void* pp) { return ::le16dec(pp); }
uint32_t le32dec(const void* pp) { return ::le32dec(pp); }
uint64_t le64dec(const void* pp) { return ::le64dec(pp); }
void be16enc(void* pp, uint16_t u) { ::be16enc(pp, u); }
void be32enc(void* pp, uint32_t u) { ::be32enc(pp, u); }
void be64enc(void* pp, uint64_t u) { ::be64enc(pp, u); }
void le16enc(void* pp, uint16_t u) { ::le16enc(pp, u); }
void le32enc(void* pp, uint32_t u) { ::le32enc(pp, u); }
void le64enc(void* pp, uint64_t u) { ::le64enc(pp, u); }
}
