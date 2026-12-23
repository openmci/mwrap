// The awaitable synchronisation types, on a thread pool.
import std;
import mcpplibs.mwrap.libcoro;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using pool_ptr = std::unique_ptr<coro::thread_pool>;

namespace {
pool_ptr pool_of(std::uint32_t threads) {
    return coro::thread_pool::make_unique(coro::thread_pool::options{.thread_count = threads});
}
template <typename T>
void wait_all(std::vector<coro::task<T>>&& tasks) {
    for (auto& done : coro::sync_wait(coro::when_all(std::move(tasks)))) done.return_value();
}
coro::task<void> add_locked(pool_ptr& pool, coro::mutex& mutex, int& total) {
    co_await pool->schedule();
    auto lock = co_await mutex.scoped_lock();
    ++total;
}
coro::task<void> wait_then_add(coro::event& event, std::atomic<int>& woken) {
    co_await event;
    ++woken;
}
coro::task<void> count(pool_ptr& pool, coro::latch& latch) {
    co_await pool->schedule();
    latch.count_down();
}
coro::task<void> await_latch(coro::latch& latch) { co_await latch; }
coro::task<void> produce(pool_ptr& pool, coro::ring_buffer<int, 4>& buffer, int last) {
    co_await pool->schedule();
    for (int i = 1; i <= last; ++i) co_await buffer.produce(i);
    co_await buffer.shutdown_drain(pool);
}
coro::task<int> consume(pool_ptr& pool, coro::ring_buffer<int, 4>& buffer) {
    co_await pool->schedule();
    int sum = 0;
    while (auto item = co_await buffer.consume()) sum += *item;
    co_return sum;
}
coro::task<int> through_queue(coro::queue<int>& queue) {
    co_await queue.push(1);
    co_await queue.emplace(2);
    auto first = co_await queue.pop();
    auto second = co_await queue.pop();
    co_await queue.shutdown();
    auto closed = co_await queue.pop();
    co_return *first * 10 + *second + (closed ? 0 : 100);
}
coro::task<void> limited(pool_ptr& pool, coro::semaphore<2>& semaphore, std::atomic<int>& inside,
                         std::atomic<int>& most) {
    co_await pool->schedule();
    co_await semaphore.acquire();
    const int now = ++inside;
    for (int seen = most; seen < now && !most.compare_exchange_weak(seen, now);) {}
    co_await pool->yield();
    --inside;
    co_await semaphore.release();
}
coro::task<void> add(std::atomic<int>& total) {
    ++total;
    co_return;
}
coro::task<void> ready(coro::mutex& mutex, coro::condition_variable& changed, bool& flag) {
    auto lock = co_await mutex.scoped_lock();
    co_await changed.wait(lock, [&flag] { return flag; });
}
coro::task<void> set(coro::mutex& mutex, coro::condition_variable& changed, bool& flag) {
    {
        auto lock = co_await mutex.scoped_lock();
        flag = true;
    }
    co_await changed.notify_all();
}
}  // namespace

UTest mutex{"a coroutine mutex serialises the tasks of a pool", tag{"libcoro"}, [] {
    pool_ptr pool = pool_of(4);
    coro::mutex mutex;
    int total = 0;
    std::vector<coro::task<void>> tasks;
    for (int i = 0; i != 500; ++i) tasks.push_back(add_locked(pool, mutex, total));
    wait_all(std::move(tasks));
    expect(eq(total, 500));
    expect(mutex.try_lock());
    mutex.unlock();
}};

UTest events_and_latches{"an event wakes its waiters, a latch counts them down", tag{"libcoro"}, [] {
    pool_ptr pool = pool_of(2);
    coro::event event;
    std::atomic<int> woken = 0;
    auto setter = [](coro::event& e) -> coro::task<void> {
        e.set();
        co_return;
    };
    coro::sync_wait(coro::when_all(wait_then_add(event, woken), wait_then_add(event, woken), setter(event)));
    expect(eq(woken.load(), 2) && event.is_set());
    event.reset();
    expect(!event.is_set());
    coro::latch latch(3);
    coro::sync_wait(coro::when_all(await_latch(latch), count(pool, latch), count(pool, latch),
                                   count(pool, latch)));
    expect(latch.is_ready() && eq(latch.remaining(), 0u));
}};

UTest channels{"a ring buffer and a queue pass values between tasks", tag{"libcoro"}, [] {
    pool_ptr pool = pool_of(2);
    coro::ring_buffer<int, 4> buffer;
    auto [producer, consumer] = coro::sync_wait(coro::when_all(produce(pool, buffer, 100), consume(pool, buffer)));
    producer.return_value();
    expect(eq(consumer.return_value(), 5050));
    coro::queue<int> queue;
    expect(eq(coro::sync_wait(through_queue(queue)), 112));
}};

UTest semaphores{"a semaphore bounds how many tasks are inside", tag{"libcoro"}, [] {
    pool_ptr pool = pool_of(4);
    coro::semaphore<2> semaphore{2};
    std::atomic<int> inside = 0, most = 0;
    std::vector<coro::task<void>> tasks;
    for (int i = 0; i != 50; ++i) tasks.push_back(limited(pool, semaphore, inside, most));
    wait_all(std::move(tasks));
    expect(most.load() >= 1 && most.load() <= 2);
    expect(eq(coro::to_string(coro::semaphore_acquire_result::acquired),
              coro::semaphore_acquire_result_acquired));
}};

UTest groups{"a task group and a condition variable", tag{"libcoro"}, [] {
    pool_ptr pool = pool_of(2);
    std::atomic<int> total = 0;
    coro::task_group<coro::thread_pool> group{pool};
    for (int i = 0; i != 20; ++i) expect(group.start(add(total)));
    coro::sync_wait(group);
    expect(eq(total.load(), 20) && group.empty());
    coro::mutex mutex;
    coro::condition_variable changed;
    bool flag = false;
    coro::sync_wait(coro::when_all(ready(mutex, changed, flag), set(mutex, changed, flag)));
    expect(flag);
}};

UTest shared{"a shared mutex admits readers together and a writer alone", tag{"libcoro"}, [] {
    pool_ptr pool = pool_of(2);
    coro::shared_mutex<coro::thread_pool> mutex{pool};
    std::atomic<int> total = 0;
    coro::sync_wait(coro::when_all(mutex.scoped_lock_shared(add(total)), mutex.scoped_lock_shared(add(total)),
                                   mutex.scoped_lock(add(total))));
    expect(eq(total.load(), 3));
    expect(mutex.try_lock());
    coro::sync_wait(mutex.unlock());
}};
