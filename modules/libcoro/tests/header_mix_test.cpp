// libcoro's headers and the module in one unit: the same types.
#ifdef __clang__
#include <coro/coro.hpp>
#else
// GCC 16.2 cannot read the module after <coro/condition_variable.hpp>, which <coro/coro.hpp> includes
// ("failed to read compiled module cluster: Bad file data").
#include <coro/queue.hpp>
#include <coro/sync_wait.hpp>
#include <coro/thread_pool.hpp>
#include <coro/when_all.hpp>
#endif

import mcpplibs.mwrap.libcoro;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

#ifdef LIBCORO_FEATURE_NETWORKING
#error "compat.libcoro builds no networking"
#endif

namespace {
coro::task<coro::expected<int, coro::queue_consume_result>> pop(coro::queue<int>& queue) {
    co_await queue.push(7);
    co_return co_await queue.pop();
}
}  // namespace

UTest header_mix{"a task through the textual header and the module", tag{"header mix"}, [] {
    coro::queue<int> queue;
    const auto value = coro::sync_wait(pop(queue));
    expect(value.has_value() && eq(*value, 7));
}};
