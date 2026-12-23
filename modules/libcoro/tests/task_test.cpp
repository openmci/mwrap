// Tasks, generators and the functions that combine them, through the module.
import std;
import mcpplibs.mwrap.libcoro;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
coro::task<int> answer() { co_return 42; }
coro::task<int> twice(coro::task<int> inner) { co_return 2 * co_await inner; }
coro::task<void> fail() {
    throw std::runtime_error("broken");
    co_return;
}
coro::task<int> on_pool(std::unique_ptr<coro::thread_pool>& pool, int value) {
    co_await pool->schedule();
    co_return value;
}
coro::generator<int> squares() {
    for (int i = 0;; ++i) co_yield i * i;
}
}  // namespace

UTest waiting{"sync_wait runs a task and returns its value or throws", tag{"libcoro"}, [] {
    expect(eq(coro::sync_wait(answer()), 42));
    expect(eq(coro::sync_wait(twice(answer())), 84));
    expect(throws<std::runtime_error>([] { coro::sync_wait(fail()); }));
}};

UTest generator{"a generator is a range of values made on demand", tag{"libcoro"}, [] {
    std::vector<int> first;
    for (int square : squares()) {
        if (square > 30) break;
        first.push_back(square);
    }
    expect(first == std::vector<int>{0, 1, 4, 9, 16, 25});
}};

UTest all{"when_all over a pack and over a vector, on a thread pool", tag{"libcoro"}, [] {
    auto pool = coro::thread_pool::make_unique(coro::thread_pool::options{.thread_count = 4});
    expect(eq(pool->thread_count(), 4u));
    auto [a, b] = coro::sync_wait(coro::when_all(on_pool(pool, 1), on_pool(pool, 2)));
    expect(eq(a.return_value() + b.return_value(), 3));
    std::vector<coro::task<int>> tasks;
    for (int i = 0; i != 100; ++i) tasks.push_back(on_pool(pool, i));
    int sum = 0;
    for (auto& done : coro::sync_wait(coro::when_all(std::move(tasks)))) sum += done.return_value();
    expect(eq(sum, 4950));
}};

UTest any{"when_any gives the first task to complete", tag{"libcoro"}, [] {
    std::vector<coro::task<int>> tasks;
    tasks.push_back(answer());
    tasks.push_back(answer());
    expect(eq(coro::sync_wait(coro::when_any(std::move(tasks))), 42));
}};

UTest invoke{"invoke keeps a capturing lambda alive for the coroutine it makes", tag{"libcoro"}, [] {
    const int base = 40;
    expect(eq(coro::sync_wait(coro::invoke([base]() -> coro::task<int> { co_return base + 2; })), 42));
}};

UTest executor{"the default executor is one thread pool", tag{"libcoro"}, [] {
    std::unique_ptr<coro::thread_pool>& pool = coro::default_executor::executor();
    expect(&pool == &coro::default_executor::perfect<std::unique_ptr<coro::thread_pool>>());
    expect(eq(coro::sync_wait(pool->schedule(answer())), 42));
}};
