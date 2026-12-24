// mcpplibs.mwrap.pegtl — PEGTL (parsing expression grammars as C++ class templates, header only) as a C++
// module. Every exported name is the upstream entity of namespace tao::pegtl, unchanged, as tools/surface.py
// derives it (the internal namespaces left out); the macros are in the .macros module, re-exported here, and
// the string-literal rule macros in <mwrap/pegtl/macros.hpp>. The ICU rules, the deprecated headers and the
// example grammars are not part of it.
module;
#include <tao/pegtl.hpp>
#include <tao/pegtl/action/add_guard.hpp>
#include <tao/pegtl/action/add_state.hpp>
#include <tao/pegtl/action/change_action.hpp>
#include <tao/pegtl/action/change_action_and_state.hpp>
#include <tao/pegtl/action/change_action_and_states.hpp>
#include <tao/pegtl/action/change_control.hpp>
#include <tao/pegtl/action/change_rule.hpp>
#include <tao/pegtl/action/change_state.hpp>
#include <tao/pegtl/action/change_states.hpp>
#include <tao/pegtl/action/check_consume.hpp>
#include <tao/pegtl/action/check_depth.hpp>
#include <tao/pegtl/action/control_action.hpp>
#include <tao/pegtl/action/disable_action.hpp>
#include <tao/pegtl/action/enable_action.hpp>
#include <tao/pegtl/action/limit_consume.hpp>
#include <tao/pegtl/action/match_typed_state.hpp>
#include <tao/pegtl/action/require_apply.hpp>
#include <tao/pegtl/action/require_apply0.hpp>
#include <tao/pegtl/action_input.hpp>
#include <tao/pegtl/apply_mode.hpp>
#include <tao/pegtl/argv_input.hpp>
#include <tao/pegtl/ascii.hpp>
#include <tao/pegtl/base_input.hpp>
#include <tao/pegtl/binary/enums.hpp>
#include <tao/pegtl/binary/int16.hpp>
#include <tao/pegtl/binary/int32.hpp>
#include <tao/pegtl/binary/int64.hpp>
#include <tao/pegtl/binary/int8.hpp>
#include <tao/pegtl/binary/uint16.hpp>
#include <tao/pegtl/binary/uint32.hpp>
#include <tao/pegtl/binary/uint64.hpp>
#include <tao/pegtl/binary/uint8.hpp>
#include <tao/pegtl/config.hpp>
#include <tao/pegtl/control/apply_typed_state.hpp>
#include <tao/pegtl/control/input_control.hpp>
#include <tao/pegtl/control/must_if.hpp>
#include <tao/pegtl/control/remove_first_state.hpp>
#include <tao/pegtl/control/remove_first_states.hpp>
#include <tao/pegtl/control/remove_last_states.hpp>
#include <tao/pegtl/control/reverse_states.hpp>
#include <tao/pegtl/control/rewind_control.hpp>
#include <tao/pegtl/control/rewind_state_control.hpp>
#include <tao/pegtl/control/rotate_states_left.hpp>
#include <tao/pegtl/control/rotate_states_right.hpp>
#include <tao/pegtl/control/shuffle_states.hpp>
#include <tao/pegtl/control/state_control.hpp>
#include <tao/pegtl/copy_input.hpp>
#include <tao/pegtl/count_position.hpp>
#include <tao/pegtl/debug/analyze.hpp>
#include <tao/pegtl/debug/analyze_traits.hpp>
#include <tao/pegtl/debug/coverage.hpp>
#include <tao/pegtl/debug/print.hpp>
#include <tao/pegtl/debug/print_coverage.hpp>
#include <tao/pegtl/debug/trace.hpp>
#include <tao/pegtl/debug/trace_action.hpp>
#include <tao/pegtl/debug/trace_state.hpp>
#include <tao/pegtl/debug/trace_struct.hpp>
#include <tao/pegtl/debug/trace_traits.hpp>
#include <tao/pegtl/debug/visit.hpp>
#include <tao/pegtl/default_eol.hpp>
#include <tao/pegtl/demangle.hpp>
#include <tao/pegtl/eol_exclude_tag.hpp>
#include <tao/pegtl/eol_matched_tag.hpp>
#include <tao/pegtl/eol_unknown_tag.hpp>
#include <tao/pegtl/extra/charconv.hpp>
#include <tao/pegtl/extra/dispatch.hpp>
#include <tao/pegtl/extra/nested_exceptions.hpp>
#include <tao/pegtl/extra/overflow_mode.hpp>
#include <tao/pegtl/extra/parse_tree.hpp>
#include <tao/pegtl/extra/parse_tree_to_dot.hpp>
#include <tao/pegtl/extra/raw_string.hpp>
#include <tao/pegtl/extra/record.hpp>
#include <tao/pegtl/extra/type_to_string.hpp>
#include <tao/pegtl/extra/unescape.hpp>
#include <tao/pegtl/file_input.hpp>
#include <tao/pegtl/input_with_depth.hpp>
#include <tao/pegtl/input_with_offset.hpp>
#include <tao/pegtl/inputs.hpp>
#include <tao/pegtl/match.hpp>
#include <tao/pegtl/member.hpp>
#include <tao/pegtl/mmap_input.hpp>
#include <tao/pegtl/normal.hpp>
#include <tao/pegtl/nothing.hpp>
#include <tao/pegtl/parse.hpp>
#include <tao/pegtl/parse_error.hpp>
#include <tao/pegtl/parse_error_base.hpp>
#include <tao/pegtl/parse_nested.hpp>
#include <tao/pegtl/pegtl_string.hpp>
#include <tao/pegtl/pointer_position.hpp>
#include <tao/pegtl/position_with_source.hpp>
#include <tao/pegtl/read_input.hpp>
#include <tao/pegtl/rewind_mode.hpp>
#include <tao/pegtl/rules.hpp>
#include <tao/pegtl/stream.hpp>
#include <tao/pegtl/stream/alloc_buffer.hpp>
#include <tao/pegtl/stream/analyze_traits.hpp>
#include <tao/pegtl/stream/array_buffer.hpp>
#include <tao/pegtl/stream/buffers.hpp>
#include <tao/pegtl/stream/cstream_reader.hpp>
#include <tao/pegtl/stream/cstring_reader.hpp>
#include <tao/pegtl/stream/discard.hpp>
#include <tao/pegtl/stream/discard_input.hpp>
#include <tao/pegtl/stream/discard_input_on.hpp>
#include <tao/pegtl/stream/has_direct_reader.hpp>
#include <tao/pegtl/stream/inputs.hpp>
#include <tao/pegtl/stream/is_stream.hpp>
#include <tao/pegtl/stream/istream_reader.hpp>
#include <tao/pegtl/stream/iterator_reader.hpp>
#include <tao/pegtl/stream/other_buffer.hpp>
#include <tao/pegtl/stream/prefetch.hpp>
#include <tao/pegtl/stream/require.hpp>
#include <tao/pegtl/stream/stream_input.hpp>
#include <tao/pegtl/stream/stream_input_base.hpp>
#include <tao/pegtl/stream/stream_input_with_auto_discard.hpp>
#include <tao/pegtl/stream/stream_input_with_source.hpp>
#include <tao/pegtl/stream/text_stream_input.hpp>
#include <tao/pegtl/stream/text_stream_input_with_source.hpp>
#include <tao/pegtl/system.hpp>
#include <tao/pegtl/text_copy_input.hpp>
#include <tao/pegtl/text_file_input.hpp>
#include <tao/pegtl/text_mmap_input.hpp>
#include <tao/pegtl/text_position.hpp>
#include <tao/pegtl/text_position_with_source.hpp>
#include <tao/pegtl/text_read_input.hpp>
#include <tao/pegtl/text_view_input.hpp>
#include <tao/pegtl/type_list.hpp>
#include <tao/pegtl/unicode/utf16.hpp>
#include <tao/pegtl/unicode/utf32.hpp>
#include <tao/pegtl/unicode/utf8.hpp>
#include <tao/pegtl/version.hpp>
#include <tao/pegtl/view_input.hpp>

