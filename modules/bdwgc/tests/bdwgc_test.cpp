// The collector through the module: reclamation, roots, finalization, weak links, typed objects.
#include <cstddef>
#include <cstdint>
#include <string_view>

import mcpplibs.mwrap.bdwgc;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::bdwgc::macros;

static_assert(macros::GC_SUCCESS == 0 && macros::GC_DUPLICATE == 1);

namespace {
int finalized = 0;
void count_one(void*, void*) { ++finalized; }

void collect() {
    GC_gcollect();
    GC_invoke_finalizers();
    GC_gcollect();
}
}  // namespace

UTest reclaim{"garbage is reclaimed: the heap stays far below what was allocated", tag{"api"}, [] {
    macros::GC_INIT();
    const GC_word collections = GC_get_gc_no();
    for (int i = 0; i < 100000; ++i) expect(fatal(macros::GC_MALLOC(1024) != nullptr));  // 100 MB, never freed
    expect(gt(GC_get_gc_no(), collections)) << "a collection ran";
    expect(lt(GC_get_heap_size(), std::size_t{32} * 1024 * 1024));
    expect(ge(GC_get_total_bytes(), std::size_t{100000} * 1024));
}};

UTest reachable{"a reachable list keeps its content across collections", tag{"api"}, [] {
    macros::GC_INIT();
    struct Node {
        Node* next;
        int value;
    };
    Node* head = nullptr;
    for (int i = 0; i < 1000; ++i) {
        auto* node = static_cast<Node*>(macros::GC_MALLOC(sizeof(Node)));
        expect(fatal(node != nullptr));
        node->next = head;
        node->value = i;
        head = node;
        (void)macros::GC_MALLOC(4096);  // garbage between the nodes
    }
    collect();
    long sum = 0;
    for (const Node* node = head; node != nullptr; node = node->next) sum += node->value;
    expect(eq(sum, 999L * 1000 / 2));
    expect(eq(GC_base(&head->value), static_cast<void*>(head)));
    expect(ge(GC_size(head), sizeof(Node)));
}};

UTest finalizers{"finalizers run for unreachable objects", tag{"api"}, [] {
    macros::GC_INIT();
    finalized = 0;
    for (int i = 0; i < 200; ++i)
        macros::GC_REGISTER_FINALIZER(macros::GC_MALLOC(64), count_one, nullptr, nullptr, nullptr);
    collect();
    collect();
    // The collector is conservative: a stale word on the stack may keep a few of them.
    expect(ge(finalized, 150));
}};

UTest weak_links{"a disappearing link is cleared when its object dies", tag{"api"}, [] {
    macros::GC_INIT();
    static void* links[100];
    for (void*& link : links) {
        link = macros::GC_MALLOC_ATOMIC(128);
        // The array is static data, a root: hide the pointer in it, or the object stays reachable.
        void* object = link;
        link = reinterpret_cast<void*>(macros::GC_HIDE_POINTER(object));
        expect(eq(GC_general_register_disappearing_link(&link, object), macros::GC_SUCCESS));
    }
    collect();
    collect();
    int cleared = 0;
    for (void* link : links) cleared += link == nullptr;
    expect(ge(cleared, 75));
}};

UTest typed{"typed allocation scans the words the descriptor marks", tag{"api"}, [] {
    macros::GC_INIT();
    GC_word bitmap[1] = {0};
    macros::GC_set_bit(bitmap, 0);
    expect(eq(macros::GC_get_bit(bitmap, 0), GC_word{1}));
    expect(eq(macros::GC_get_bit(bitmap, 1), GC_word{0}));
    const GC_descr descriptor = GC_make_descriptor(bitmap, 2);
    auto* pair = static_cast<void**>(macros::GC_MALLOC_EXPLICITLY_TYPED(2 * sizeof(void*), descriptor));
    expect(fatal(pair != nullptr));
    pair[0] = macros::GC_STRDUP("kept");
    collect();
    expect(eq(static_cast<const char*>(pair[0]), std::string_view{"kept"}));
}};
