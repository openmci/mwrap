// Coroutines from an importer: a generator that passes values through the storage, the states a coroutine
// goes through, yields from a nested call, a coroutine resuming another, a custom allocator and the errors.
import std;
import mcpplibs.mwrap.minicoro;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::minicoro::macros;

static_assert(macros::MCO_DEFAULT_STORAGE_SIZE == 1024);
static_assert(MCO_SUCCESS == 0);

namespace {
void fibonacci(mco_coro* co) {
    unsigned long long a = 1, b = 1;
    for (;;) {
        mco_push(co, &a, sizeof a);
        mco_yield(co);
        a = std::exchange(b, a + b);
    }
}

void deeper(int depth) {
    if (depth == 0) {
        mco_yield(mco_running());
        return;
    }
    volatile char frame[256];
    frame[0] = static_cast<char>(depth);
    deeper(depth - 1);
    if (frame[0] != static_cast<char>(depth)) std::abort();
}

struct Trace {
    std::vector<int> steps;
    mco_coro* outer = nullptr;
    mco_coro* inner = nullptr;
    mco_state outer_seen = MCO_DEAD;
};

void inner_body(mco_coro* co) {
    auto* trace = static_cast<Trace*>(mco_get_user_data(co));
    trace->outer_seen = mco_status(trace->outer);
    trace->steps.push_back(2);
    mco_yield(co);
    trace->steps.push_back(5);
}

void outer_body(mco_coro* co) {
    auto* trace = static_cast<Trace*>(mco_get_user_data(co));
    trace->steps.push_back(1);
    mco_resume(trace->inner);
    trace->steps.push_back(3);
    mco_yield(co);
    mco_resume(trace->inner);
    trace->steps.push_back(6);
}
}  // namespace

UTest generator{"a generator passes its values through the storage", tag{"api"}, [] {
    mco_desc desc = mco_desc_init(fibonacci, 0);
    mco_coro* co = nullptr;
    expect(fatal(eq(mco_create(&co, &desc), MCO_SUCCESS)));
    expect(eq(mco_status(co), MCO_SUSPENDED));
    expect(eq(mco_get_storage_size(co), 1024u));
    unsigned long long value = 0;
    for (int i = 0; i < 50; ++i) {
        expect(fatal(eq(mco_resume(co), MCO_SUCCESS)));
        expect(eq(mco_get_bytes_stored(co), sizeof value));
        unsigned long long peeked = 0;
        expect(eq(mco_peek(co, &peeked, sizeof peeked), MCO_SUCCESS));
        expect(eq(mco_pop(co, &value, sizeof value), MCO_SUCCESS));
        expect(eq(peeked, value));
    }
    expect(eq(value, 12586269025ULL));
    expect(eq(mco_destroy(co), MCO_SUCCESS));
}};

UTest nested_calls{"a yield from inside nested calls resumes there, and the coroutine dies", tag{"api"}, [] {
    int finished = 0;
    mco_desc desc = mco_desc_init([](mco_coro* co) {
        deeper(20);
        *static_cast<int*>(mco_get_user_data(co)) += 1;
    }, 64 * 1024);
    desc.user_data = &finished;
    mco_coro* co = nullptr;
    expect(fatal(eq(mco_create(&co, &desc), MCO_SUCCESS)));
    expect(eq(mco_resume(co), MCO_SUCCESS));
    expect(eq(mco_status(co), MCO_SUSPENDED));
    expect(eq(finished, 0));
    expect(eq(mco_resume(co), MCO_SUCCESS));
    expect(eq(mco_status(co), MCO_DEAD));
    expect(eq(finished, 1));
    expect(eq(mco_resume(co), MCO_NOT_SUSPENDED));
    expect(eq(mco_destroy(co), MCO_SUCCESS));
}};

UTest two_coroutines{"a coroutine resumes another: control goes back one level at a time", tag{"api"}, [] {
    Trace trace;
    mco_desc outer_desc = mco_desc_init(outer_body, 0), inner_desc = mco_desc_init(inner_body, 0);
    outer_desc.user_data = inner_desc.user_data = &trace;
    expect(fatal(eq(mco_create(&trace.outer, &outer_desc), MCO_SUCCESS)));
    expect(fatal(eq(mco_create(&trace.inner, &inner_desc), MCO_SUCCESS)));
    expect(mco_running() == nullptr);
    expect(eq(mco_resume(trace.outer), MCO_SUCCESS));
    trace.steps.push_back(4);
    expect(eq(trace.outer_seen, MCO_NORMAL));
    expect(eq(mco_resume(trace.outer), MCO_SUCCESS));
    expect(trace.steps == std::vector<int>{1, 2, 3, 4, 5, 6});
    expect(eq(mco_status(trace.outer), MCO_DEAD));
    expect(eq(mco_status(trace.inner), MCO_DEAD));
    mco_destroy(trace.inner);
    mco_destroy(trace.outer);
}};

UTest allocator{"a custom allocator, and a coroutine in the caller's memory", tag{"api"}, [] {
    int live = 0;
    mco_desc desc = mco_desc_init([](mco_coro* co) { mco_yield(co); }, 0);
    desc.allocator_data = &live;
    desc.malloc_cb = [](std::size_t size, void* data) {
        ++*static_cast<int*>(data);
        return std::malloc(size);
    };
    desc.free_cb = [](void* pointer, void* data) {
        --*static_cast<int*>(data);
        std::free(pointer);
    };
    mco_coro* co = nullptr;
    expect(fatal(eq(mco_create(&co, &desc), MCO_SUCCESS)));
    expect(eq(live, 1));
    expect(eq(mco_resume(co), MCO_SUCCESS));
    expect(eq(mco_resume(co), MCO_SUCCESS));
    expect(eq(mco_destroy(co), MCO_SUCCESS));
    expect(eq(live, 0));

    std::vector<std::byte> memory(desc.coro_size);
    auto* own = reinterpret_cast<mco_coro*>(memory.data());
    expect(fatal(eq(mco_init(own, &desc), MCO_SUCCESS)));
    expect(eq(mco_resume(own), MCO_SUCCESS));
    expect(eq(mco_resume(own), MCO_SUCCESS));
    expect(eq(mco_status(own), MCO_DEAD));
    expect(eq(mco_uninit(own), MCO_SUCCESS));
}};

UTest errors{"misuse returns a result code with a description", tag{"api"}, [] {
    expect(eq(mco_yield(nullptr), MCO_INVALID_COROUTINE));
    expect(eq(mco_resume(nullptr), MCO_INVALID_COROUTINE));
    expect(eq(mco_status(nullptr), MCO_DEAD));
    mco_desc desc = mco_desc_init([](mco_coro*) {}, 0);
    mco_coro* co = nullptr;
    expect(fatal(eq(mco_create(&co, &desc), MCO_SUCCESS)));
    expect(mco_yield(co) != MCO_SUCCESS);  // the coroutine is not running
    std::array<char, 2048> big{};
    expect(eq(mco_push(co, big.data(), big.size()), MCO_NOT_ENOUGH_SPACE));
    expect(eq(std::string_view{mco_result_description(MCO_NOT_ENOUGH_SPACE)}, "Not enough space"));
    expect(eq(mco_destroy(co), MCO_SUCCESS));
}};