export module mcpplibs.mwrap.pegtl;

export import mcpplibs.mwrap.pegtl.macros;

// The headers declare the ASCII rules in the inline namespace ascii: pegtl::alpha and pegtl::ascii::alpha both name
// them.
export namespace tao::pegtl::inline ascii {
using ::tao::pegtl::alnum;
using ::tao::pegtl::alpha;
using ::tao::pegtl::bdigit;
using ::tao::pegtl::blank;
using ::tao::pegtl::cntrl;
using ::tao::pegtl::digit;
using ::tao::pegtl::esc;
using ::tao::pegtl::ellipsis;
using ::tao::pegtl::ff;
using ::tao::pegtl::graph;
using ::tao::pegtl::ht;
using ::tao::pegtl::lower;
using ::tao::pegtl::nul;
using ::tao::pegtl::odigit;
using ::tao::pegtl::print;
using ::tao::pegtl::punct;
using ::tao::pegtl::sp;
using ::tao::pegtl::space;
using ::tao::pegtl::upper;
using ::tao::pegtl::vt;
using ::tao::pegtl::xdigit;
using ::tao::pegtl::cr;
using ::tao::pegtl::lf;
using ::tao::pegtl::crlf;
using ::tao::pegtl::cr_lf;
using ::tao::pegtl::cr_crlf;
using ::tao::pegtl::lf_crlf;
using ::tao::pegtl::cr_lf_crlf;
using ::tao::pegtl::identifier_first;
using ::tao::pegtl::identifier_other;
using ::tao::pegtl::identifier;
using ::tao::pegtl::keyword;
using ::tao::pegtl::shebang;
using ::tao::pegtl::any;
using ::tao::pegtl::istring;
using ::tao::pegtl::many;
using ::tao::pegtl::string;
using ::tao::pegtl::three;
using ::tao::pegtl::two;
using ::tao::pegtl::ione;
using ::tao::pegtl::not_ione;
using ::tao::pegtl::not_one;
using ::tao::pegtl::not_range;
using ::tao::pegtl::not_ranges;
using ::tao::pegtl::one;
using ::tao::pegtl::range;
using ::tao::pegtl::ranges;
using ::tao::pegtl::any7;
using ::tao::pegtl::many7;
using ::tao::pegtl::not_ione7;
using ::tao::pegtl::not_one7;
using ::tao::pegtl::not_range7;
}

