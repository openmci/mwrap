// mcpplibs.mwrap.ada — Ada (the WHATWG URL parser, with URL search parameters and URLPattern) as a C++ module.
// Every exported name is the upstream entity of namespace ada, of the tl::expected it bundles (ada::result), or
// of the C interface (ada_c.h), unchanged. patches/0001 gives the headers' namespace-scope constants external
// linkage. The macros that are values or computations are in mcpplibs.mwrap.ada.macros.
module;
#include <ada.h>
#include <ada_c.h>
#include <ada/ada_idna.h>
#include <ada/ada_version.h>
#include <ada/character_sets.h>
#include <ada/character_sets-inl.h>
#include <ada/checkers.h>
#include <ada/checkers-inl.h>
#include <ada/common_defs.h>
#include <ada/encoding_type.h>
#include <ada/errors.h>
#include <ada/expected.h>
#include <ada/helpers.h>
#include <ada/implementation.h>
#include <ada/implementation-inl.h>
#include <ada/log.h>
#include <ada/parser.h>
#include <ada/parser-inl.h>
#include <ada/scheme.h>
#include <ada/scheme-inl.h>
#include <ada/serializers.h>
#include <ada/state.h>
#include <ada/unicode.h>
#include <ada/unicode-inl.h>
#include <ada/url.h>
#include <ada/url-inl.h>
#include <ada/url_aggregator.h>
#include <ada/url_aggregator-inl.h>
#include <ada/url_base.h>
#include <ada/url_base-inl.h>
#include <ada/url_components.h>
#include <ada/url_components-inl.h>
#include <ada/url_pattern.h>
#include <ada/url_pattern-inl.h>
#include <ada/url_pattern_helpers.h>
#include <ada/url_pattern_helpers-inl.h>
#include <ada/url_pattern_init.h>
#include <ada/url_pattern_list.h>
#include <ada/url_pattern_list-inl.h>
#include <ada/url_pattern_regex.h>
#include <ada/url_search_params.h>
#include <ada/url_search_params-inl.h>

export module mcpplibs.mwrap.ada;

export import mcpplibs.mwrap.ada.macros;

export {
// types
using ::ada_owned_string;
using ::ada_string;
using ::ada_string_pair;
using ::ada_strings;
using ::ada_url;
using ::ada_url_components;
using ::ada_url_search_params;
using ::ada_url_search_params_entries_iter;
using ::ada_url_search_params_keys_iter;
using ::ada_url_search_params_values_iter;
using ::ada_version_components;
// functions
using ::ada_can_parse;
using ::ada_can_parse_with_base;
using ::ada_clear_hash;
using ::ada_clear_port;
using ::ada_clear_search;
using ::ada_copy;
using ::ada_free;
using ::ada_free_owned_string;
using ::ada_free_search_params;
using ::ada_free_search_params_entries_iter;
using ::ada_free_search_params_keys_iter;
using ::ada_free_search_params_values_iter;
using ::ada_free_strings;
using ::ada_get_components;
using ::ada_get_hash;
using ::ada_get_host;
using ::ada_get_host_type;
using ::ada_get_hostname;
using ::ada_get_href;
using ::ada_get_max_input_length;
using ::ada_get_origin;
using ::ada_get_password;
using ::ada_get_pathname;
using ::ada_get_port;
using ::ada_get_protocol;
using ::ada_get_scheme_type;
using ::ada_get_search;
using ::ada_get_username;
using ::ada_get_version;
using ::ada_get_version_components;
using ::ada_has_credentials;
using ::ada_has_empty_hostname;
using ::ada_has_hash;
using ::ada_has_hostname;
using ::ada_has_non_empty_password;
using ::ada_has_non_empty_username;
using ::ada_has_password;
using ::ada_has_port;
using ::ada_has_search;
using ::ada_idna_to_ascii;
using ::ada_idna_to_unicode;
using ::ada_is_valid;
using ::ada_parse;
using ::ada_parse_search_params;
using ::ada_parse_with_base;
using ::ada_search_params_append;
using ::ada_search_params_entries_iter_has_next;
using ::ada_search_params_entries_iter_next;
using ::ada_search_params_get;
using ::ada_search_params_get_all;
using ::ada_search_params_get_entries;
using ::ada_search_params_get_keys;
using ::ada_search_params_get_values;
using ::ada_search_params_has;
using ::ada_search_params_has_value;
using ::ada_search_params_keys_iter_has_next;
using ::ada_search_params_keys_iter_next;
using ::ada_search_params_remove;
using ::ada_search_params_remove_value;
using ::ada_search_params_reset;
using ::ada_search_params_set;
using ::ada_search_params_size;
using ::ada_search_params_sort;
using ::ada_search_params_to_string;
using ::ada_search_params_values_iter_has_next;
using ::ada_search_params_values_iter_next;
using ::ada_set_hash;
using ::ada_set_host;
using ::ada_set_hostname;
using ::ada_set_href;
using ::ada_set_max_input_length;
using ::ada_set_password;
using ::ada_set_pathname;
using ::ada_set_port;
using ::ada_set_protocol;
using ::ada_set_search;
using ::ada_set_username;
using ::ada_strings_get;
using ::ada_strings_size;
}

