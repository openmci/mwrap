// mcpplibs.mwrap.tracy — the Tracy client as a C++ module. The API is the macros of
// <mwrap/tracy/macros.hpp>; this exports the names they expand to.
module;
#include <tracy/Tracy.hpp>

export module mcpplibs.mwrap.tracy;


export namespace tracy {
// types
using ::tracy::Color;
// functions
using ::tracy::GetEnvVar;
using ::tracy::GetThreadName;
using ::tracy::GetUserFullName;
using ::tracy::GetUserLogin;
using ::tracy::SetThreadName;
using ::tracy::SetThreadNameWithHint;
}

#ifdef TRACY_ENABLE
export namespace tracy {
using ::tracy::LockType;
using ::tracy::Lockable;
using ::tracy::LockableCtx;
using ::tracy::MessageSeverity;
using ::tracy::MessageSourceType;
using ::tracy::PlotFormatType;
using ::tracy::Profiler;
using ::tracy::QueueType;
using ::tracy::ScopedZone;
using ::tracy::SharedLockable;
using ::tracy::SharedLockableCtx;
using ::tracy::SourceLocationData;
using ::tracy::GetProfiler;
using ::tracy::ProfilerAllocatorAvailable;
using ::tracy::ProfilerAvailable;
}
#endif