export namespace tao::pegtl {
// types
using ::tao::pegtl::action;
using ::tao::pegtl::action_input;
using ::tao::pegtl::add_guard;
using ::tao::pegtl::add_state;
using ::tao::pegtl::alloc_cstream_auto_input;
using ::tao::pegtl::alloc_cstream_buffer;
using ::tao::pegtl::alloc_cstream_input;
using ::tao::pegtl::alloc_cstring_auto_input;
using ::tao::pegtl::alloc_cstring_buffer;
using ::tao::pegtl::alloc_cstring_input;
using ::tao::pegtl::alloc_istream_auto_input;
using ::tao::pegtl::alloc_istream_buffer;
using ::tao::pegtl::alloc_istream_input;
using ::tao::pegtl::alloc_iterator_auto_input;
using ::tao::pegtl::alloc_iterator_buffer;
using ::tao::pegtl::alloc_iterator_input;
using ::tao::pegtl::alloc_text_cstream_auto_input;
using ::tao::pegtl::alloc_text_cstream_input;
using ::tao::pegtl::alloc_text_cstring_auto_input;
using ::tao::pegtl::alloc_text_cstring_input;
using ::tao::pegtl::alloc_text_istream_auto_input;
using ::tao::pegtl::alloc_text_istream_input;
using ::tao::pegtl::alloc_text_iterator_auto_input;
using ::tao::pegtl::alloc_text_iterator_input;
using ::tao::pegtl::analyze_any_traits;
using ::tao::pegtl::analyze_opt_traits;
using ::tao::pegtl::analyze_seq_traits;
using ::tao::pegtl::analyze_sor_traits;
using ::tao::pegtl::analyze_traits;
using ::tao::pegtl::apply;
using ::tao::pegtl::apply0;
using ::tao::pegtl::apply_mode;
using ::tao::pegtl::apply_typed_state_b;
using ::tao::pegtl::apply_typed_state_n;
using ::tao::pegtl::apply_typed_state_r;
using ::tao::pegtl::argv_input;
using ::tao::pegtl::array_cstream_auto_input;
using ::tao::pegtl::array_cstream_buffer;
using ::tao::pegtl::array_cstream_input;
using ::tao::pegtl::array_cstring_auto_input;
using ::tao::pegtl::array_cstring_buffer;
using ::tao::pegtl::array_cstring_input;
using ::tao::pegtl::array_istream_auto_input;
using ::tao::pegtl::array_istream_buffer;
using ::tao::pegtl::array_istream_input;
using ::tao::pegtl::array_iterator_auto_input;
using ::tao::pegtl::array_iterator_buffer;
using ::tao::pegtl::array_iterator_input;
using ::tao::pegtl::array_text_cstream_auto_input;
using ::tao::pegtl::array_text_cstream_input;
using ::tao::pegtl::array_text_cstring_auto_input;
using ::tao::pegtl::array_text_cstring_input;
using ::tao::pegtl::array_text_istream_auto_input;
using ::tao::pegtl::array_text_istream_input;
using ::tao::pegtl::array_text_iterator_auto_input;
using ::tao::pegtl::array_text_iterator_input;
using ::tao::pegtl::at;
using ::tao::pegtl::base_input;
using ::tao::pegtl::bof;
using ::tao::pegtl::bol;
using ::tao::pegtl::c_escaped_char;
using ::tao::pegtl::c_unescape_char;
using ::tao::pegtl::change_action;
using ::tao::pegtl::change_action_and_state;
using ::tao::pegtl::change_action_and_states;
using ::tao::pegtl::change_control;
using ::tao::pegtl::change_rule;
using ::tao::pegtl::change_state;
using ::tao::pegtl::change_states;
using ::tao::pegtl::check_consume;
using ::tao::pegtl::check_depth;
using ::tao::pegtl::clause1;
using ::tao::pegtl::clause2;
using ::tao::pegtl::complete_trace_traits;
using ::tao::pegtl::consume;
using ::tao::pegtl::control;
using ::tao::pegtl::control_action;
using ::tao::pegtl::copy_input;
using ::tao::pegtl::count_position;
using ::tao::pegtl::coverage_entry;
using ::tao::pegtl::coverage_info;
using ::tao::pegtl::coverage_result;
using ::tao::pegtl::default1;
using ::tao::pegtl::default2;
using ::tao::pegtl::default_eol;
using ::tao::pegtl::disable;
using ::tao::pegtl::disable_action;
using ::tao::pegtl::discard;
using ::tao::pegtl::discard_input;
using ::tao::pegtl::discard_input_on;
using ::tao::pegtl::discard_input_on_failure;
using ::tao::pegtl::discard_input_on_success;
using ::tao::pegtl::dispatch;
using ::tao::pegtl::empty_list;
using ::tao::pegtl::enable;
using ::tao::pegtl::enable_action;
using ::tao::pegtl::eof;
using ::tao::pegtl::eol;
using ::tao::pegtl::eol_exclude_tag;
using ::tao::pegtl::eol_matched_tag;
using ::tao::pegtl::eol_unknown_tag;
using ::tao::pegtl::eolf;
using ::tao::pegtl::everything;
using ::tao::pegtl::exclude_trace_traits;
using ::tao::pegtl::failure;
using ::tao::pegtl::file_input;
using ::tao::pegtl::from_chars_combo;
using ::tao::pegtl::from_chars_nothrow;
using ::tao::pegtl::from_chars_throws;
using ::tao::pegtl::from_xchars_nothrow;
using ::tao::pegtl::from_xchars_throws;
using ::tao::pegtl::function;
using ::tao::pegtl::grammar_rules_t;
using ::tao::pegtl::hex_byte_digits;
using ::tao::pegtl::hex_escaped_byte;
using ::tao::pegtl::if_apply;
using ::tao::pegtl::if_must;
using ::tao::pegtl::if_must_else;
using ::tao::pegtl::if_then_else;
using ::tao::pegtl::include_trace_traits;
using ::tao::pegtl::input_control_n;
using ::tao::pegtl::input_control_r;
using ::tao::pegtl::input_with_depth;
using ::tao::pegtl::input_with_offset;
using ::tao::pegtl::invert;
using ::tao::pegtl::is_stream;
using ::tao::pegtl::is_type_list;
using ::tao::pegtl::json_character;
using ::tao::pegtl::json_escaped;
using ::tao::pegtl::json_escaped_char;
using ::tao::pegtl::json_escaped_unicode;
using ::tao::pegtl::json_unescape_char;
using ::tao::pegtl::json_unescape_unicode;
using ::tao::pegtl::json_unescaped;
using ::tao::pegtl::json_unicode_xdigits;
using ::tao::pegtl::limit_consume;
using ::tao::pegtl::list;
using ::tao::pegtl::list_must;
using ::tao::pegtl::list_tail;
using ::tao::pegtl::long_escaped_unicode;
using ::tao::pegtl::match_typed_state;
using ::tao::pegtl::maybe_nothing;
using ::tao::pegtl::minus;
using ::tao::pegtl::mmap_input;
using ::tao::pegtl::must;
using ::tao::pegtl::must_if_n;
using ::tao::pegtl::must_if_r;
using ::tao::pegtl::nested;
using ::tao::pegtl::normal;
using ::tao::pegtl::not_at;
using ::tao::pegtl::nothing;
using ::tao::pegtl::opt;
using ::tao::pegtl::opt_must;
using ::tao::pegtl::other_cstream_auto_input;
using ::tao::pegtl::other_cstream_buffer;
using ::tao::pegtl::other_cstream_input;
using ::tao::pegtl::other_cstring_auto_input;
using ::tao::pegtl::other_cstring_buffer;
using ::tao::pegtl::other_cstring_input;
using ::tao::pegtl::other_istream_auto_input;
using ::tao::pegtl::other_istream_buffer;
using ::tao::pegtl::other_istream_input;
using ::tao::pegtl::other_iterator_auto_input;
using ::tao::pegtl::other_iterator_buffer;
using ::tao::pegtl::other_iterator_input;
using ::tao::pegtl::other_text_cstream_auto_input;
using ::tao::pegtl::other_text_cstream_input;
using ::tao::pegtl::other_text_cstring_auto_input;
using ::tao::pegtl::other_text_cstring_input;
using ::tao::pegtl::other_text_istream_auto_input;
using ::tao::pegtl::other_text_istream_input;
using ::tao::pegtl::other_text_iterator_auto_input;
using ::tao::pegtl::other_text_iterator_input;
using ::tao::pegtl::overflow_mode;
using ::tao::pegtl::pad;
using ::tao::pegtl::pad_opt;
using ::tao::pegtl::parse_error;
using ::tao::pegtl::parse_error_base;
using ::tao::pegtl::partial;
using ::tao::pegtl::plus;
using ::tao::pegtl::pointer_position;
using ::tao::pegtl::position_with_source;
using ::tao::pegtl::prefetch;
using ::tao::pegtl::raise;
using ::tao::pegtl::raise_message;
using ::tao::pegtl::raw_string;
using ::tao::pegtl::read_input;
using ::tao::pegtl::record;
using ::tao::pegtl::record_input;
using ::tao::pegtl::record_value;
using ::tao::pegtl::record_vector;
using ::tao::pegtl::rematch;
using ::tao::pegtl::remove_first_state_b;
using ::tao::pegtl::remove_first_state_n;
using ::tao::pegtl::remove_first_state_r;
using ::tao::pegtl::remove_first_states_b;
using ::tao::pegtl::remove_first_states_n;
using ::tao::pegtl::remove_first_states_r;
using ::tao::pegtl::remove_last_state_b;
using ::tao::pegtl::remove_last_state_n;
using ::tao::pegtl::remove_last_state_r;
using ::tao::pegtl::remove_last_states_b;
using ::tao::pegtl::remove_last_states_n;
using ::tao::pegtl::remove_last_states_r;
using ::tao::pegtl::rep;
using ::tao::pegtl::rep_max;
using ::tao::pegtl::rep_min;
using ::tao::pegtl::rep_min_max;
using ::tao::pegtl::rep_opt;
using ::tao::pegtl::rep_unicode_xdigits;
using ::tao::pegtl::require;
using ::tao::pegtl::require_apply;
using ::tao::pegtl::require_apply0;
using ::tao::pegtl::restart;
using ::tao::pegtl::reverse_states_b;
using ::tao::pegtl::reverse_states_n;
using ::tao::pegtl::reverse_states_r;
using ::tao::pegtl::rewind_control_n;
using ::tao::pegtl::rewind_control_r;
using ::tao::pegtl::rewind_coverage_info;
using ::tao::pegtl::rewind_mode;
using ::tao::pegtl::rewind_state_control_n;
using ::tao::pegtl::rewind_state_control_r;
using ::tao::pegtl::rotate_states_left_b;
using ::tao::pegtl::rotate_states_left_n;
using ::tao::pegtl::rotate_states_left_r;
using ::tao::pegtl::rotate_states_right_b;
using ::tao::pegtl::rotate_states_right_n;
using ::tao::pegtl::rotate_states_right_r;
using ::tao::pegtl::separated;
using ::tao::pegtl::separated_pad;
using ::tao::pegtl::seq;
using ::tao::pegtl::short_escaped_unicode;
using ::tao::pegtl::shuffle_states_b;
using ::tao::pegtl::shuffle_states_n;
using ::tao::pegtl::shuffle_states_r;
using ::tao::pegtl::sor;
using ::tao::pegtl::source;
using ::tao::pegtl::standard_trace_traits;
using ::tao::pegtl::star;
using ::tao::pegtl::star_must;
using ::tao::pegtl::star_partial;
using ::tao::pegtl::star_strict;
using ::tao::pegtl::state;
using ::tao::pegtl::state_control_n;
using ::tao::pegtl::state_control_r;
using ::tao::pegtl::stream_auto_input;
using ::tao::pegtl::stream_input;
using ::tao::pegtl::strict;
using ::tao::pegtl::success;
using ::tao::pegtl::tao_stream_eol;
using ::tao::pegtl::text_copy_input;
using ::tao::pegtl::text_file_input;
using ::tao::pegtl::text_mmap_input;
using ::tao::pegtl::text_position;
using ::tao::pegtl::text_position_with_path;
using ::tao::pegtl::text_position_with_source;
using ::tao::pegtl::text_read_input;
using ::tao::pegtl::text_stream_auto_input;
using ::tao::pegtl::text_stream_input;
using ::tao::pegtl::text_view_input;
using ::tao::pegtl::trace_action;
using ::tao::pegtl::trace_complete;
using ::tao::pegtl::trace_exclude;
using ::tao::pegtl::trace_include;
using ::tao::pegtl::trace_standard;
using ::tao::pegtl::trace_state;
using ::tao::pegtl::trace_struct;
using ::tao::pegtl::trace_traits;
using ::tao::pegtl::try_catch_any_raise_nested;
using ::tao::pegtl::try_catch_any_return_false;
using ::tao::pegtl::try_catch_raise_nested;
using ::tao::pegtl::try_catch_return_false;
using ::tao::pegtl::try_catch_std_raise_nested;
using ::tao::pegtl::try_catch_std_return_false;
using ::tao::pegtl::try_catch_type_raise_nested;
using ::tao::pegtl::try_catch_type_return_false;
using ::tao::pegtl::type_list;
using ::tao::pegtl::type_list_append;
using ::tao::pegtl::type_list_append_t;
using ::tao::pegtl::type_list_concat;
using ::tao::pegtl::type_list_concat_t;
using ::tao::pegtl::type_list_contains;
using ::tao::pegtl::unescape;
using ::tao::pegtl::unescape_append;
using ::tao::pegtl::unescape_byte;
using ::tao::pegtl::unescape_char;
using ::tao::pegtl::unescape_unicode;
using ::tao::pegtl::unordered;
using ::tao::pegtl::unordered_partial;
using ::tao::pegtl::until;
using ::tao::pegtl::view_input;
// functions
using ::tao::pegtl::analyze;
using ::tao::pegtl::complete_trace;
using ::tao::pegtl::coverage;
using ::tao::pegtl::demangle;
using ::tao::pegtl::exclude_trace;
using ::tao::pegtl::flatten_base;
using ::tao::pegtl::flatten_type;
using ::tao::pegtl::flatten_what;
using ::tao::pegtl::generic_trace;
using ::tao::pegtl::include_trace;
using ::tao::pegtl::match;
using ::tao::pegtl::operator!=;
using ::tao::pegtl::operator<<;
using ::tao::pegtl::operator==;
using ::tao::pegtl::parse;
using ::tao::pegtl::parse_nested;
using ::tao::pegtl::print_debug;
using ::tao::pegtl::print_names;
using ::tao::pegtl::standard_trace;
using ::tao::pegtl::throw_parse_error;
using ::tao::pegtl::throw_parse_error_with_nested;
using ::tao::pegtl::type_to_string;
using ::tao::pegtl::type_to_string_view;
using ::tao::pegtl::visit;
using ::tao::pegtl::visit_nested;
// variables
using ::tao::pegtl::default_buffer_size;
using ::tao::pegtl::default_chunk_size;
using ::tao::pegtl::is_type_list_v;
using ::tao::pegtl::rule_in_grammar_v;
using ::tao::pegtl::type_list_contains_v;
}

