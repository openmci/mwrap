// mcpplibs.mwrap.pegtl.macros — the macros of the PEGTL headers that are values or types, under their original
// names in mcpplibs::mwrap::pegtl::macros (a named module cannot export a macro). The buffer sizes are the
// defaults the module is built with.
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

namespace mwrap_pegtl_capture {
inline constexpr auto value_TAO_PEGTL_DEFAULT_BUFFER_SIZE = (TAO_PEGTL_DEFAULT_BUFFER_SIZE);
inline constexpr auto value_TAO_PEGTL_DEFAULT_CHUNK_SIZE = (TAO_PEGTL_DEFAULT_CHUNK_SIZE);
inline constexpr auto value_TAO_PEGTL_VERSION = (TAO_PEGTL_VERSION);
inline constexpr auto value_TAO_PEGTL_VERSION_MAJOR = (TAO_PEGTL_VERSION_MAJOR);
inline constexpr auto value_TAO_PEGTL_VERSION_MINOR = (TAO_PEGTL_VERSION_MINOR);
inline constexpr auto value_TAO_PEGTL_VERSION_PATCH = (TAO_PEGTL_VERSION_PATCH);
using default_eol_rule = tao::pegtl::TAO_PEGTL_DEFAULT_EOL;
}  // namespace mwrap_pegtl_capture

#undef TAO_PEGTL_DEFAULT_BUFFER_SIZE
#undef TAO_PEGTL_DEFAULT_CHUNK_SIZE
#undef TAO_PEGTL_DEFAULT_EOL
#undef TAO_PEGTL_VERSION
#undef TAO_PEGTL_VERSION_MAJOR
#undef TAO_PEGTL_VERSION_MINOR
#undef TAO_PEGTL_VERSION_PATCH

export module mcpplibs.mwrap.pegtl.macros;

export namespace mcpplibs::mwrap::pegtl::macros {
inline constexpr auto TAO_PEGTL_DEFAULT_BUFFER_SIZE = mwrap_pegtl_capture::value_TAO_PEGTL_DEFAULT_BUFFER_SIZE;
inline constexpr auto TAO_PEGTL_DEFAULT_CHUNK_SIZE = mwrap_pegtl_capture::value_TAO_PEGTL_DEFAULT_CHUNK_SIZE;
using TAO_PEGTL_DEFAULT_EOL = mwrap_pegtl_capture::default_eol_rule;
inline constexpr auto TAO_PEGTL_VERSION = mwrap_pegtl_capture::value_TAO_PEGTL_VERSION;
inline constexpr auto TAO_PEGTL_VERSION_MAJOR = mwrap_pegtl_capture::value_TAO_PEGTL_VERSION_MAJOR;
inline constexpr auto TAO_PEGTL_VERSION_MINOR = mwrap_pegtl_capture::value_TAO_PEGTL_VERSION_MINOR;
inline constexpr auto TAO_PEGTL_VERSION_PATCH = mwrap_pegtl_capture::value_TAO_PEGTL_VERSION_PATCH;

}  // namespace mcpplibs::mwrap::pegtl::macros
