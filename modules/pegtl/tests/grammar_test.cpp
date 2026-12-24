// Grammars from an importer: rules of the caller's own, actions specialized for them, a control that counts,
// errors raised by must<> with their position and by must_if with a message, and the analysis of a grammar.
import std;
import mcpplibs.mwrap.pegtl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace pegtl = tao::pegtl;
namespace macros = mcpplibs::mwrap::pegtl::macros;

static_assert(macros::TAO_PEGTL_VERSION_MAJOR == 4 && macros::TAO_PEGTL_VERSION_MINOR == 0);
static_assert(macros::TAO_PEGTL_DEFAULT_BUFFER_SIZE == pegtl::default_buffer_size);
static_assert(macros::TAO_PEGTL_DEFAULT_CHUNK_SIZE == pegtl::default_chunk_size);
static_assert(std::is_same_v<pegtl::ascii::alpha, pegtl::alpha>);
static_assert(std::is_base_of_v<pegtl::ascii::scan::lf, macros::TAO_PEGTL_DEFAULT_EOL> ||
              std::is_same_v<pegtl::ascii::scan::lf_crlf, macros::TAO_PEGTL_DEFAULT_EOL>);

namespace {
struct key : pegtl::plus<pegtl::alpha> {};
struct number : pegtl::plus<pegtl::digit> {};
struct assign : pegtl::seq<key, pegtl::one<'='>, pegtl::must<number>> {};
struct settings : pegtl::seq<pegtl::list<assign, pegtl::one<','>>, pegtl::eof> {};

struct Settings {
    std::string last;
    std::map<std::string, int> values;
};

template <class Rule>
struct action : pegtl::nothing<Rule> {};

template <>
struct action<key> {
    template <class Input>
    static void apply(const Input& in, Settings& out) {
        out.last = in.string();
    }
};

template <>
struct action<number> {
    template <class Input>
    static void apply(const Input& in, Settings& out) {
        out.values[out.last] = std::stoi(in.string());
    }
};

template <class Rule>
struct counting : pegtl::normal<Rule> {
    template <class Input, class... States>
    static void success(const Input&, int& keys) {
        if constexpr (std::is_same_v<Rule, key>) ++keys;
    }
};

struct errors {
    template <class Rule>
    static constexpr const char* message = nullptr;
};
template <>
constexpr const char* errors::message<number> = "expected a number";
template <class Rule>
using reporting = pegtl::must_if_n<errors>::type<Rule>;
}  // namespace

UTest actions{"actions fill the caller's state", tag{"api"}, [] {
    const std::string text = "width=640,height=480";
    pegtl::text_view_input in(text);
    Settings out;
    expect(fatal(pegtl::parse<settings, action>(in, out)));
    expect(eq(out.values.size(), 2u));
    expect(eq(out.values["width"], 640) and eq(out.values["height"], 480));
}};

UTest failure{"a grammar that does not match, and one that cannot go on", tag{"api"}, [] {
    pegtl::view_input no("=1");
    expect(!pegtl::parse<settings>(no));
    const std::string text = "a=1,\nb=x";
    pegtl::text_view_input in(text);
    Settings out;
    bool caught = false;
    try {
        pegtl::parse<pegtl::seq<assign, pegtl::one<','>, pegtl::eol, assign>, action>(in, out);
    } catch (const pegtl::parse_error<pegtl::text_position>& e) {
        caught = true;
        expect(eq(e.position_object().line, 2u));
        expect(eq(e.position_object().column, 3u));
        expect(contains(std::string_view{e.what()}, "2:3"));
    }
    expect(caught);
}};

UTest messages{"must_if raises the caller's message", tag{"api"}, [] {
    pegtl::view_input in("a=?");
    bool caught = false;
    try {
        pegtl::parse<assign, pegtl::nothing, reporting>(in);
    } catch (const pegtl::parse_error_base& e) {
        caught = true;
        expect(eq(e.message(), std::string_view{"expected a number"}));
    }
    expect(caught);
}};

UTest controls{"a control of the caller's own sees every rule", tag{"api"}, [] {
    pegtl::view_input in("a=1,bb=2,ccc=3");
    int keys = 0;
    expect(pegtl::parse<settings, pegtl::nothing, counting>(in, keys));
    expect(eq(keys, 3));
}};

UTest analysis{"analyze finds the loop that consumes nothing", tag{"api"}, [] {
    expect(eq(pegtl::analyze<settings>(-1), 0u));
    expect(gt(pegtl::analyze<pegtl::star<pegtl::opt<pegtl::one<'x'>>>>(-1), 0u));
}};

UTest unicode{"UTF-8 rules and big-endian integers", tag{"api"}, [] {
    const std::string greek = "\u03b1\u03b2\u03b3";
    pegtl::view_input in(greek);
    expect(pegtl::parse<pegtl::seq<pegtl::plus<pegtl::utf8::range<0x3b1, 0x3c9>>, pegtl::eof>>(in));
    const std::string bytes{'\x01', '\x02', '\x03', '\x04'};
    pegtl::view_input big(bytes);
    expect(pegtl::parse<pegtl::seq<pegtl::uint32_be::one<0x01020304u>, pegtl::eof>>(big));
    pegtl::view_input little(bytes);
    expect(pegtl::parse<pegtl::seq<pegtl::uint16_le::one<0x0201>, pegtl::uint16::any, pegtl::eof>>(little));
}};