export namespace tao::pegtl::enums_be {
// types
using ::tao::pegtl::enums_be::not_one;
using ::tao::pegtl::enums_be::not_range;
using ::tao::pegtl::enums_be::one;
using ::tao::pegtl::enums_be::range;
using ::tao::pegtl::enums_be::ranges;
using ::tao::pegtl::enums_be::string;
}

export namespace tao::pegtl::enums_le {
// types
using ::tao::pegtl::enums_le::not_one;
using ::tao::pegtl::enums_le::not_range;
using ::tao::pegtl::enums_le::one;
using ::tao::pegtl::enums_le::range;
using ::tao::pegtl::enums_le::ranges;
using ::tao::pegtl::enums_le::string;
}

export namespace tao::pegtl::int16_be {
// types
using ::tao::pegtl::int16_be::any;
using ::tao::pegtl::int16_be::many;
using ::tao::pegtl::int16_be::mask_not_one;
using ::tao::pegtl::int16_be::mask_not_range;
using ::tao::pegtl::int16_be::mask_one;
using ::tao::pegtl::int16_be::mask_range;
using ::tao::pegtl::int16_be::mask_ranges;
using ::tao::pegtl::int16_be::mask_string;
using ::tao::pegtl::int16_be::not_one;
using ::tao::pegtl::int16_be::not_range;
using ::tao::pegtl::int16_be::not_ranges;
using ::tao::pegtl::int16_be::one;
using ::tao::pegtl::int16_be::range;
using ::tao::pegtl::int16_be::ranges;
using ::tao::pegtl::int16_be::string;
}