export namespace ada {
// types
using ::ada::encoding_type;
using ::ada::errors;
using ::ada::key_value_view_pair;
using ::ada::result;
using ::ada::state;
using ::ada::url;
using ::ada::url_aggregator;
using ::ada::url_base;
using ::ada::url_components;
using ::ada::url_host_type;
using ::ada::url_pattern;
using ::ada::url_pattern_compile_component_options;
using ::ada::url_pattern_component;
using ::ada::url_pattern_component_result;
using ::ada::url_pattern_component_type;
using ::ada::url_pattern_encoding_callback;
using ::ada::url_pattern_init;
using ::ada::url_pattern_input;
using ::ada::url_pattern_list;
using ::ada::url_pattern_list_match_result;
using ::ada::url_pattern_options;
using ::ada::url_pattern_part;
using ::ada::url_pattern_part_modifier;
using ::ada::url_pattern_part_type;
using ::ada::url_pattern_result;
using ::ada::url_search_params;
using ::ada::url_search_params_entries_iter;
using ::ada::url_search_params_iter;
using ::ada::url_search_params_iter_type;
using ::ada::url_search_params_keys_iter;
using ::ada::url_search_params_values_iter;
// enumerators
using ::ada::ADA_VERSION_MAJOR;
using ::ada::ADA_VERSION_MINOR;
using ::ada::ADA_VERSION_REVISION;
using ::ada::DEFAULT;
using ::ada::IPV4;
using ::ada::IPV6;
// functions
using ::ada::can_parse;
using ::ada::get_max_input_length;
using ::ada::href_from_file;
using ::ada::log;
using ::ada::operator<<;
using ::ada::parse;
using ::ada::parse_url_pattern;
using ::ada::parse_url_pattern_list;
using ::ada::set_max_input_length;
using ::ada::to_string;
using ::ada::unreachable;
}

export namespace ada::character_sets {
// functions
using ::ada::character_sets::bit_at;
// variables
using ::ada::character_sets::C0_CONTROL_PERCENT_ENCODE;
using ::ada::character_sets::FRAGMENT_PERCENT_ENCODE;
using ::ada::character_sets::PATH_PERCENT_ENCODE;
using ::ada::character_sets::QUERY_PERCENT_ENCODE;
using ::ada::character_sets::SPECIAL_QUERY_PERCENT_ENCODE;
using ::ada::character_sets::USERINFO_PERCENT_ENCODE;
using ::ada::character_sets::WWW_FORM_URLENCODED_PERCENT_ENCODE;
using ::ada::character_sets::hex;
}

