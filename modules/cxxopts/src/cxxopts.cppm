// mcpplibs.mwrap.cxxopts — cxxopts (command-line option parsing; header only), as a C++ module. Every exported name is
// the upstream entity of namespace cxxopts, unchanged, as tools/surface.py derives it (values::detail and
// values::parser_tool left out); cxxopts::version, which has internal linkage, is declared again in
// mcpplibs::mwrap::cxxopts, and the version and delimiter macros are in the .macros module, re-exported here.
module;
#include <cxxopts.hpp>

export module mcpplibs.mwrap.cxxopts;

export import mcpplibs.mwrap.cxxopts.macros;

export namespace cxxopts {
// types
using ::cxxopts::HelpGroupDetails;
using ::cxxopts::HelpOptionDetails;
using ::cxxopts::KeyValue;
using ::cxxopts::NameHashMap;
using ::cxxopts::Option;
using ::cxxopts::OptionAdder;
using ::cxxopts::OptionDetails;
using ::cxxopts::OptionMap;
using ::cxxopts::OptionNames;
using ::cxxopts::OptionParser;
using ::cxxopts::OptionValue;
using ::cxxopts::Options;
using ::cxxopts::ParseResult;
using ::cxxopts::ParsedHashMap;
using ::cxxopts::PositionalList;
using ::cxxopts::PositionalListIterator;
using ::cxxopts::String;
using ::cxxopts::Value;
// functions
using ::cxxopts::empty;
using ::cxxopts::first_or_empty;
using ::cxxopts::stringAppend;
using ::cxxopts::stringLength;
using ::cxxopts::throw_or_mimic;
using ::cxxopts::toLocalString;
using ::cxxopts::toUTF8String;
using ::cxxopts::value;
}

export namespace cxxopts::exceptions {
// types
using ::cxxopts::exceptions::exception;
using ::cxxopts::exceptions::gratuitous_argument_for_option;
using ::cxxopts::exceptions::incorrect_argument_type;
using ::cxxopts::exceptions::invalid_option_format;
using ::cxxopts::exceptions::invalid_option_syntax;
using ::cxxopts::exceptions::missing_argument;
using ::cxxopts::exceptions::no_such_option;
using ::cxxopts::exceptions::option_already_exists;
using ::cxxopts::exceptions::option_has_no_value;
using ::cxxopts::exceptions::option_requires_argument;
using ::cxxopts::exceptions::parsing;
using ::cxxopts::exceptions::requested_option_not_present;
using ::cxxopts::exceptions::specification;
}

export namespace cxxopts::values {
// types
using ::cxxopts::values::abstract_value;
using ::cxxopts::values::standard_value;
using ::cxxopts::values::type_is_container;
// functions
using ::cxxopts::values::add_value;
using ::cxxopts::values::checked_negate;
using ::cxxopts::values::integer_parser;
using ::cxxopts::values::parse_value;
using ::cxxopts::values::stringstream_parser;
}

// upstream's cxxopts::version has internal linkage (a static constexpr object of an unnamed type): the same value.
export namespace mcpplibs::mwrap::cxxopts {
struct Version {
    std::uint8_t major, minor, patch;
};
inline constexpr Version version{CXXOPTS__VERSION_MAJOR, CXXOPTS__VERSION_MINOR, CXXOPTS__VERSION_PATCH};
}  // namespace mcpplibs::mwrap::cxxopts