export namespace tao::pegtl::int16_le {
// types
using ::tao::pegtl::int16_le::any;
using ::tao::pegtl::int16_le::many;
using ::tao::pegtl::int16_le::mask_not_one;
using ::tao::pegtl::int16_le::mask_not_range;
using ::tao::pegtl::int16_le::mask_one;
using ::tao::pegtl::int16_le::mask_range;
using ::tao::pegtl::int16_le::mask_ranges;
using ::tao::pegtl::int16_le::mask_string;
using ::tao::pegtl::int16_le::not_one;
using ::tao::pegtl::int16_le::not_range;
using ::tao::pegtl::int16_le::not_ranges;
using ::tao::pegtl::int16_le::one;
using ::tao::pegtl::int16_le::range;
using ::tao::pegtl::int16_le::ranges;
using ::tao::pegtl::int16_le::string;
}

export namespace tao::pegtl::int32_be {
// types
using ::tao::pegtl::int32_be::any;
using ::tao::pegtl::int32_be::many;
using ::tao::pegtl::int32_be::mask_not_one;
using ::tao::pegtl::int32_be::mask_not_range;
using ::tao::pegtl::int32_be::mask_one;
using ::tao::pegtl::int32_be::mask_range;
using ::tao::pegtl::int32_be::mask_ranges;
using ::tao::pegtl::int32_be::mask_string;
using ::tao::pegtl::int32_be::not_one;
using ::tao::pegtl::int32_be::not_range;
using ::tao::pegtl::int32_be::not_ranges;
using ::tao::pegtl::int32_be::one;
using ::tao::pegtl::int32_be::range;
using ::tao::pegtl::int32_be::ranges;
using ::tao::pegtl::int32_be::string;
}

export namespace tao::pegtl::int32_le {
// types
using ::tao::pegtl::int32_le::any;
using ::tao::pegtl::int32_le::many;
using ::tao::pegtl::int32_le::mask_not_one;
using ::tao::pegtl::int32_le::mask_not_range;
using ::tao::pegtl::int32_le::mask_one;
using ::tao::pegtl::int32_le::mask_range;
using ::tao::pegtl::int32_le::mask_ranges;
using ::tao::pegtl::int32_le::mask_string;
using ::tao::pegtl::int32_le::not_one;
using ::tao::pegtl::int32_le::not_range;
using ::tao::pegtl::int32_le::not_ranges;
using ::tao::pegtl::int32_le::one;
using ::tao::pegtl::int32_le::range;
using ::tao::pegtl::int32_le::ranges;
using ::tao::pegtl::int32_le::string;
}

export namespace tao::pegtl::int64_be {
// types
using ::tao::pegtl::int64_be::any;
using ::tao::pegtl::int64_be::many;
using ::tao::pegtl::int64_be::mask_not_one;
using ::tao::pegtl::int64_be::mask_not_range;
using ::tao::pegtl::int64_be::mask_one;
using ::tao::pegtl::int64_be::mask_range;
using ::tao::pegtl::int64_be::mask_ranges;
using ::tao::pegtl::int64_be::mask_string;
using ::tao::pegtl::int64_be::not_one;
using ::tao::pegtl::int64_be::not_range;
using ::tao::pegtl::int64_be::not_ranges;
using ::tao::pegtl::int64_be::one;
using ::tao::pegtl::int64_be::range;
using ::tao::pegtl::int64_be::ranges;
using ::tao::pegtl::int64_be::string;
}

export namespace tao::pegtl::int64_le {
// types
using ::tao::pegtl::int64_le::any;
using ::tao::pegtl::int64_le::many;
using ::tao::pegtl::int64_le::mask_not_one;
using ::tao::pegtl::int64_le::mask_not_range;
using ::tao::pegtl::int64_le::mask_one;
using ::tao::pegtl::int64_le::mask_range;
using ::tao::pegtl::int64_le::mask_ranges;
using ::tao::pegtl::int64_le::mask_string;
using ::tao::pegtl::int64_le::not_one;
using ::tao::pegtl::int64_le::not_range;
using ::tao::pegtl::int64_le::not_ranges;
using ::tao::pegtl::int64_le::one;
using ::tao::pegtl::int64_le::range;
using ::tao::pegtl::int64_le::ranges;
using ::tao::pegtl::int64_le::string;
}

export namespace tao::pegtl::int8 {
// types
using ::tao::pegtl::int8::any;
using ::tao::pegtl::int8::many;
using ::tao::pegtl::int8::mask_not_one;
using ::tao::pegtl::int8::mask_not_range;
using ::tao::pegtl::int8::mask_one;
using ::tao::pegtl::int8::mask_range;
using ::tao::pegtl::int8::mask_ranges;
using ::tao::pegtl::int8::mask_string;
using ::tao::pegtl::int8::not_one;
using ::tao::pegtl::int8::not_range;
using ::tao::pegtl::int8::not_ranges;
using ::tao::pegtl::int8::one;
using ::tao::pegtl::int8::range;
using ::tao::pegtl::int8::ranges;
using ::tao::pegtl::int8::string;
}

export namespace tao::pegtl::inline ascii::lazy {
// types
using ::tao::pegtl::lazy::cr;
using ::tao::pegtl::lazy::cr_crlf;
using ::tao::pegtl::lazy::cr_lf;
using ::tao::pegtl::lazy::cr_lf_crlf;
using ::tao::pegtl::lazy::crlf;
using ::tao::pegtl::lazy::lf;
using ::tao::pegtl::lazy::lf_crlf;
}

export namespace tao::pegtl::member {
// types
using ::tao::pegtl::member::function;
using ::tao::pegtl::member::nested;
using ::tao::pegtl::member::not_one;
using ::tao::pegtl::member::not_range;
using ::tao::pegtl::member::not_ranges;
using ::tao::pegtl::member::one;
using ::tao::pegtl::member::range;
using ::tao::pegtl::member::ranges;
using ::tao::pegtl::member::string;
}