export namespace ada::checkers {
// functions
using ::ada::checkers::is_alpha;
using ::ada::checkers::is_digit;
using ::ada::checkers::is_ipv4;
using ::ada::checkers::is_ipv4_number_char;
using ::ada::checkers::is_normalized_windows_drive_letter;
using ::ada::checkers::is_windows_drive_letter;
using ::ada::checkers::last_label_may_be_a_number;
using ::ada::checkers::path_signature;
using ::ada::checkers::to_lower;
using ::ada::checkers::try_parse_ipv4_fast;
using ::ada::checkers::verify_dns_length;
// variables
using ::ada::checkers::ipv4_fast_fail;
}

export namespace ada::helpers {
// functions
using ::ada::helpers::concat;
using ::ada::helpers::encode_json;
using ::ada::helpers::fast_digit_count;
using ::ada::helpers::find_authority_delimiter;
using ::ada::helpers::find_authority_delimiter_special;
using ::ada::helpers::get_host_delimiter_location;
using ::ada::helpers::inner_concat;
using ::ada::helpers::leading_zeroes;
using ::ada::helpers::overlaps;
using ::ada::helpers::parse_prepared_path;
using ::ada::helpers::prune_hash;
using ::ada::helpers::remove_ascii_tab_or_newline;
using ::ada::helpers::resize;
using ::ada::helpers::shorten_path;
using ::ada::helpers::strip_trailing_spaces_from_opaque_path;
using ::ada::helpers::substring;
using ::ada::helpers::trim_c0_whitespace;
}

export namespace ada::idna {
// functions
using ::ada::idna::ascii_map;
using ::ada::idna::contains_forbidden_domain_code_point;
using ::ada::idna::is_already_nfc;
using ::ada::idna::is_ascii;
using ::ada::idna::is_label_valid;
using ::ada::idna::map;
using ::ada::idna::normalize;
using ::ada::idna::punycode_to_utf32;
using ::ada::idna::to_ascii;
using ::ada::idna::to_unicode;
using ::ada::idna::utf32_length_from_utf8;
using ::ada::idna::utf32_to_punycode;
using ::ada::idna::utf32_to_utf8;
using ::ada::idna::utf8_length_from_utf32;
using ::ada::idna::utf8_to_utf32;
using ::ada::idna::valid_name_code_point;
using ::ada::idna::verify_punycode;
// variables
using ::ada::idna::max_domain_input_bytes;
}

export namespace ada::parser {
// functions
using ::ada::parser::finish_simple_absolute_with_port;
using ::ada::parser::parse_url;
using ::ada::parser::parse_url_impl;
using ::ada::parser::parse_url_pattern_impl;
using ::ada::parser::try_parse_simple_absolute;
using ::ada::parser::try_parse_simple_relative;
}

export namespace ada::scheme {
// types
using ::ada::scheme::type;
// enumerators
using ::ada::scheme::FILE;
using ::ada::scheme::FTP;
using ::ada::scheme::HTTP;
using ::ada::scheme::HTTPS;
using ::ada::scheme::NOT_SPECIAL;
using ::ada::scheme::WS;
using ::ada::scheme::WSS;
// functions
using ::ada::scheme::get_scheme_type;
using ::ada::scheme::get_special_port;
using ::ada::scheme::is_special;
}

export namespace ada::serializers {
// functions
using ::ada::serializers::find_longest_sequence_of_ipv6_pieces;
using ::ada::serializers::ipv4;
using ::ada::serializers::ipv6;
}

