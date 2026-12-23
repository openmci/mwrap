// mcpplibs.mwrap.libcoro — libcoro (C++20 coroutines) as a C++ module. Every exported name is the upstream
// entity of namespace coro, unchanged, as tools/surface.py derives it. compat.libcoro builds the part without
// networking; the unit is compiled without LIBCORO_FEATURE_NETWORKING.
module;
#include <coro/coro.hpp>
#include <coro/attribute.hpp>
#include <coro/condition_variable.hpp>
#include <coro/default_executor.hpp>
#include <coro/event.hpp>
#include <coro/expected.hpp>
#include <coro/generator.hpp>
#include <coro/invoke.hpp>
#include <coro/latch.hpp>
#include <coro/mutex.hpp>
#include <coro/queue.hpp>
#include <coro/ring_buffer.hpp>
#include <coro/semaphore.hpp>
#include <coro/shared_mutex.hpp>
#include <coro/sync_wait.hpp>
#include <coro/task.hpp>
#include <coro/task_group.hpp>
#include <coro/thread_pool.hpp>
#include <coro/time.hpp>
#include <coro/when_all.hpp>
#include <coro/when_any.hpp>
#include <coro/concepts/awaitable.hpp>
#include <coro/concepts/buffer.hpp>
#include <coro/concepts/executor.hpp>
#include <coro/concepts/promise.hpp>
#include <coro/concepts/range_of.hpp>

export module mcpplibs.mwrap.libcoro;


export namespace coro {
// types
using ::coro::clock;
using ::coro::condition_variable;
using ::coro::event;
using ::coro::expected;
using ::coro::fd_t;
using ::coro::generator;
using ::coro::latch;
using ::coro::mutex;
using ::coro::queue;
using ::coro::queue_consume_result;
using ::coro::queue_produce_result;
using ::coro::resume_order_policy;
using ::coro::ring_buffer;
using ::coro::scoped_lock;
using ::coro::semaphore;
using ::coro::semaphore_acquire_result;
using ::coro::shared_mutex;
using ::coro::task;
using ::coro::task_group;
using ::coro::thread_pool;
using ::coro::time_point;
using ::coro::unexpected;
// functions
using ::coro::invoke;
using ::coro::sync_wait;
using ::coro::to_string;
using ::coro::when_all;
using ::coro::when_any;
// variables
using ::coro::semaphore_acquire_result_acquired;
using ::coro::semaphore_acquire_result_shutdown;
using ::coro::semaphore_acquire_result_unknown;
}

export namespace coro::concepts {
// types
using ::coro::concepts::awaitable;
using ::coro::concepts::awaitable_traits;
using ::coro::concepts::awaitable_void;
using ::coro::concepts::awaiter;
using ::coro::concepts::awaiter_void;
using ::coro::concepts::const_buffer;
using ::coro::concepts::const_buffer_traits;
using ::coro::concepts::executor;
using ::coro::concepts::global_co_await_awaitable;
using ::coro::concepts::global_co_await_awaitable_void;
using ::coro::concepts::in_types;
using ::coro::concepts::member_co_await_awaitable;
using ::coro::concepts::member_co_await_awaitable_void;
using ::coro::concepts::mutable_buffer;
using ::coro::concepts::mutable_buffer_traits;
using ::coro::concepts::promise;
using ::coro::concepts::range_of;
using ::coro::concepts::sized_range_of;
// functions
using ::coro::concepts::get_awaiter;
}

export namespace coro::default_executor {
// functions
using ::coro::default_executor::executor;
using ::coro::default_executor::perfect;
using ::coro::default_executor::set_executor_options;
}

export namespace coro::ring_buffer_result {
// types
using ::coro::ring_buffer_result::consume;
using ::coro::ring_buffer_result::produce;
}
