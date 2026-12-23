# libunwind

[libunwind](https://www.nongnu.org/libunwind/) 1.8.3, built in: `compat.libunwind` builds the library (MIT)
and these units make it a module. Linux only, x86_64 and aarch64. This is the libunwind project's library, not
LLVM's of the same name. Upstream record: [upstreams/libunwind](../../upstreams/libunwind/upstream.toml).

| Feature | Modules |
|---|---|
| `libunwind` | `import mcpplibs.mwrap.libunwind;`: the types, `unw_backtrace`, the ptrace (`_UPT_`), core file (`_UCD_`) and dynamic registration (`_U_dyn_`) functions, re-exporting `mcpplibs.mwrap.libunwind.macros` |

The `unw_*` functions are renaming macros upstream, so they are in `mcpplibs::mwrap::libunwind::macros`
(`using namespace` it). They name the generic functions, which unwind this process and others alike.
`unw_getcontext` captures the frame that calls it.

Not built: the `_Unwind_*` interface and the replacements of `longjmp`, which the compiler's runtime and the C
library have, and the weak `backtrace` that would replace the C library's (`unw_backtrace` is there). Compressed
debug sections (liblzma, zlib) are not read for procedure names. `_UCD_add_backing_file_at_segment` and
`_UCD_add_backing_file_at_vaddr` are declared by upstream and defined nowhere in 1.8.3, so they are not
exported. The tests walk this process and a traced
child; they make no core dump, so reading one is not exercised.

```cpp
import mcpplibs.mwrap.libunwind;
using namespace mcpplibs::mwrap::libunwind::macros;

::unw_context_t context;
::unw_cursor_t cursor;
unw_getcontext(&context);
unw_init_local(&cursor, &context);
do {
    char name[256] = "";
    ::unw_word_t offset = 0;
    unw_get_proc_name(&cursor, name, sizeof name, &offset);
    std::puts(name);
} while (unw_step(&cursor) > 0);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libunwind`). Export audit:
[surface.toml](surface.toml).
