// mcpplibs.mwrap.kcp — KCP, a reliable ARQ protocol over a datagram transport, as a C++ module. Every
// exported name is the upstream global of <ikcp.h>, unchanged; the macros are in mcpplibs.mwrap.kcp.macros,
// re-exported here.
module;
#include <ikcp.h>

export module mcpplibs.mwrap.kcp;

export import mcpplibs.mwrap.kcp.macros;

// types
export using ::IINT16;
export using ::IINT32;
export using ::IINT64;
export using ::IINT8;
export using ::IKCPCB;
export using ::IKCPOPS;
export using ::IKCPSEG;
export using ::IQUEUEHEAD;
export using ::ISTDINT32;
export using ::ISTDUINT32;
export using ::IUINT16;
export using ::IUINT32;
export using ::IUINT64;
export using ::IUINT8;
export using ::ikcpcb;
export using ::iqueue_head;

// functions
export using ::ikcp_allocator;
export using ::ikcp_check;
export using ::ikcp_create;
export using ::ikcp_flush;
export using ::ikcp_getconv;
export using ::ikcp_input;
export using ::ikcp_log;
export using ::ikcp_nodelay;
export using ::ikcp_peeksize;
export using ::ikcp_recv;
export using ::ikcp_release;
export using ::ikcp_send;
export using ::ikcp_setcc;
export using ::ikcp_setmtu;
export using ::ikcp_setoutput;
export using ::ikcp_update;
export using ::ikcp_waitsnd;
export using ::ikcp_wndsize;
