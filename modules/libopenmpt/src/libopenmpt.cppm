// mcpplibs.mwrap.libopenmpt — libopenmpt: tracker music decoding. Every exported name is the upstream entity, the
// C API at global scope and the C++ API in namespace openmpt; the stream callback helpers, `static` in upstream's
// headers, are functions of mcpplibs::mwrap::libopenmpt; the macros are in mcpplibs.mwrap.libopenmpt.macros.
module;
#include <libopenmpt/libopenmpt.h>
#include <libopenmpt/libopenmpt.hpp>
#include <libopenmpt/libopenmpt_config.h>
#include <libopenmpt/libopenmpt_version.h>
#include <libopenmpt/libopenmpt_ext.h>
#include <libopenmpt/libopenmpt_ext.hpp>
#include <libopenmpt/libopenmpt_stream_callbacks_buffer.h>
#include <libopenmpt/libopenmpt_stream_callbacks_fd.h>
#include <libopenmpt/libopenmpt_stream_callbacks_file.h>

export module mcpplibs.mwrap.libopenmpt;

export import mcpplibs.mwrap.libopenmpt.macros;

export {
// types
using ::openmpt_error_func;
using ::openmpt_log_func;
using ::openmpt_module;
using ::openmpt_module_ext;
using ::openmpt_module_ext_interface_interactive;
using ::openmpt_module_ext_interface_interactive2;
using ::openmpt_module_ext_interface_interactive3;
using ::openmpt_module_ext_interface_pattern_vis;
using ::openmpt_module_initial_ctl;
using ::openmpt_stream_buffer;
using ::openmpt_stream_buffer2;
using ::openmpt_stream_callbacks;
using ::openmpt_stream_read_func;
using ::openmpt_stream_seek_func;
using ::openmpt_stream_tell_func;
// functions
using ::openmpt_could_open_probability;
using ::openmpt_could_open_probability2;
using ::openmpt_could_open_propability;
using ::openmpt_error_func_default;
using ::openmpt_error_func_errno;
using ::openmpt_error_func_errno_userdata;
using ::openmpt_error_func_ignore;
using ::openmpt_error_func_log;
using ::openmpt_error_func_store;
using ::openmpt_error_is_transient;
using ::openmpt_error_string;
using ::openmpt_free_string;
using ::openmpt_get_core_version;
using ::openmpt_get_library_version;
using ::openmpt_get_string;
using ::openmpt_get_supported_extensions;
using ::openmpt_is_extension_supported;
using ::openmpt_log_func_default;
using ::openmpt_log_func_silent;
using ::openmpt_module_create;
using ::openmpt_module_create2;
using ::openmpt_module_create_from_memory;
using ::openmpt_module_create_from_memory2;
using ::openmpt_module_ctl_get;
using ::openmpt_module_ctl_get_boolean;
using ::openmpt_module_ctl_get_floatingpoint;
using ::openmpt_module_ctl_get_integer;
using ::openmpt_module_ctl_get_text;
using ::openmpt_module_ctl_set;
using ::openmpt_module_ctl_set_boolean;
using ::openmpt_module_ctl_set_floatingpoint;
using ::openmpt_module_ctl_set_integer;
using ::openmpt_module_ctl_set_text;
using ::openmpt_module_destroy;
using ::openmpt_module_error_clear;
using ::openmpt_module_error_get_last;
using ::openmpt_module_error_get_last_message;
using ::openmpt_module_error_set_last;
using ::openmpt_module_ext_create;
using ::openmpt_module_ext_create_from_memory;
using ::openmpt_module_ext_destroy;
using ::openmpt_module_ext_get_interface;
using ::openmpt_module_ext_get_module;
using ::openmpt_module_format_pattern_row_channel;
using ::openmpt_module_format_pattern_row_channel_command;
using ::openmpt_module_get_channel_name;
using ::openmpt_module_get_ctls;
using ::openmpt_module_get_current_channel_vu_left;
using ::openmpt_module_get_current_channel_vu_mono;
using ::openmpt_module_get_current_channel_vu_rear_left;
using ::openmpt_module_get_current_channel_vu_rear_right;
using ::openmpt_module_get_current_channel_vu_right;
using ::openmpt_module_get_current_estimated_bpm;
using ::openmpt_module_get_current_order;
using ::openmpt_module_get_current_pattern;
using ::openmpt_module_get_current_playing_channels;
using ::openmpt_module_get_current_row;
using ::openmpt_module_get_current_speed;
using ::openmpt_module_get_current_tempo;
using ::openmpt_module_get_current_tempo2;
using ::openmpt_module_get_duration_seconds;
using ::openmpt_module_get_instrument_name;
using ::openmpt_module_get_metadata;
using ::openmpt_module_get_metadata_keys;
using ::openmpt_module_get_num_channels;
using ::openmpt_module_get_num_instruments;
using ::openmpt_module_get_num_orders;
using ::openmpt_module_get_num_patterns;
using ::openmpt_module_get_num_samples;
using ::openmpt_module_get_num_subsongs;
using ::openmpt_module_get_order_name;
using ::openmpt_module_get_order_pattern;
using ::openmpt_module_get_pattern_name;
using ::openmpt_module_get_pattern_num_rows;
using ::openmpt_module_get_pattern_row_channel_command;
using ::openmpt_module_get_pattern_rows_per_beat;
using ::openmpt_module_get_pattern_rows_per_measure;
using ::openmpt_module_get_position_seconds;
using ::openmpt_module_get_render_param;
using ::openmpt_module_get_repeat_count;
using ::openmpt_module_get_restart_order;
using ::openmpt_module_get_restart_row;
using ::openmpt_module_get_sample_name;
using ::openmpt_module_get_selected_subsong;
using ::openmpt_module_get_subsong_name;
using ::openmpt_module_get_time_at_position;
using ::openmpt_module_highlight_pattern_row_channel;
using ::openmpt_module_highlight_pattern_row_channel_command;
using ::openmpt_module_is_order_skip_entry;
using ::openmpt_module_is_order_stop_entry;
using ::openmpt_module_is_pattern_skip_item;
using ::openmpt_module_is_pattern_stop_item;
using ::openmpt_module_read_float_mono;
using ::openmpt_module_read_float_quad;
using ::openmpt_module_read_float_stereo;
using ::openmpt_module_read_interleaved_float_quad;
using ::openmpt_module_read_interleaved_float_stereo;
using ::openmpt_module_read_interleaved_quad;
using ::openmpt_module_read_interleaved_stereo;
using ::openmpt_module_read_mono;
using ::openmpt_module_read_quad;
using ::openmpt_module_read_stereo;
using ::openmpt_module_select_subsong;
using ::openmpt_module_set_error_func;
using ::openmpt_module_set_log_func;
using ::openmpt_module_set_position_order_row;
using ::openmpt_module_set_position_seconds;
using ::openmpt_module_set_render_param;
using ::openmpt_module_set_repeat_count;
using ::openmpt_probe_file_header;
using ::openmpt_probe_file_header_from_stream;
using ::openmpt_probe_file_header_get_recommended_size;
using ::openmpt_probe_file_header_without_filesize;
}

