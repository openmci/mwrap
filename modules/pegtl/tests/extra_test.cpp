// The headers beside the core, from an importer: inputs that read a file, map it or read a stream, a parse tree,
// Lua's long strings (raw_string) and the controls that move states.
import std;
import mcpplibs.mwrap.pegtl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace pegtl = tao::pegtl;

namespace {
struct word : pegtl::plus<pegtl::alpha> {};
struct words : pegtl::seq<pegtl::list<word, pegtl::one<' '>>, pegtl::opt<pegtl::eol>, pegtl::eof> {};

template <class Rule>
using selector = pegtl::parse_tree::selector<Rule, pegtl::parse_tree::store_content::on<word>>;

struct long_string : pegtl::raw_string<'[', '=', ']'> {};
template <class Rule>
struct take : pegtl::nothing<Rule> {};
// raw_string hands the length of the marker to the content's action, before the states.
template <>
struct take<long_string::content> {
    template <class Input>
    static void apply(const Input& in, const std::size_t& /*marker size*/, std::string& out) {
        out = in.string();
    }
};

std::filesystem::path written(std::string_view text) {
    const auto path = std::filesystem::temp_directory_path() /
                      ("mwrap-pegtl-" + std::to_string(std::random_device{}()) + ".txt");
    std::ofstream{path, std::ios::binary} << text;
    return path;
}
}  // namespace

UTest files{"file, mapped and stream inputs", tag{"api"}, [] {
    const auto path = written("read from a file\n");
    {
        pegtl::file_input in(path);
        expect(pegtl::parse<words>(in));
        pegtl::mmap_input mapped(path);
        expect(pegtl::parse<words>(mapped));
        pegtl::text_file_input lines(path);
        expect(pegtl::parse<words>(lines));
    }
    std::filesystem::remove(path);
    expect(throws<std::filesystem::filesystem_error>([&] { pegtl::file_input gone(path); }));
    std::istringstream stream{"read from a stream"};
    pegtl::array_istream_input<pegtl::ascii::scan::lf, void, void, 64, 16> buffered(stream);
    expect(pegtl::parse<words>(buffered));
}};

UTest tree{"a parse tree of the selected rules", tag{"api"}, [] {
    pegtl::view_input in("one two three");
    const auto root = pegtl::parse_tree::parse<words, selector>(in);
    expect(fatal(root != nullptr));
    expect(eq(root->children.size(), 3u));
    expect(eq(root->children[1]->string(), std::string{"two"}));
    expect(root->children[0]->is_type<word>());
    std::ostringstream dot;
    pegtl::parse_tree::print_dot(dot, *root);
    expect(contains(dot.str(), "digraph"));
}};

UTest raw{"a Lua long string", tag{"api"}, [] {
    pegtl::view_input in("[==[a ]] b]==]");
    std::string content;
    expect(pegtl::parse<pegtl::seq<long_string, pegtl::eof>, take>(in, content));
    expect(eq(content, std::string{"a ]] b"}));
}};

UTest text{"type names and demangling", tag{"api"}, [] {
    expect(contains(pegtl::demangle<word>(), "word"));
}};
