// A stack is captured, resolved and printed; a source file is quoted.
#include <cstddef>
#include <filesystem>
#include <fstream>
#include <random>
#include <sstream>
#include <string>
#include <vector>

import mcpplibs.mwrap.backward;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::backward::macros;

namespace {
std::size_t capture(backward::StackTrace& trace) { return trace.load_here(32); }
std::size_t nested(backward::StackTrace& trace) {
    std::size_t (*volatile call)(backward::StackTrace&) = &capture;
    return call(trace) + 0;
}
} // namespace

UTest backward_capture{"the frames of the current stack", tag{"api"}, [] {
    // On Windows the stack walk needs the symbol tables, which a TraceResolver loads; elsewhere it costs nothing.
    backward::TraceResolver symbols;
    std::size_t (*volatile call)(backward::StackTrace&) = &nested;
    backward::StackTrace trace;
    call(trace);
    expect(fatal(ge(trace.size(), 3u)));
    expect(trace[0].addr != nullptr);
    expect(eq(trace[1].idx, 1u));
    expect(trace[trace.size()].addr == nullptr);
    const std::size_t all = trace.size();
    trace.skip_n_firsts(2);
    expect(eq(trace.size(), all - 2));
}};

UTest backward_resolve{"a frame resolves to the object it is in", tag{"api"}, [] {
    backward::TraceResolver resolver;
    backward::StackTrace trace;
    trace.load_here(8);
    expect(fatal(ge(trace.size(), 1u)));
    resolver.load_stacktrace(trace);
    bool in_an_object = false;
    for (std::size_t i = 0; i < trace.size(); ++i) {
        const backward::ResolvedTrace resolved = resolver.resolve(trace[i]);
        expect(resolved.addr == trace[i].addr);
        in_an_object = in_an_object || !resolved.object_filename.empty() || !resolved.object_function.empty();
    }
    expect(in_an_object);
}};

UTest backward_print{"the printer writes one line per frame", tag{"api"}, [] {
    backward::Printer printer;
    backward::StackTrace trace;
    trace.load_here(6);
    expect(fatal(ge(trace.size(), 1u)));
    printer.color_mode = backward::ColorMode::never;
    printer.address = true;
    printer.snippet = false;
    std::ostringstream out;
    printer.print(trace, out);
    const std::string text = out.str();
    expect(text.find("Stack trace") != std::string::npos) << text;
    expect(text.find("#0") != std::string::npos) << text;
    expect(text.find('\x1b') == std::string::npos);
}};

UTest backward_snippet{"the lines around a line of a file", tag{"api"}, [] {
    const auto path = std::filesystem::temp_directory_path() /
                      ("mwrap-backward-" + std::to_string(std::random_device{}()) + ".txt");
    {
        std::ofstream file{path};
        for (int i = 1; i <= 9; ++i) file << "line " << i << '\n';
    }
    backward::SnippetFactory::lines_t lines;
    {
        // The factory keeps the files it has read open, and Windows does not remove an open file.
        backward::SnippetFactory factory;
        lines = factory.get_snippet(path.string(), 5, 3);
    }
    std::filesystem::remove(path);
    expect(fatal(eq(lines.size(), 3u)));
    expect(eq(lines[0].first, 4u));
    expect(eq(lines[1].second, std::string{"line 5"}));
    expect(eq(lines[2].second, std::string{"line 6"}));
}};

UTest backward_handling{"the crash handlers install", tag{"api"}, [] {
    backward::SignalHandling handling;
    expect(handling.loaded());
    expect(macros::BACKWARD_HAS_DW == 0 && macros::BACKWARD_HAS_BFD == 0 && macros::BACKWARD_HAS_DWARF == 0);
}};
