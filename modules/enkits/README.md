# enkits

[enkiTS](https://github.com/dougbinks/enkiTS) 1.12, built in: a small task scheduler for parallel loops, tasks
pinned to a thread and dependencies between tasks. `compat.enkits` builds the library (Zlib) with its C interface
and these units make it a module. Upstream record: [upstreams/enkits](../../upstreams/enkits/upstream.toml).

| Feature | Modules |
|---|---|
| `enkits` | `import mcpplibs.mwrap.enkits;`: `TaskScheduler.h` (namespace `enki`) and `TaskScheduler_c.h` (`enki*`), re-exporting `mcpplibs.mwrap.enkits.macros` |

`ENKITS_TASK_PRIORITIES_NUM` (3, the default the library is built with) is in `mcpplibs::mwrap::enkits::macros`.
`enki::NO_THREAD_NUM` and `ENKI_NO_THREAD_NUM` are `static` constants of the headers, so the module declares them
in `mcpplibs::mwrap::enkits`.

```cpp
#include <cstdint>
#include <functional>  // before the import, for TaskSet's std::function (or `import std;`)
import mcpplibs.mwrap.enkits;

enki::TaskScheduler scheduler;
scheduler.Initialize();
enki::TaskSet task{1024, [&](enki::TaskSetPartition range, std::uint32_t thread) {
    for (auto i = range.start; i < range.end; ++i) work(i);
}};
scheduler.AddTaskSetToPipe(&task);
scheduler.WaitforTask(&task);
```

## What to know

- **`TaskSet` and `LambdaPinnedTask` hold a `std::function`**, which is instantiated where the lambda is passed:
  include `<functional>` there (before the imports), or GCC stops at "must include <typeinfo>".
- **A task object stays alive until it is complete**; the scheduler keeps a pointer to it.
- **Add and wait from a thread the scheduler knows:** the one that called `Initialize`, a task, or a thread
  registered with `RegisterExternalTaskThread`.

Tests: [tests/](tests) (`python3 tools/test_module.py enkits`). Export audit: [surface.toml](surface.toml).