export namespace tao::pegtl::parse_tree {
// types
using ::tao::pegtl::parse_tree::apply;
using ::tao::pegtl::parse_tree::basic_node;
using ::tao::pegtl::parse_tree::discard_empty;
using ::tao::pegtl::parse_tree::fold_one;
using ::tao::pegtl::parse_tree::node_t;
using ::tao::pegtl::parse_tree::remove_content;
using ::tao::pegtl::parse_tree::selector;
using ::tao::pegtl::parse_tree::store_content;
// functions
using ::tao::pegtl::parse_tree::parse;
using ::tao::pegtl::parse_tree::print_dot;
}

export namespace tao::pegtl::inline ascii::scan {
// types
using ::tao::pegtl::scan::cr;
using ::tao::pegtl::scan::lf;
using ::tao::pegtl::scan::lf_crlf;
}

export namespace tao::pegtl::uint16_be {
// types
using ::tao::pegtl::uint16_be::any;
using ::tao::pegtl::uint16_be::many;
using ::tao::pegtl::uint16_be::mask_not_one;
using ::tao::pegtl::uint16_be::mask_not_range;
using ::tao::pegtl::uint16_be::mask_one;
using ::tao::pegtl::uint16_be::mask_range;
using ::tao::pegtl::uint16_be::mask_ranges;
using ::tao::pegtl::uint16_be::mask_string;
using ::tao::pegtl::uint16_be::not_one;
using ::tao::pegtl::uint16_be::not_range;
using ::tao::pegtl::uint16_be::not_ranges;
using ::tao::pegtl::uint16_be::one;
using ::tao::pegtl::uint16_be::range;
using ::tao::pegtl::uint16_be::ranges;
using ::tao::pegtl::uint16_be::string;
}

export namespace tao::pegtl::uint16_le {
// types
using ::tao::pegtl::uint16_le::any;
using ::tao::pegtl::uint16_le::many;
using ::tao::pegtl::uint16_le::mask_not_one;
using ::tao::pegtl::uint16_le::mask_not_range;
using ::tao::pegtl::uint16_le::mask_one;
using ::tao::pegtl::uint16_le::mask_range;
using ::tao::pegtl::uint16_le::mask_ranges;
using ::tao::pegtl::uint16_le::mask_string;
using ::tao::pegtl::uint16_le::not_one;
using ::tao::pegtl::uint16_le::not_range;
using ::tao::pegtl::uint16_le::not_ranges;
using ::tao::pegtl::uint16_le::one;
using ::tao::pegtl::uint16_le::range;
using ::tao::pegtl::uint16_le::ranges;
using ::tao::pegtl::uint16_le::string;
}

export namespace tao::pegtl::uint32_be {
// types
using ::tao::pegtl::uint32_be::any;
using ::tao::pegtl::uint32_be::many;
using ::tao::pegtl::uint32_be::mask_not_one;
using ::tao::pegtl::uint32_be::mask_not_range;
using ::tao::pegtl::uint32_be::mask_one;
using ::tao::pegtl::uint32_be::mask_range;
using ::tao::pegtl::uint32_be::mask_ranges;
using ::tao::pegtl::uint32_be::mask_string;
using ::tao::pegtl::uint32_be::not_one;
using ::tao::pegtl::uint32_be::not_range;
using ::tao::pegtl::uint32_be::not_ranges;
using ::tao::pegtl::uint32_be::one;
using ::tao::pegtl::uint32_be::range;
using ::tao::pegtl::uint32_be::ranges;
using ::tao::pegtl::uint32_be::string;
}

export namespace tao::pegtl::uint32_le {
// types
using ::tao::pegtl::uint32_le::any;
using ::tao::pegtl::uint32_le::many;
using ::tao::pegtl::uint32_le::mask_not_one;
using ::tao::pegtl::uint32_le::mask_not_range;
using ::tao::pegtl::uint32_le::mask_one;
using ::tao::pegtl::uint32_le::mask_range;
using ::tao::pegtl::uint32_le::mask_ranges;
using ::tao::pegtl::uint32_le::mask_string;
using ::tao::pegtl::uint32_le::not_one;
using ::tao::pegtl::uint32_le::not_range;
using ::tao::pegtl::uint32_le::not_ranges;
using ::tao::pegtl::uint32_le::one;
using ::tao::pegtl::uint32_le::range;
using ::tao::pegtl::uint32_le::ranges;
using ::tao::pegtl::uint32_le::string;
}

export namespace tao::pegtl::uint64_be {
// types
using ::tao::pegtl::uint64_be::any;
using ::tao::pegtl::uint64_be::many;
using ::tao::pegtl::uint64_be::mask_not_one;
using ::tao::pegtl::uint64_be::mask_not_range;
using ::tao::pegtl::uint64_be::mask_one;
using ::tao::pegtl::uint64_be::mask_range;
using ::tao::pegtl::uint64_be::mask_ranges;
using ::tao::pegtl::uint64_be::mask_string;
using ::tao::pegtl::uint64_be::not_one;
using ::tao::pegtl::uint64_be::not_range;
using ::tao::pegtl::uint64_be::not_ranges;
using ::tao::pegtl::uint64_be::one;
using ::tao::pegtl::uint64_be::range;
using ::tao::pegtl::uint64_be::ranges;
using ::tao::pegtl::uint64_be::string;
}

export namespace tao::pegtl::uint64_le {
// types
using ::tao::pegtl::uint64_le::any;
using ::tao::pegtl::uint64_le::many;
using ::tao::pegtl::uint64_le::mask_not_one;
using ::tao::pegtl::uint64_le::mask_not_range;
using ::tao::pegtl::uint64_le::mask_one;
using ::tao::pegtl::uint64_le::mask_range;
using ::tao::pegtl::uint64_le::mask_ranges;
using ::tao::pegtl::uint64_le::mask_string;
using ::tao::pegtl::uint64_le::not_one;
using ::tao::pegtl::uint64_le::not_range;
using ::tao::pegtl::uint64_le::not_ranges;
using ::tao::pegtl::uint64_le::one;
using ::tao::pegtl::uint64_le::range;
using ::tao::pegtl::uint64_le::ranges;
using ::tao::pegtl::uint64_le::string;
}

export namespace tao::pegtl::uint8 {
// types
using ::tao::pegtl::uint8::any;
using ::tao::pegtl::uint8::many;
using ::tao::pegtl::uint8::mask_not_one;
using ::tao::pegtl::uint8::mask_not_range;
using ::tao::pegtl::uint8::mask_one;
using ::tao::pegtl::uint8::mask_range;
using ::tao::pegtl::uint8::mask_ranges;
using ::tao::pegtl::uint8::mask_string;
using ::tao::pegtl::uint8::not_one;
using ::tao::pegtl::uint8::not_range;
using ::tao::pegtl::uint8::not_ranges;
using ::tao::pegtl::uint8::one;
using ::tao::pegtl::uint8::range;
using ::tao::pegtl::uint8::ranges;
using ::tao::pegtl::uint8::string;
}

