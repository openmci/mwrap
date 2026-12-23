// The parser through the module: a string, a part of a string, a file, a FILE and a reader of one's own.
#include <cstddef>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.inih;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::inih::macros;

static_assert(macros::INI_ALLOW_MULTILINE == 1 && macros::INI_ALLOW_BOM == 1);
static_assert(macros::INI_HANDLER_LINENO == 0 && macros::INI_USE_STACK == 1 && macros::INI_MAX_LINE == 200);

namespace {
using Entries = std::vector<std::string>;

int collect(void* user, const char* section, const char* name, const char* value) {
    static_cast<Entries*>(user)->push_back(std::string(section) + "/" + name + "=" + value);
    return 1;
}

constexpr const char* document =
    "\xEF\xBB\xBF; a comment\n"
    "# another\n"
    "top = 1\n"
    "[server]\n"
    "host = example.org ; an inline comment\n"
    "port: 8080\n"
    "motd = first\n"
    "  second\n";

const Entries expected{"/top=1", "server/host=example.org", "server/port=8080", "server/motd=first",
                       "server/motd=second"};

void same(const Entries& found) {
    expect(fatal(eq(found.size(), expected.size())));
    for (std::size_t i = 0; i < expected.size(); ++i) expect(eq(found[i], expected[i]));
}
}  // namespace

UTest ini_string{"a string is parsed, with sections, comments and a continued value", tag{"inih"}, [] {
    Entries found;
    expect(eq(ini_parse_string(document, collect, &found), 0));
    same(found);
}};

UTest ini_length{"only the given length of a string is parsed", tag{"inih"}, [] {
    Entries found;
    const std::string_view text = "a=1\nb=2\n";
    expect(eq(ini_parse_string_length(text.data(), 4, collect, &found), 0));
    expect(fatal(eq(found.size(), 1uz)));
    expect(eq(found[0], std::string("/a=1")));
}};

UTest ini_files{"a file by name and as a FILE", tag{"inih"}, [] {
    const auto path = (std::filesystem::temp_directory_path() / "mwrap-inih-test.ini").string();
    std::FILE* file = std::fopen(path.c_str(), "wb");
    expect(fatal(file != nullptr));
    std::fputs(document, file);
    std::fclose(file);

    Entries by_name;
    expect(eq(ini_parse(path.c_str(), collect, &by_name), 0));
    same(by_name);

    file = std::fopen(path.c_str(), "rb");
    expect(fatal(file != nullptr));
    Entries by_file;
    expect(eq(ini_parse_file(file, collect, &by_file), 0));
    std::fclose(file);
    same(by_file);

    std::filesystem::remove(path);
    expect(eq(ini_parse(path.c_str(), collect, &by_name), -1));
}};

UTest ini_stream{"a reader of one's own feeds the parser", tag{"inih"}, [] {
    struct Lines {
        std::size_t next = 0;
    } lines;
    const ini_reader reader = [](char* buffer, int size, void* stream) -> char* {
        static constexpr const char* text[] = {"[s]\n", "k = v\n"};
        auto& at = static_cast<Lines*>(stream)->next;
        if (at == 2) return nullptr;
        std::snprintf(buffer, static_cast<std::size_t>(size), "%s", text[at++]);
        return buffer;
    };
    Entries found;
    const ini_handler handler = collect;
    expect(eq(ini_parse_stream(reader, &lines, handler, &found), 0));
    expect(fatal(eq(found.size(), 1uz)));
    expect(eq(found[0], std::string("s/k=v")));
}};

UTest ini_errors{"the first bad line is reported, by the parser and by the handler", tag{"inih"}, [] {
    Entries found;
    expect(eq(ini_parse_string("[s]\nno separator here\nk=v\n", collect, &found), 2));
    expect(eq(found.size(), 1uz));  // parsing goes on after an error
    const ini_handler refuse = [](void*, const char*, const char* name, const char*) {
        return std::strcmp(name, "bad") == 0 ? 0 : 1;
    };
    expect(eq(ini_parse_string("good=1\nfine=2\nbad=3\n", refuse, nullptr), 3));
}};
