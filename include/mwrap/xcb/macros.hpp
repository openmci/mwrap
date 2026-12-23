// <mwrap/xcb/macros.hpp> — the macro of xcb a module cannot export: it takes a type. Include it beside the import.
// Upstream's definition, unchanged.
#pragma once

#define XCB_TYPE_PAD(T,I) (-(I) & (sizeof(T) > 4 ? 3 : sizeof(T) - 1))
