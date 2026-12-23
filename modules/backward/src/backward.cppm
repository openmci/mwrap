// mcpplibs.mwrap.backward — backward-cpp (stack traces) as a C++ module. Every exported name is the upstream
// entity of namespace backward, unchanged, in the header's own configuration with nothing from the host: unwind
// tables and backtrace_symbols on Linux and macOS, dbghelp on Windows. The configuration it was built with is in
// mcpplibs.mwrap.backward.macros. A crash handler is installed by defining `backward::SignalHandling sh;`.
module;
#include <backward.hpp>

export module mcpplibs.mwrap.backward;

export import mcpplibs.mwrap.backward.macros;

export namespace backward {
// types
using ::backward::Colorize;
using ::backward::Printer;
using ::backward::ResolvedTrace;
using ::backward::SignalHandling;
using ::backward::SnippetFactory;
using ::backward::SourceFile;
using ::backward::StackTrace;
using ::backward::StackTraceImpl;
using ::backward::StackTraceImplBase;
using ::backward::StackTraceImplHolder;
using ::backward::Trace;
using ::backward::TraceResolver;
using ::backward::TraceResolverImpl;
using ::backward::TraceResolverImplBase;
#ifdef __linux__
using ::backward::TraceResolverLinuxBase;
#endif
#ifdef __linux__
using ::backward::TraceResolverLinuxImpl;
#endif
using ::backward::cfile_streambuf;
}

export namespace backward::Color {
// types
using ::backward::Color::type;
// enumerators
using ::backward::Color::purple;
using ::backward::Color::reset;
using ::backward::Color::yellow;
}

export namespace backward::ColorMode {
// types
using ::backward::ColorMode::type;
// enumerators
using ::backward::ColorMode::always;
using ::backward::ColorMode::automatic;
using ::backward::ColorMode::never;
}
