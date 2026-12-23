// The list of <ikcp.h>: the functions of mcpplibs.mwrap.kcp.macros and the macros of the kept header.
#include <mwrap/kcp/macros.hpp>
#include <vector>

import mcpplibs.mwrap.kcp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::kcp::macros;

namespace {
struct Item {
    IQUEUEHEAD node;
    int value;
};

std::vector<int> numbers(IQUEUEHEAD& head) {
    std::vector<int> out;
    Item* item = nullptr;
    IQUEUE_FOREACH(item, &head, Item, node) out.push_back(item->value);
    return out;
}
}  // namespace

UTest kcp_list{"the intrusive list", tag{"macros"}, [] {
    IQUEUE_HEAD(head);
    IQUEUE_HEAD(other);
    expect(macros::IQUEUE_IS_EMPTY(&head));
    Item one{{}, 1}, two{{}, 2}, three{{}, 3};
    macros::IQUEUE_ADD_TAIL(&one.node, &head);
    macros::iqueue_add_tail(&two.node, &head);
    macros::IQUEUE_ADD(&three.node, &head);
    expect(numbers(head) == std::vector{3, 1, 2});
    expect(IQUEUE_ENTRY(head.next, Item, node) == &three);
    expect(iqueue_entry(&two.node, Item, node)->value == 2);

    macros::IQUEUE_DEL(&one.node);
    expect(one.node.next == nullptr && one.node.prev == nullptr);
    expect(numbers(head) == std::vector{3, 2});

    macros::iqueue_splice_init(&head, &other);
    expect(macros::iqueue_is_empty(&head));
    expect(numbers(other) == std::vector{3, 2});

    int count = 0;
    iqueue_head* at = nullptr;
    iqueue_foreach_entry(at, &other) ++count;
    expect(eq(count, 2));
    macros::iqueue_del_init(&two.node);
    expect(macros::IQUEUE_IS_EMPTY(&two.node));
}};
