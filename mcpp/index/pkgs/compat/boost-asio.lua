-- SPDX-License-Identifier: CC0-1.0
-- Maintained in mcpplibs/mwrap (mcpp/index) and mirrored into mcpp-index at each mwrap release;
-- report problems and send changes there. No extensions.autoupdate: the version moves with mwrap's pins.
-- Form B inline descriptor for Boost.Asio 1.92.0 — networking/async I/O as
-- consumed INSIDE the modular-boost header family. This is the boostorg/asio
-- tree (Boost.Asio), NOT the standalone chriskohlhoff.asio package already in
-- this index: Beast 1.92 removed BEAST_USE_STANDALONE_ASIO upstream, so the
-- beast descriptor has no choice but to ride boost.asio (see compat.boost-beast).
--
-- Header-only — the boostorg superproject builds no compiled asio target.
-- Part of the modular-boost header family; see compat.boost-config for the
-- family wiring and version-train policy. Header closure verified by grepping
-- every `<boost/...>` include across the include tree and cross-checked
-- against the repo's CMakeLists INTERFACE line:
--     asio -> align, assert, config, system, throw_exception
--         (+ context, date_time — both DISABLED, see below)
-- Boost.Align looks surprising on first read but is real: asio/detail/memory
-- routes aligned allocations through boost::align::align.
--
-- Two optional Boost libraries are compile-time auto-detected and deliberately
-- switched OFF via the package's default feature (same trick as the
-- standalone chriskohlhoff.asio's ASIO_DISABLE_BOOST_CONTEXT_FIBER):
--
--   * boost.context — spawn()/yield_context stackful coroutines. The fiber
--     detection is compiler-only (clang/gcc >= C++11 ⇒ on), so without the
--     disable define asio/impl/spawn.hpp would #include <boost/context/fiber.hpp>,
--     and Boost.Context is a COMPILED (and assembly) library — packaging it
--     would end this family's header-only property. Beast never calls spawn.
--   * boost.date_time — the legacy deadline_timer. asio/deadline_timer.hpp and
--     time_traits.hpp are guarded by BOOST_ASIO_HAS_BOOST_DATE_TIME, so with
--     the disable define even `#include <boost/asio.hpp>` never reaches
--     boost/date_time. Beast uses steady_timer (std::chrono).
--
-- With both off, the asio surface is the same one the standalone package
-- exposes minus iostream/streambuf quirks: io_context, timers, sockets,
-- buffers, co_spawn/awaitable, ssl (headers — requires an OpenSSL dep the
-- consumer must bring, e.g. compat.openssl; NOT wired here). Handlers run on
-- POSIX threads auto-detected via unistd.h macros; no ldflags needed beyond
-- what the consumer's own profile carries — see chriskohlhoff.asio for the
-- -pthread precedent if a member ever needs it pinned.
--
-- Header-only, traditional `#include` consumption; no CN mirror yet; BSL-1.0.
package = {
    spec        = "1",
    namespace   = "compat",
    name        = "boost-asio",
    description = "Boost.Asio 1.92.0 — networking/async I/O; the boostorg tree consumed by Boost.Beast",
    licenses    = {"BSL-1.0"},
    repo        = "https://github.com/boostorg/asio",
    type        = "package",

    xpm = {
        linux = {
            ["1.92.0"] = {
                url    = {
                    GLOBAL = "https://github.com/boostorg/asio/archive/refs/tags/boost-1.92.0.tar.gz",
                    CN = "https://gitcode.com/mcpp-res/boost-asio/releases/download/1.92.0/boost-asio-1.92.0.tar.gz",
                },
                sha256 = "9aff35259a81bc08cf7a4498cec06e8e35a645a54b917ae16c3e5884fd260ecb",
                -- 1: added CN mirror (gitcode mcpp-res); payload byte-identical, sha256 unchanged.
                -- 2: two template static members of asio/detail are inline (see generated_files).
                revision = 2,
            },
        },
        macosx = { ref = "linux" },
        windows = { ref = "linux" },
    },

    mcpp = {
        language     = "c++20",
        import_std   = false,
        -- Exposes `boost/asio/` (+ boost/asio.hpp) so family consumers'
        -- `#include <boost/asio/buffer.hpp>` resolve.
        include_dirs = { "*/include" },
        -- Header-only: a trivial anchor TU gives mcpp a buildable lib target.
        -- call_stack.hpp and keyword_tss_ptr.hpp are upstream's with one change: the out-of-class definitions of
        -- call_stack<>::top_ and keyword_tss_ptr<>::value_ are inline. Without it GCC, in a translation unit that
        -- includes asio and imports a module that includes it, writes top_ as a strong symbol, and the program
        -- fails to link with "multiple definition".
        generated_files = {
            ["asio-boost-1.92.0/include/boost/asio/detail/call_stack.hpp"] = [==[
//
// detail/call_stack.hpp
// ~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2026 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef BOOST_ASIO_DETAIL_CALL_STACK_HPP
#define BOOST_ASIO_DETAIL_CALL_STACK_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include <boost/asio/detail/config.hpp>
#include <boost/asio/detail/noncopyable.hpp>
#include <boost/asio/detail/tss_ptr.hpp>

#include <boost/asio/detail/push_options.hpp>

namespace boost {
namespace asio {
BOOST_ASIO_INLINE_NAMESPACE_BEGIN
namespace detail {

// Helper class to determine whether or not the current thread is inside an
// invocation of io_context::run() for a specified io_context object.
template <typename Key, typename Value = unsigned char>
class call_stack
{
public:
  // Context class automatically pushes the key/value pair on to the stack.
  class context
    : private noncopyable
  {
  public:
    // Push the key on to the stack.
    explicit context(Key* k)
      : key_(k),
        next_(call_stack<Key, Value>::top_)
    {
      value_ = reinterpret_cast<unsigned char*>(this);
      call_stack<Key, Value>::top_ = this;
    }

    // Push the key/value pair on to the stack.
    context(Key* k, Value& v)
      : key_(k),
        value_(&v),
        next_(call_stack<Key, Value>::top_)
    {
      call_stack<Key, Value>::top_ = this;
    }

    // Pop the key/value pair from the stack.
    ~context()
    {
      call_stack<Key, Value>::top_ = next_;
    }

    // Find the next context with the same key.
    Value* next_by_key() const
    {
      context* elem = next_;
      while (elem)
      {
        if (elem->key_ == key_)
          return elem->value_;
        elem = elem->next_;
      }
      return 0;
    }

  private:
    friend class call_stack<Key, Value>;

    // The key associated with the context.
    Key* key_;

    // The value associated with the context.
    Value* value_;

    // The next element in the stack.
    context* next_;
  };

  friend class context;

  // Determine whether the specified owner is on the stack. Returns address of
  // key if present, 0 otherwise.
  static Value* contains(Key* k)
  {
    context* elem = top_;
    while (elem)
    {
      if (elem->key_ == k)
        return elem->value_;
      elem = elem->next_;
    }
    return 0;
  }

  // Obtain the value at the top of the stack.
  static Value* top()
  {
    context* elem = top_;
    return elem ? elem->value_ : 0;
  }

private:
  // The top of the stack of calls for the current thread.
  static tss_ptr<context> top_;
};

template <typename Key, typename Value>
#if defined(__cpp_inline_variables)
inline
#endif
tss_ptr<typename call_stack<Key, Value>::context>
call_stack<Key, Value>::top_;

} // namespace detail
BOOST_ASIO_INLINE_NAMESPACE_END
} // namespace asio
} // namespace boost

#include <boost/asio/detail/pop_options.hpp>

#endif // BOOST_ASIO_DETAIL_CALL_STACK_HPP
]==],
            ["asio-boost-1.92.0/include/boost/asio/detail/keyword_tss_ptr.hpp"] = [==[
//
// detail/keyword_tss_ptr.hpp
// ~~~~~~~~~~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2026 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef BOOST_ASIO_DETAIL_KEYWORD_TSS_PTR_HPP
#define BOOST_ASIO_DETAIL_KEYWORD_TSS_PTR_HPP

#if defined(_MSC_VER) && (_MSC_VER >= 1200)
# pragma once
#endif // defined(_MSC_VER) && (_MSC_VER >= 1200)

#include <boost/asio/detail/config.hpp>

#if defined(BOOST_ASIO_HAS_THREAD_KEYWORD_EXTENSION)

#include <boost/asio/detail/noncopyable.hpp>

#include <boost/asio/detail/push_options.hpp>

namespace boost {
namespace asio {
BOOST_ASIO_INLINE_NAMESPACE_BEGIN
namespace detail {

template <typename T>
class keyword_tss_ptr
  : private noncopyable
{
public:
  // Constructor.
  keyword_tss_ptr()
  {
  }

  // Destructor.
  ~keyword_tss_ptr()
  {
  }

  // Get the value.
  operator T*() const
  {
    return value_;
  }

  // Set the value.
  void operator=(T* value)
  {
    value_ = value;
  }

private:
  static BOOST_ASIO_THREAD_KEYWORD T* value_;
};

template <typename T>
#if defined(__cpp_inline_variables)
inline
#endif
BOOST_ASIO_THREAD_KEYWORD T* keyword_tss_ptr<T>::value_;

} // namespace detail
BOOST_ASIO_INLINE_NAMESPACE_END
} // namespace asio
} // namespace boost

#include <boost/asio/detail/pop_options.hpp>

#endif // defined(BOOST_ASIO_HAS_THREAD_KEYWORD_EXTENSION)

#endif // BOOST_ASIO_DETAIL_KEYWORD_TSS_PTR_HPP
]==],
            ["mcpp_generated/boost_asio_anchor.cpp"] = [==[
int mcpp_compat_boost_asio_anchor(void) { return 0; }
]==],
        },
        sources      = { "mcpp_generated/boost_asio_anchor.cpp" },
        targets      = { ["boost_asio"] = { kind = "lib" } },
        -- The disable defines ride the package's default feature so they reach
        -- every TU that compiles an asio header — direct consumers here, and
        -- compat.boost-beast consumers through its own identical default
        -- feature (idempotent, same values — see that descriptor).
        --
        -- BOOST_ASIO_HAS_THREADS is pinned for the same reason
        -- chriskohlhoff.asio pins ASIO_HAS_THREADS: the workspace's
        -- llvm-on-Windows toolchain (clang → x86_64-pc-windows-msvc) defines
        -- no _MT/_REENTRANT and boost::config yields no BOOST_HAS_THREADS, so
        -- asio's own detection (detail/config.hpp) silently selects
        -- null_thread. It also feeds BOOST_ASIO_VERSION_TAG, so it must agree
        -- across every TU — hence a feature define, not a cflag.
        features = {
            ["default"]     = { implies = { "asio-config" } },
            ["asio-config"] = {
                defines = {
                    "BOOST_ASIO_DISABLE_BOOST_CONTEXT_FIBER",
                    "BOOST_ASIO_DISABLE_BOOST_DATE_TIME",
                    "BOOST_ASIO_HAS_THREADS",
                },
            },
        },
        deps         = {
            ["compat.boost-align"]           = "1.92.0",
            ["compat.boost-assert"]          = "1.92.0",
            ["compat.boost-config"]          = "1.92.0",
            ["compat.boost-system"]          = "1.92.0",
            ["compat.boost-throw-exception"] = "1.92.0",
        },
    },
}
