// <mwrap/libuuid/macros.hpp> — the macro of <uuid/uuid.h> that has to stay a macro, for a unit that imports
// mcpplibs.mwrap.libuuid. Include it before the first import.
//
// UUID_DEFINE declares a constant of type uuid_t under the name it is given. It is upstream's definition
// (an identical redefinition, so a unit may include <uuid/uuid.h> as well).
#ifndef MWRAP_LIBUUID_MACROS_HPP
#define MWRAP_LIBUUID_MACROS_HPP

#ifdef __GNUC__
#define UUID_DEFINE(name,u0,u1,u2,u3,u4,u5,u6,u7,u8,u9,u10,u11,u12,u13,u14,u15) \
	static const uuid_t name __attribute__ ((unused)) = {u0,u1,u2,u3,u4,u5,u6,u7,u8,u9,u10,u11,u12,u13,u14,u15}
#else
#define UUID_DEFINE(name,u0,u1,u2,u3,u4,u5,u6,u7,u8,u9,u10,u11,u12,u13,u14,u15) \
	static const uuid_t name = {u0,u1,u2,u3,u4,u5,u6,u7,u8,u9,u10,u11,u12,u13,u14,u15}
#endif

#endif
