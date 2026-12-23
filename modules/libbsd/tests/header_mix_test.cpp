// The list and tree macros of <mwrap/libbsd/macros.hpp> beside the import.
#include <mwrap/libbsd/macros.hpp>
#include <cstddef>

import mcpplibs.mwrap.libbsd;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
struct Item {
    int value;
    TAILQ_ENTRY(Item) link;
    RB_ENTRY(Item) node;
};
TAILQ_HEAD(Queue, Item);
int compare(const Item* a, const Item* b) { return a->value - b->value; }
RB_HEAD(Tree, Item);
RB_GENERATE(Tree, Item, node, compare)
}  // namespace

UTest queue{"a tail queue and a tree keep their order", tag{"header mix"}, [] {
    Item items[3] = {{3, {}, {}}, {1, {}, {}}, {2, {}, {}}};
    Queue queue = TAILQ_HEAD_INITIALIZER(queue);
    Tree tree = RB_INITIALIZER(&tree);
    for (Item& item : items) {
        TAILQ_INSERT_TAIL(&queue, &item, link);
        RB_INSERT(Tree, &tree, &item);
    }
    int order = 0;
    Item* each = nullptr;
    TAILQ_FOREACH(each, &queue, link) order = order * 10 + each->value;
    expect(eq(order, 312));
    order = 0;
    RB_FOREACH(each, Tree, &tree) order = order * 10 + each->value;
    expect(eq(order, 123));
    char text[4];
    expect(eq(strlcpy(text, "abcdef", sizeof text), std::size_t{6}));
}};
