// The static inline functions of <netlink/list.h> and <netlink/object.h>, calls of upstream's.
module;
#include <netlink/list.h>
#include <netlink/object.h>

module mcpplibs.mwrap.libnl;

namespace mcpplibs::mwrap::libnl {

void NL_INIT_LIST_HEAD(::nl_list_head* list) { ::NL_INIT_LIST_HEAD(list); }
void __nl_list_add(::nl_list_head* obj, ::nl_list_head* prev, ::nl_list_head* next) { ::__nl_list_add(obj, prev, next); }
void nl_list_add_tail(::nl_list_head* obj, ::nl_list_head* head) { ::nl_list_add_tail(obj, head); }
void nl_list_add_head(::nl_list_head* obj, ::nl_list_head* head) { ::nl_list_add_head(obj, head); }
void nl_list_del(::nl_list_head* obj) { ::nl_list_del(obj); }
int nl_list_empty(::nl_list_head* head) { return ::nl_list_empty(head); }
void* nl_object_priv(::nl_object* obj) { return ::nl_object_priv(obj); }

}  // namespace mcpplibs::mwrap::libnl