export namespace ada::unicode {
// functions
using ::ada::unicode::contains_forbidden_domain_code_point;
using ::ada::unicode::contains_forbidden_domain_code_point_or_upper;
using ::ada::unicode::convert_hex_to_binary;
using ::ada::unicode::form_urlencoded_decode;
using ::ada::unicode::has_tabs_or_newline;
using ::ada::unicode::is_alnum_plus;
using ::ada::unicode::is_ascii;
using ::ada::unicode::is_ascii_digit;
using ::ada::unicode::is_ascii_hex_digit;
using ::ada::unicode::is_ascii_tab_or_newline;
using ::ada::unicode::is_c0_control_or_space;
using ::ada::unicode::is_double_dot_path_segment;
using ::ada::unicode::is_forbidden_domain_code_point;
using ::ada::unicode::is_forbidden_host_code_point;
using ::ada::unicode::is_lowercase_hex;
using ::ada::unicode::is_single_dot_path_segment;
using ::ada::unicode::percent_decode;
using ::ada::unicode::percent_encode;
using ::ada::unicode::percent_encode_index;
using ::ada::unicode::to_ascii;
using ::ada::unicode::to_lower_ascii;
}

export namespace ada::url_pattern_helpers {
// types
using ::ada::url_pattern_helpers::Tokenizer;
using ::ada::url_pattern_helpers::constructor_string_parser;
using ::ada::url_pattern_helpers::token;
using ::ada::url_pattern_helpers::token_policy;
using ::ada::url_pattern_helpers::token_type;
using ::ada::url_pattern_helpers::url_pattern_parser;
// functions
using ::ada::url_pattern_helpers::canonicalize_hash;
using ::ada::url_pattern_helpers::canonicalize_hostname;
using ::ada::url_pattern_helpers::canonicalize_ipv6_hostname;
using ::ada::url_pattern_helpers::canonicalize_opaque_pathname;
using ::ada::url_pattern_helpers::canonicalize_password;
using ::ada::url_pattern_helpers::canonicalize_pathname;
using ::ada::url_pattern_helpers::canonicalize_port;
using ::ada::url_pattern_helpers::canonicalize_port_with_protocol;
using ::ada::url_pattern_helpers::canonicalize_protocol;
using ::ada::url_pattern_helpers::canonicalize_search;
using ::ada::url_pattern_helpers::canonicalize_username;
using ::ada::url_pattern_helpers::convert_modifier_to_string;
using ::ada::url_pattern_helpers::escape_pattern_string;
using ::ada::url_pattern_helpers::escape_regexp_string;
using ::ada::url_pattern_helpers::generate_pattern_string;
using ::ada::url_pattern_helpers::generate_regular_expression_and_name_list;
using ::ada::url_pattern_helpers::generate_segment_wildcard_regexp;
using ::ada::url_pattern_helpers::is_absolute_pathname;
using ::ada::url_pattern_helpers::is_ipv6_address;
using ::ada::url_pattern_helpers::parse_pattern_string;
using ::ada::url_pattern_helpers::process_base_url_string;
using ::ada::url_pattern_helpers::protocol_component_matches_special_scheme;
using ::ada::url_pattern_helpers::to_string;
using ::ada::url_pattern_helpers::tokenize;
}

export namespace ada::url_pattern_list_limits {
// variables
using ::ada::url_pattern_list_limits::max_aux_entries;
using ::ada::url_pattern_list_limits::max_captures_per_route;
using ::ada::url_pattern_list_limits::max_fast_path_pathname_length;
using ::ada::url_pattern_list_limits::max_fast_path_segments;
using ::ada::url_pattern_list_limits::max_routes;
using ::ada::url_pattern_list_limits::max_trie_pattern_segments;
}

export namespace ada::url_pattern_regex {
// types
using ::ada::url_pattern_regex::regex_concept;
}

export namespace tl {
// types
using ::tl::bad_expected_access;
using ::tl::expected;
using ::tl::in_place_t;
using ::tl::monostate;
using ::tl::unexpect_t;
using ::tl::unexpected;
// functions
using ::tl::make_unexpected;
using ::tl::operator!=;
using ::tl::operator<;
using ::tl::operator<=;
using ::tl::operator==;
using ::tl::operator>;
using ::tl::operator>=;
using ::tl::swap;
}

export namespace tl {
using ::tl::in_place;
using ::tl::unexpect;
}
