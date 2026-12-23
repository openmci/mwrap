// mcpplibs.mwrap.kcp.macros — the log mask bits of <ikcp.h> and its list operations, under their original
// names in mcpplibs::mwrap::kcp::macros (a named module cannot export a macro). The list macros that take
// a type or a member name are in <mwrap/kcp/macros.hpp>.
module;
#include <ikcp.h>

namespace mwrap_kcp_capture {
inline constexpr auto value_IKCP_LOG_INPUT = (IKCP_LOG_INPUT);
inline constexpr auto value_IKCP_LOG_IN_ACK = (IKCP_LOG_IN_ACK);
inline constexpr auto value_IKCP_LOG_IN_DATA = (IKCP_LOG_IN_DATA);
inline constexpr auto value_IKCP_LOG_IN_PROBE = (IKCP_LOG_IN_PROBE);
inline constexpr auto value_IKCP_LOG_IN_WINS = (IKCP_LOG_IN_WINS);
inline constexpr auto value_IKCP_LOG_OUTPUT = (IKCP_LOG_OUTPUT);
inline constexpr auto value_IKCP_LOG_OUT_ACK = (IKCP_LOG_OUT_ACK);
inline constexpr auto value_IKCP_LOG_OUT_DATA = (IKCP_LOG_OUT_DATA);
inline constexpr auto value_IKCP_LOG_OUT_PROBE = (IKCP_LOG_OUT_PROBE);
inline constexpr auto value_IKCP_LOG_OUT_WINS = (IKCP_LOG_OUT_WINS);
inline constexpr auto value_IKCP_LOG_RECV = (IKCP_LOG_RECV);
inline constexpr auto value_IKCP_LOG_SEND = (IKCP_LOG_SEND);
}  // namespace mwrap_kcp_capture

#undef IKCP_LOG_INPUT
#undef IKCP_LOG_IN_ACK
#undef IKCP_LOG_IN_DATA
#undef IKCP_LOG_IN_PROBE
#undef IKCP_LOG_IN_WINS
#undef IKCP_LOG_OUTPUT
#undef IKCP_LOG_OUT_ACK
#undef IKCP_LOG_OUT_DATA
#undef IKCP_LOG_OUT_PROBE
#undef IKCP_LOG_OUT_WINS
#undef IKCP_LOG_RECV
#undef IKCP_LOG_SEND
#undef iqueue_add
#undef iqueue_add_tail
#undef iqueue_del
#undef iqueue_del_init
#undef iqueue_entry
#undef iqueue_init
#undef iqueue_is_empty

#undef iqueue_init
#undef iqueue_entry
#undef iqueue_add
#undef iqueue_add_tail
#undef iqueue_del
#undef iqueue_del_init
#undef iqueue_is_empty
#undef IQUEUE_ADD
#undef IQUEUE_ADD_TAIL
#undef IQUEUE_DEL
#undef IQUEUE_DEL_BETWEEN
#undef IQUEUE_DEL_INIT
#undef IQUEUE_INIT
#undef IQUEUE_IS_EMPTY
#undef iqueue_splice
#undef iqueue_splice_init

export module mcpplibs.mwrap.kcp.macros;

