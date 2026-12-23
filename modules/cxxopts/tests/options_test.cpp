// cxxopts from an importer: what a program does with its command line, the exceptions by type, and a type of the user's.
import std;
import mcpplibs.mwrap.cxxopts;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

struct Size {
    int width = 0, height = 0;
};
std::istream& operator>>(std::istream& in, Size& size) {
    char x = 0;
    return in >> size.width >> x >> size.height;
}

cxxopts::Options make_options() {
    cxxopts::Options options("tool", "does a thing");
    options.add_options()
        ("h,help", "print help")
        ("v,verbose", "more output")
        ("j,jobs", "parallel jobs", cxxopts::value<unsigned>()->default_value("4"), "N")
        ("o,output", "output file", cxxopts::value<std::filesystem::path>())
        ("D,define", "definitions", cxxopts::value<std::vector<std::string>>())
        ("level", "optimisation", cxxopts::value<int>()->implicit_value("2"))
        ("size", "a window", cxxopts::value<Size>())
        ("name", "a name", cxxopts::value<std::optional<std::string>>())
        ("files", "inputs", cxxopts::value<std::vector<std::string>>());
    options.parse_positional({"files"});
    options.positional_help("FILES...");
    return options;
}

cxxopts::ParseResult run(cxxopts::Options& options, std::vector<const char*> args) {
    args.insert(args.begin(), "tool");
    return options.parse(static_cast<int>(args.size()), args.data());
}

}  // namespace

UTest values{"typed values, defaults, implicit values, lists and positionals", tag{"api"}, [] {
    auto options = make_options();
    const auto result = run(options, {"-v", "--jobs=0x10", "-o", "out/a.bin", "-D", "A=1,B=2", "--define", "C", "--level",
                                      "--size", "640x480", "--name", "n", "one", "two"});
    expect(eq(result.count("verbose"), std::size_t{1}));
    expect(eq(result["verbose"].as<bool>(), true));
    expect(eq(result["jobs"].as<unsigned>(), 16u));
    expect(eq(result["output"].as<std::filesystem::path>().filename().string(), std::string("a.bin")));
    expect(eq(result["define"].as<std::vector<std::string>>().size(), std::size_t{3}));
    expect(eq(result["define"].as<std::vector<std::string>>()[1], std::string("B=2")));
    expect(eq(result["level"].as<int>(), 2));
    expect(eq(result["size"].as<Size>().width, 640));
    expect(eq(result["size"].as<Size>().height, 480));
    expect(eq(*result["name"].as<std::optional<std::string>>(), std::string("n")));
    expect(eq(result["files"].as<std::vector<std::string>>().back(), std::string("two")));
    expect(eq(result.as_optional<unsigned>("jobs").value(), 16u));
    expect(!result.arguments().empty());
}};

UTest defaults{"a default value is there without the option, and an absent option is not", tag{"api"}, [] {
    auto options = make_options();
    const auto result = run(options, {});
    expect(eq(result["jobs"].as<unsigned>(), 4u));
    expect(eq(result.count("jobs"), std::size_t{0}));
    expect(eq(result.count("output"), std::size_t{0}));
    expect(throws<cxxopts::exceptions::option_has_no_value>([&] { (void)result["output"].as<std::filesystem::path>(); }));
}};

UTest help{"the generated help names every option", tag{"api"}, [] {
    auto options = make_options();
    const std::string text = options.help();
    expect(text.find("does a thing") != std::string::npos);
    expect(text.find("-j, --jobs N") != std::string::npos);
    expect(text.find("(default: 4)") != std::string::npos);
    expect(text.find("FILES...") != std::string::npos);
}};

UTest errors{"a bad command line is an exception of the kind that says why", tag{"errors"}, [] {
    auto options = make_options();
    expect(throws<cxxopts::exceptions::no_such_option>([&] { (void)run(options, {"--nope"}); }));
    expect(throws<cxxopts::exceptions::missing_argument>([&] { (void)run(options, {"--jobs"}); }));
    expect(throws<cxxopts::exceptions::incorrect_argument_type>([&] { (void)run(options, {"--jobs", "many"}); }));
    expect(throws<cxxopts::exceptions::incorrect_argument_type>([&] { (void)run(options, {"--jobs", "-1"}); }));
    expect(throws<cxxopts::exceptions::parsing>([&] { (void)run(options, {"--level=999999999999"}); }));
    expect(throws<cxxopts::exceptions::option_already_exists>(
        [&] { options.add_options()("jobs", "again", cxxopts::value<int>()); }));
    try {
        (void)run(options, {"--nope"});
    } catch (const cxxopts::exceptions::exception& e) {
        expect(std::string_view(e.what()).find("nope") != std::string_view::npos);
    }
}};

UTest unmatched{"unrecognised options can be allowed and collected", tag{"api"}, [] {
    cxxopts::Options options("t");
    options.allow_unrecognised_options().add_options()("a", "a flag");
    const auto result = run(options, {"--other", "-a", "rest"});
    expect(eq(result.unmatched().size(), std::size_t{2}));
}};

UTest version{"the version, declared again in mcpplibs::mwrap::cxxopts", tag{"api"}, [] {
    namespace wrap = mcpplibs::mwrap::cxxopts;
    static_assert(wrap::version.major == 3 && wrap::version.minor == 3 && wrap::version.patch == 1);
    static_assert(wrap::macros::CXXOPTS__VERSION_MAJOR == 3);
    static_assert(wrap::macros::CXXOPTS_VECTOR_DELIMITER == ',');
    expect(eq(static_cast<int>(wrap::version.minor), 3));
}};