export namespace openmpt {
// types
using ::openmpt::exception;
using ::openmpt::module;
using ::openmpt::module_ext;
using ::openmpt::module_ext_impl;
using ::openmpt::module_impl;
using ::openmpt::probe_file_header_flags;
using ::openmpt::probe_file_header_result;
// enumerators
using ::openmpt::probe_file_header_flags_containers2;
using ::openmpt::probe_file_header_flags_default2;
using ::openmpt::probe_file_header_flags_modules2;
using ::openmpt::probe_file_header_flags_none2;
using ::openmpt::probe_file_header_result_failure;
using ::openmpt::probe_file_header_result_success;
using ::openmpt::probe_file_header_result_wantmoredata;
// functions
using ::openmpt::could_open_probability;
using ::openmpt::could_open_propability;
using ::openmpt::get_core_version;
using ::openmpt::get_library_version;
using ::openmpt::get_supported_extensions;
using ::openmpt::is_extension_supported;
using ::openmpt::is_extension_supported2;
using ::openmpt::probe_file_header;
using ::openmpt::probe_file_header_get_recommended_size;
}

export namespace openmpt::detail {
// types
using ::openmpt::detail::initial_ctls_map;
}

export namespace openmpt::ext {
// types
using ::openmpt::ext::interactive;
using ::openmpt::ext::interactive2;
using ::openmpt::ext::interactive3;
using ::openmpt::ext::pattern_vis;
}

export namespace openmpt::string {
// functions
using ::openmpt::string::get;
}

export namespace mcpplibs::mwrap::libopenmpt {
openmpt_stream_callbacks openmpt_stream_get_buffer_callbacks() { return ::openmpt_stream_get_buffer_callbacks(); }
openmpt_stream_callbacks openmpt_stream_get_buffer_callbacks2() { return ::openmpt_stream_get_buffer_callbacks2(); }
void openmpt_stream_buffer_init(openmpt_stream_buffer* buffer, const void* file_data, std::int64_t file_size) {
    ::openmpt_stream_buffer_init(buffer, file_data, file_size);
}
void openmpt_stream_buffer_init2(openmpt_stream_buffer2* buffer, const void* file_data, std::int64_t file_size) {
    ::openmpt_stream_buffer_init2(buffer, file_data, file_size);
}
openmpt_stream_callbacks openmpt_stream_get_file_callbacks2() { return ::openmpt_stream_get_file_callbacks2(); }
openmpt_stream_callbacks openmpt_stream_get_fd_callbacks() { return ::openmpt_stream_get_fd_callbacks(); }
}

// The `static const char ..._id[]` names of the extension interfaces.
export namespace mcpplibs::mwrap::libopenmpt::ext {
inline constexpr char pattern_vis_id[] = "pattern_vis";
inline constexpr char interactive_id[] = "interactive";
inline constexpr char interactive2_id[] = "interactive2";
inline constexpr char interactive3_id[] = "interactive3";
}
