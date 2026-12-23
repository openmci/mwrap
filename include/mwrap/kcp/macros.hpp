// <mwrap/kcp/macros.hpp> — the macros of <ikcp.h> that take a type or a member name, or declare or loop, for a unit
// that imports mcpplibs.mwrap.kcp. Include it before the first import.
//
// The definitions are upstream's (ikcp.c's intrusive list, "QUEUE DEFINITION" of <ikcp.h>).
#ifndef MWRAP_KCP_MACROS_HPP
#define MWRAP_KCP_MACROS_HPP

#include <stddef.h>

#ifndef __IQUEUE_DEF__
#define IQUEUE_HEAD_INIT(name) { &(name), &(name) }
#define IQUEUE_HEAD(name) \
	struct IQUEUEHEAD name = IQUEUE_HEAD_INIT(name)

#define IOFFSETOF(TYPE, MEMBER) ((size_t) &((TYPE *)0)->MEMBER)

#define ICONTAINEROF(ptr, type, member) ( \
		(type*)( ((char*)((type*)ptr)) - IOFFSETOF(type, member)) )

#define IQUEUE_ENTRY(ptr, type, member) ICONTAINEROF(ptr, type, member)
#define iqueue_entry	IQUEUE_ENTRY

#define IQUEUE_FOREACH(iterator, head, TYPE, MEMBER) \
	for ((iterator) = iqueue_entry((head)->next, TYPE, MEMBER); \
		&((iterator)->MEMBER) != (head); \
		(iterator) = iqueue_entry((iterator)->MEMBER.next, TYPE, MEMBER))

#define iqueue_foreach(iterator, head, TYPE, MEMBER) \
	IQUEUE_FOREACH(iterator, head, TYPE, MEMBER)

#define iqueue_foreach_entry(pos, head) \
	for( (pos) = (head)->next; (pos) != (head) ; (pos) = (pos)->next )
#endif

#endif
