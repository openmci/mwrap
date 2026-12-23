# flecs

[Flecs](https://www.flecs.dev) 4.2.0, an entity component system, built in (compat.flecs, MIT). Linux, macOS,
Windows.

```cpp
import mcpplibs.mwrap.flecs;
```

The module exports the C API: every function, type, enumerator and variable of `<flecs.h>` with all addons (systems,
pipelines, queries, the script language, meta data, JSON, REST, alerts, metrics), under its upstream name. Constants
and function-like macros are in `mcpplibs::mwrap::flecs::macros`, among them `ecs_pair`, `ecs_childof`, the
`ecs_os_*` functions and the descriptor shorthands (`ecs_entity`, `ecs_component`, `ecs_query`, `ecs_system` and the
others, taking the descriptor).

```cpp
namespace macros = mcpplibs::mwrap::flecs::macros;
ecs_query_t* q = macros::ecs_query(world, {.terms = {{.id = macros::ecs_pair(likes, apples)}}});
```

## Macros that stay macros

`ECS_COMPONENT`, `ECS_TAG`, `ECS_SYSTEM`, `ecs_add`, `ecs_get`, `ecs_field`, `ecs_id`, the typed vector, map and
allocator macros and the logging macros take a type, paste a token or record the file and line. Include them before
the first import:

```cpp
#include <mwrap/flecs/macros.hpp>
import mcpplibs.mwrap.flecs;
```

A unit with that header uses the plain names (the header's macros hide the functions of the same names in `macros`).
The descriptor shorthands are the exception: upstream's definitions take the address of a compound literal, which C++
does not allow, so the header removes them and `macros::ecs_query` and the others work in the same unit.
`ecs_set`, `ecs_set_pair`, `ecs_singleton_set`, `ecs_set_hooks`, `ecs_insert` and `ecs_value` are C only for the same
reason: use `ecs_set_ptr` or `ecs_set_id`.

## The C++ API

The `flecs::` C++ API of `<flecs.h>` is not part of the module. A program that wants it includes `<flecs.h>` (the
library is the same) before its imports, without the header above.

## Left out

`ecs_shares`, `ecs_shares_id` and `ecs_shares_pair` do not compile upstream. The functions of `allocator.h`,
`block_allocator.h` and `stack_allocator.h` (`flecs_balloc`, `flecs_stack_alloc` and theirs) and the macros that call
them are declared without `extern "C"`, so C++ cannot link them.
