// A dictionary of four words written by the test: affixes, suggestions, stems and the run-time dictionary.
import std;
import mcpplibs.mwrap.hunspell;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::hunspell::macros;

static_assert(macros::HUNSPELL_VERSION == macros::HUNSPELL_VERSION_CHECK(1, 7, 6));
static_assert(macros::SPELL_COMPOUND == 1 && macros::SPELL_FORBIDDEN == 2);

namespace {

struct Dictionary {
    std::filesystem::path directory;
    std::string aff, dic;
    explicit Dictionary(std::string_view name) {
        directory = std::filesystem::temp_directory_path() / std::format("mwrap-hunspell-{}", name);
        std::filesystem::create_directories(directory);
        aff = (directory / "t.aff").string();
        dic = (directory / "t.dic").string();
        std::ofstream(aff) << "SET UTF-8\n"
                              "TRY esianrtolcdugmphbyfvkwz\n"
                              "REP 1\nREP f ph\n"
                              "PFX U Y 1\nPFX U 0 un .\n"
                              "SFX S Y 1\nSFX S 0 s .\n";
        std::ofstream(dic) << "4\nhello\nworld/S\nlock/US\nphone\n";
    }
    ~Dictionary() {
        std::error_code ignored;
        std::filesystem::remove_all(directory, ignored);
    }
};

bool has(const std::vector<std::string>& list, std::string_view word) {
    return std::ranges::find(list, word) != list.end();
}

}  // namespace

UTest spelling{"words and their affixed forms are recognized", tag{"api"}, [] {
    const Dictionary files("spell");
    Hunspell speller(files.aff.c_str(), files.dic.c_str());
    expect(speller.spell(std::string("hello")));
    expect(speller.spell(std::string("worlds")));
    expect(speller.spell(std::string("unlocks")));
    expect(!speller.spell(std::string("hellos")));
    expect(!speller.spell(std::string("wrold")));
    expect(eq(speller.get_dict_encoding(), std::string("UTF-8")));
    expect(eq(std::string_view{Hunspell::get_library_version()},
              std::string_view{macros::HUNSPELL_VERSION_STRING}));
}};

UTest suggestions{"suggestions, stems and analyses", tag{"api"}, [] {
    const Dictionary files("suggest");
    Hunspell speller(files.aff.c_str(), files.dic.c_str());
    expect(has(speller.suggest("fone"), "phone")) << "the REP table maps f to ph";
    expect(has(speller.suggest("wrold"), "world"));
    expect(has(speller.stem("worlds"), "world"));
    expect(!speller.analyze("unlocks").empty());
}};

UTest run_time{"words added and removed at run time", tag{"api"}, [] {
    const Dictionary files("runtime");
    Hunspell speller(files.aff.c_str(), files.dic.c_str());
    expect(!speller.spell(std::string("mwrap")));
    expect(eq(speller.add_with_affix("mwrap", "world"), 0));
    expect(speller.spell(std::string("mwraps")));
    speller.remove("mwrap");
    expect(!speller.spell(std::string("mwrap")));
}};

UTest trace{"the trace callback reports the decisions", tag{"api"}, [] {
    const Dictionary files("trace");
    Hunspell speller(files.aff.c_str(), files.dic.c_str());
    int lines = 0;
    const HunspellTraceCallback count = [](void* data, int, const char*) { ++*static_cast<int*>(data); };
    speller.set_trace_callback(count, &lines);
    speller.spell(std::string("worlds"));
    expect(gt(lines, 0));
}};

UTest c_interface{"the C interface", tag{"api"}, [] {
    const Dictionary files("c");
    Hunhandle* handle = Hunspell_create(files.aff.c_str(), files.dic.c_str());
    expect(fatal(handle != nullptr));
    expect(ne(Hunspell_spell(handle, "worlds"), 0));
    expect(eq(Hunspell_spell(handle, "wrold"), 0));
    char** list = nullptr;
    const int count = Hunspell_suggest(handle, &list, "wrold");
    expect(fatal(gt(count, 0)));
    std::vector<std::string> words(list, list + count);
    expect(has(words, "world"));
    Hunspell_free_list(handle, &list, count);
    Hunspell_destroy(handle);
}};