export namespace mcpplibs::mwrap::kcp::macros {
inline constexpr auto IKCP_LOG_INPUT = mwrap_kcp_capture::value_IKCP_LOG_INPUT;
inline constexpr auto IKCP_LOG_IN_ACK = mwrap_kcp_capture::value_IKCP_LOG_IN_ACK;
inline constexpr auto IKCP_LOG_IN_DATA = mwrap_kcp_capture::value_IKCP_LOG_IN_DATA;
inline constexpr auto IKCP_LOG_IN_PROBE = mwrap_kcp_capture::value_IKCP_LOG_IN_PROBE;
inline constexpr auto IKCP_LOG_IN_WINS = mwrap_kcp_capture::value_IKCP_LOG_IN_WINS;
inline constexpr auto IKCP_LOG_OUTPUT = mwrap_kcp_capture::value_IKCP_LOG_OUTPUT;
inline constexpr auto IKCP_LOG_OUT_ACK = mwrap_kcp_capture::value_IKCP_LOG_OUT_ACK;
inline constexpr auto IKCP_LOG_OUT_DATA = mwrap_kcp_capture::value_IKCP_LOG_OUT_DATA;
inline constexpr auto IKCP_LOG_OUT_PROBE = mwrap_kcp_capture::value_IKCP_LOG_OUT_PROBE;
inline constexpr auto IKCP_LOG_OUT_WINS = mwrap_kcp_capture::value_IKCP_LOG_OUT_WINS;
inline constexpr auto IKCP_LOG_RECV = mwrap_kcp_capture::value_IKCP_LOG_RECV;
inline constexpr auto IKCP_LOG_SEND = mwrap_kcp_capture::value_IKCP_LOG_SEND;

// The list operations of <ikcp.h> that are plain code, as functions of the same names. The ones that take a type
// or a member name stay macros, in <mwrap/kcp/macros.hpp>.
inline void IQUEUE_INIT(::IQUEUEHEAD* ptr) {
    ptr->next = ptr;
    ptr->prev = ptr;
}
inline void IQUEUE_ADD(::IQUEUEHEAD* node, ::IQUEUEHEAD* head) {
    node->prev = head;
    node->next = head->next;
    head->next->prev = node;
    head->next = node;
}
inline void IQUEUE_ADD_TAIL(::IQUEUEHEAD* node, ::IQUEUEHEAD* head) {
    node->prev = head->prev;
    node->next = head;
    head->prev->next = node;
    head->prev = node;
}
inline void IQUEUE_DEL_BETWEEN(::IQUEUEHEAD* p, ::IQUEUEHEAD* n) {
    n->prev = p;
    p->next = n;
}
inline void IQUEUE_DEL(::IQUEUEHEAD* entry) {
    entry->next->prev = entry->prev;
    entry->prev->next = entry->next;
    entry->next = nullptr;
    entry->prev = nullptr;
}
inline void IQUEUE_DEL_INIT(::IQUEUEHEAD* entry) {
    IQUEUE_DEL(entry);
    IQUEUE_INIT(entry);
}
inline bool IQUEUE_IS_EMPTY(const ::IQUEUEHEAD* entry) { return entry == entry->next; }
inline void iqueue_init(::IQUEUEHEAD* ptr) { IQUEUE_INIT(ptr); }
inline void iqueue_add(::IQUEUEHEAD* node, ::IQUEUEHEAD* head) { IQUEUE_ADD(node, head); }
inline void iqueue_add_tail(::IQUEUEHEAD* node, ::IQUEUEHEAD* head) { IQUEUE_ADD_TAIL(node, head); }
inline void iqueue_del(::IQUEUEHEAD* entry) { IQUEUE_DEL(entry); }
inline void iqueue_del_init(::IQUEUEHEAD* entry) { IQUEUE_DEL_INIT(entry); }
inline bool iqueue_is_empty(const ::IQUEUEHEAD* entry) { return IQUEUE_IS_EMPTY(entry); }
inline void iqueue_splice(::IQUEUEHEAD* list, ::IQUEUEHEAD* head) {
    if (IQUEUE_IS_EMPTY(list)) return;
    ::IQUEUEHEAD* first = list->next;
    ::IQUEUEHEAD* last = list->prev;
    ::IQUEUEHEAD* at = head->next;
    first->prev = head;
    head->next = first;
    last->next = at;
    at->prev = last;
}
inline void iqueue_splice_init(::IQUEUEHEAD* list, ::IQUEUEHEAD* head) {
    iqueue_splice(list, head);
    IQUEUE_INIT(list);
}
}  // namespace mcpplibs::mwrap::kcp::macros