export namespace tao::pegtl::utf16_be {
// types
using ::tao::pegtl::utf16_be::any;
using ::tao::pegtl::utf16_be::bom;
using ::tao::pegtl::utf16_be::cr;
using ::tao::pegtl::utf16_be::cr_crlf;
using ::tao::pegtl::utf16_be::cr_lf;
using ::tao::pegtl::utf16_be::cr_lf_crlf;
using ::tao::pegtl::utf16_be::crlf;
using ::tao::pegtl::utf16_be::eol1;
using ::tao::pegtl::utf16_be::eolu;
using ::tao::pegtl::utf16_be::lf;
using ::tao::pegtl::utf16_be::lf_crlf;
using ::tao::pegtl::utf16_be::ls;
using ::tao::pegtl::utf16_be::many;
using ::tao::pegtl::utf16_be::nel;
using ::tao::pegtl::utf16_be::not_one;
using ::tao::pegtl::utf16_be::not_range;
using ::tao::pegtl::utf16_be::not_ranges;
using ::tao::pegtl::utf16_be::one;
using ::tao::pegtl::utf16_be::ps;
using ::tao::pegtl::utf16_be::range;
using ::tao::pegtl::utf16_be::ranges;
using ::tao::pegtl::utf16_be::string;
}

export namespace tao::pegtl::utf16_be::lazy {
// types
using ::tao::pegtl::utf16_be::lazy::cr;
using ::tao::pegtl::utf16_be::lazy::cr_crlf;
using ::tao::pegtl::utf16_be::lazy::cr_lf;
using ::tao::pegtl::utf16_be::lazy::cr_lf_crlf;
using ::tao::pegtl::utf16_be::lazy::crlf;
using ::tao::pegtl::utf16_be::lazy::eolu;
using ::tao::pegtl::utf16_be::lazy::lf;
using ::tao::pegtl::utf16_be::lazy::lf_crlf;
using ::tao::pegtl::utf16_be::lazy::ls;
using ::tao::pegtl::utf16_be::lazy::nel;
using ::tao::pegtl::utf16_be::lazy::ps;
}

export namespace tao::pegtl::utf16_be::scan {
// types
using ::tao::pegtl::utf16_be::scan::cr;
using ::tao::pegtl::utf16_be::scan::lf;
using ::tao::pegtl::utf16_be::scan::lf_crlf;
using ::tao::pegtl::utf16_be::scan::ls;
using ::tao::pegtl::utf16_be::scan::nel;
using ::tao::pegtl::utf16_be::scan::ps;
}

export namespace tao::pegtl::utf16_le {
// types
using ::tao::pegtl::utf16_le::any;
using ::tao::pegtl::utf16_le::bom;
using ::tao::pegtl::utf16_le::cr;
using ::tao::pegtl::utf16_le::cr_crlf;
using ::tao::pegtl::utf16_le::cr_lf;
using ::tao::pegtl::utf16_le::cr_lf_crlf;
using ::tao::pegtl::utf16_le::crlf;
using ::tao::pegtl::utf16_le::eol1;
using ::tao::pegtl::utf16_le::eolu;
using ::tao::pegtl::utf16_le::lf;
using ::tao::pegtl::utf16_le::lf_crlf;
using ::tao::pegtl::utf16_le::ls;
using ::tao::pegtl::utf16_le::many;
using ::tao::pegtl::utf16_le::nel;
using ::tao::pegtl::utf16_le::not_one;
using ::tao::pegtl::utf16_le::not_range;
using ::tao::pegtl::utf16_le::not_ranges;
using ::tao::pegtl::utf16_le::one;
using ::tao::pegtl::utf16_le::ps;
using ::tao::pegtl::utf16_le::range;
using ::tao::pegtl::utf16_le::ranges;
using ::tao::pegtl::utf16_le::string;
}

export namespace tao::pegtl::utf16_le::lazy {
// types
using ::tao::pegtl::utf16_le::lazy::cr;
using ::tao::pegtl::utf16_le::lazy::cr_crlf;
using ::tao::pegtl::utf16_le::lazy::cr_lf;
using ::tao::pegtl::utf16_le::lazy::cr_lf_crlf;
using ::tao::pegtl::utf16_le::lazy::crlf;
using ::tao::pegtl::utf16_le::lazy::eolu;
using ::tao::pegtl::utf16_le::lazy::lf;
using ::tao::pegtl::utf16_le::lazy::lf_crlf;
using ::tao::pegtl::utf16_le::lazy::ls;
using ::tao::pegtl::utf16_le::lazy::nel;
using ::tao::pegtl::utf16_le::lazy::ps;
}

export namespace tao::pegtl::utf16_le::scan {
// types
using ::tao::pegtl::utf16_le::scan::cr;
using ::tao::pegtl::utf16_le::scan::lf;
using ::tao::pegtl::utf16_le::scan::lf_crlf;
using ::tao::pegtl::utf16_le::scan::ls;
using ::tao::pegtl::utf16_le::scan::nel;
using ::tao::pegtl::utf16_le::scan::ps;
}

export namespace tao::pegtl::utf32_be {
// types
using ::tao::pegtl::utf32_be::any;
using ::tao::pegtl::utf32_be::bom;
using ::tao::pegtl::utf32_be::cr;
using ::tao::pegtl::utf32_be::cr_crlf;
using ::tao::pegtl::utf32_be::cr_lf;
using ::tao::pegtl::utf32_be::cr_lf_crlf;
using ::tao::pegtl::utf32_be::crlf;
using ::tao::pegtl::utf32_be::eol1;
using ::tao::pegtl::utf32_be::eolu;
using ::tao::pegtl::utf32_be::lf;
using ::tao::pegtl::utf32_be::lf_crlf;
using ::tao::pegtl::utf32_be::ls;
using ::tao::pegtl::utf32_be::many;
using ::tao::pegtl::utf32_be::nel;
using ::tao::pegtl::utf32_be::not_one;
using ::tao::pegtl::utf32_be::not_range;
using ::tao::pegtl::utf32_be::not_ranges;
using ::tao::pegtl::utf32_be::one;
using ::tao::pegtl::utf32_be::ps;
using ::tao::pegtl::utf32_be::range;
using ::tao::pegtl::utf32_be::ranges;
using ::tao::pegtl::utf32_be::string;
}

export namespace tao::pegtl::utf32_be::lazy {
// types
using ::tao::pegtl::utf32_be::lazy::cr;
using ::tao::pegtl::utf32_be::lazy::cr_crlf;
using ::tao::pegtl::utf32_be::lazy::cr_lf;
using ::tao::pegtl::utf32_be::lazy::cr_lf_crlf;
using ::tao::pegtl::utf32_be::lazy::crlf;
using ::tao::pegtl::utf32_be::lazy::eolu;
using ::tao::pegtl::utf32_be::lazy::lf;
using ::tao::pegtl::utf32_be::lazy::lf_crlf;
using ::tao::pegtl::utf32_be::lazy::ls;
using ::tao::pegtl::utf32_be::lazy::nel;
using ::tao::pegtl::utf32_be::lazy::ps;
}

export namespace tao::pegtl::utf32_be::scan {
// types
using ::tao::pegtl::utf32_be::scan::cr;
using ::tao::pegtl::utf32_be::scan::lf;
using ::tao::pegtl::utf32_be::scan::lf_crlf;
using ::tao::pegtl::utf32_be::scan::ls;
using ::tao::pegtl::utf32_be::scan::nel;
using ::tao::pegtl::utf32_be::scan::ps;
}

export namespace tao::pegtl::utf32_le {
// types
using ::tao::pegtl::utf32_le::any;
using ::tao::pegtl::utf32_le::bom;
using ::tao::pegtl::utf32_le::cr;
using ::tao::pegtl::utf32_le::cr_crlf;
using ::tao::pegtl::utf32_le::cr_lf;
using ::tao::pegtl::utf32_le::cr_lf_crlf;
using ::tao::pegtl::utf32_le::crlf;
using ::tao::pegtl::utf32_le::eol1;
using ::tao::pegtl::utf32_le::eolu;
using ::tao::pegtl::utf32_le::lf;
using ::tao::pegtl::utf32_le::lf_crlf;
using ::tao::pegtl::utf32_le::ls;
using ::tao::pegtl::utf32_le::many;
using ::tao::pegtl::utf32_le::nel;
using ::tao::pegtl::utf32_le::not_one;
using ::tao::pegtl::utf32_le::not_range;
using ::tao::pegtl::utf32_le::not_ranges;
using ::tao::pegtl::utf32_le::one;
using ::tao::pegtl::utf32_le::ps;
using ::tao::pegtl::utf32_le::range;
using ::tao::pegtl::utf32_le::ranges;
using ::tao::pegtl::utf32_le::string;
}

export namespace tao::pegtl::utf32_le::lazy {
// types
using ::tao::pegtl::utf32_le::lazy::cr;
using ::tao::pegtl::utf32_le::lazy::cr_crlf;
using ::tao::pegtl::utf32_le::lazy::cr_lf;
using ::tao::pegtl::utf32_le::lazy::cr_lf_crlf;
using ::tao::pegtl::utf32_le::lazy::crlf;
using ::tao::pegtl::utf32_le::lazy::eolu;
using ::tao::pegtl::utf32_le::lazy::lf;
using ::tao::pegtl::utf32_le::lazy::lf_crlf;
using ::tao::pegtl::utf32_le::lazy::ls;
using ::tao::pegtl::utf32_le::lazy::nel;
using ::tao::pegtl::utf32_le::lazy::ps;
}

export namespace tao::pegtl::utf32_le::scan {
// types
using ::tao::pegtl::utf32_le::scan::cr;
using ::tao::pegtl::utf32_le::scan::lf;
using ::tao::pegtl::utf32_le::scan::lf_crlf;
using ::tao::pegtl::utf32_le::scan::ls;
using ::tao::pegtl::utf32_le::scan::nel;
using ::tao::pegtl::utf32_le::scan::ps;
}

export namespace tao::pegtl::utf8 {
// types
using ::tao::pegtl::utf8::any;
using ::tao::pegtl::utf8::bom;
using ::tao::pegtl::utf8::cr;
using ::tao::pegtl::utf8::cr_crlf;
using ::tao::pegtl::utf8::cr_lf;
using ::tao::pegtl::utf8::cr_lf_crlf;
using ::tao::pegtl::utf8::crlf;
using ::tao::pegtl::utf8::eol1;
using ::tao::pegtl::utf8::eolu;
using ::tao::pegtl::utf8::lf;
using ::tao::pegtl::utf8::lf_crlf;
using ::tao::pegtl::utf8::ls;
using ::tao::pegtl::utf8::many;
using ::tao::pegtl::utf8::nel;
using ::tao::pegtl::utf8::not_one;
using ::tao::pegtl::utf8::not_range;
using ::tao::pegtl::utf8::not_ranges;
using ::tao::pegtl::utf8::one;
using ::tao::pegtl::utf8::ps;
using ::tao::pegtl::utf8::range;
using ::tao::pegtl::utf8::ranges;
using ::tao::pegtl::utf8::string;
}

export namespace tao::pegtl::utf8::lazy {
// types
using ::tao::pegtl::utf8::lazy::cr;
using ::tao::pegtl::utf8::lazy::cr_crlf;
using ::tao::pegtl::utf8::lazy::cr_lf;
using ::tao::pegtl::utf8::lazy::cr_lf_crlf;
using ::tao::pegtl::utf8::lazy::crlf;
using ::tao::pegtl::utf8::lazy::eolu;
using ::tao::pegtl::utf8::lazy::lf;
using ::tao::pegtl::utf8::lazy::lf_crlf;
using ::tao::pegtl::utf8::lazy::ls;
using ::tao::pegtl::utf8::lazy::nel;
using ::tao::pegtl::utf8::lazy::ps;
}

export namespace tao::pegtl::utf8::scan {
// types
using ::tao::pegtl::utf8::scan::cr;
using ::tao::pegtl::utf8::scan::lf;
using ::tao::pegtl::utf8::scan::lf_crlf;
using ::tao::pegtl::utf8::scan::ls;
using ::tao::pegtl::utf8::scan::nel;
using ::tao::pegtl::utf8::scan::ps;
}

// The namespace aliases of the headers (int16 ... utf32 follow the byte order), declared again.
export namespace tao::pegtl {
namespace int16 = ::tao::pegtl::int16;
namespace int32 = ::tao::pegtl::int32;
namespace int64 = ::tao::pegtl::int64;
namespace uint16 = ::tao::pegtl::uint16;
namespace uint32 = ::tao::pegtl::uint32;
namespace uint64 = ::tao::pegtl::uint64;
namespace utf16 = ::tao::pegtl::utf16;
namespace utf32 = ::tao::pegtl::utf32;
namespace enums = ::tao::pegtl::enums;
}

// analyze_cycles.hpp calls analyze_insert_impl before it declares it: the call is resolved by argument-dependent
// lookup where the template is instantiated, so the module exports the function (cl.exe does not find it otherwise).
export namespace tao::pegtl::internal {
using ::tao::pegtl::internal::analyze_insert_impl;
}
