// mcpplibs.mwrap.libpqxx — libpqxx, the official C++ client API of PostgreSQL, as a C++ module: namespace pqxx
// with the upstream names.
module;
#include <pqxx/pqxx>
#include <pqxx/composite>
#include <pqxx/isolation>
#include <pqxx/separated_list>

export module mcpplibs.mwrap.libpqxx;

export import mcpplibs.mwrap.libpqxx.macros;

export namespace pqxx {
// types
using ::pqxx::ZKey_ZValues;
using ::pqxx::ZString;
using ::pqxx::all_null;
using ::pqxx::argument_error;
using ::pqxx::array;
using ::pqxx::array_parser;
using ::pqxx::basic_fieldstream;
using ::pqxx::basic_ilostream;
using ::pqxx::basic_lostream;
using ::pqxx::basic_olostream;
using ::pqxx::binary;
using ::pqxx::blob;
using ::pqxx::broken_connection;
using ::pqxx::byte_char_traits;
using ::pqxx::bytes;
using ::pqxx::bytes_view;
using ::pqxx::c_source_location;
using ::pqxx::char_sized;
using ::pqxx::char_string;
using ::pqxx::char_strings;
using ::pqxx::check_violation;
using ::pqxx::connecting;
using ::pqxx::connection;
using ::pqxx::const_result_iterator;
using ::pqxx::const_reverse_result_iterator;
using ::pqxx::const_reverse_row_iterator;
using ::pqxx::const_row_iterator;
using ::pqxx::conversion_context;
using ::pqxx::conversion_error;
using ::pqxx::conversion_overrun;
using ::pqxx::ctx;
using ::pqxx::cursor_base;
using ::pqxx::data_exception;
using ::pqxx::dbtransaction;
using ::pqxx::deadlock_detected;
using ::pqxx::disk_full;
using ::pqxx::encoding_group;
using ::pqxx::enum_type;
using ::pqxx::error_verbosity;
using ::pqxx::errorhandler;
using ::pqxx::exclusive_bound;
using ::pqxx::failure;
using ::pqxx::feature_not_supported;
using ::pqxx::field;
using ::pqxx::field_ref;
using ::pqxx::field_size_type;
using ::pqxx::field_streambuf;
using ::pqxx::fieldstream;
using ::pqxx::forbidden_conversion;
using ::pqxx::foreign_key_violation;
using ::pqxx::format;
using ::pqxx::from_query_t;
using ::pqxx::from_table_t;
using ::pqxx::has_equal;
using ::pqxx::has_less;
using ::pqxx::icursor_iterator;
using ::pqxx::icursorstream;
using ::pqxx::ilostream;
using ::pqxx::in_doubt_error;
using ::pqxx::inclusive_bound;
using ::pqxx::insufficient_privilege;
using ::pqxx::insufficient_resources;
using ::pqxx::integrity_constraint_violation;
using ::pqxx::internal_error;
using ::pqxx::invalid_cursor_name;
using ::pqxx::invalid_cursor_state;
using ::pqxx::invalid_sql_statement_name;
using ::pqxx::isolation_level;
using ::pqxx::large_object_size_type;
using ::pqxx::largeobject;
using ::pqxx::largeobject_streambuf;
using ::pqxx::largeobjectaccess;
using ::pqxx::lostream;
using ::pqxx::no_bound;
using ::pqxx::no_null;
using ::pqxx::nonbinary_range;
using ::pqxx::nontransaction;
using ::pqxx::not_borrowed;
using ::pqxx::not_null_violation;
using ::pqxx::notification;
using ::pqxx::notification_receiver;
using ::pqxx::nullness;
using ::pqxx::oid;
using ::pqxx::olostream;
using ::pqxx::params;
using ::pqxx::pipeline;
using ::pqxx::placeholders;
using ::pqxx::plpgsql_error;
using ::pqxx::plpgsql_no_data_found;
using ::pqxx::plpgsql_raise;
using ::pqxx::plpgsql_too_many_rows;
using ::pqxx::potential_binary;
using ::pqxx::prepped;
using ::pqxx::protocol_violation;
using ::pqxx::quiet_errorhandler;
using ::pqxx::range;
using ::pqxx::range_bound;
using ::pqxx::range_error;
using ::pqxx::read_transaction;
using ::pqxx::restrict_violation;
using ::pqxx::result;
using ::pqxx::result_difference_type;
using ::pqxx::result_size_type;
using ::pqxx::robusttransaction;
using ::pqxx::row;
using ::pqxx::row_difference_type;
using ::pqxx::row_ref;
using ::pqxx::row_size_type;
using ::pqxx::serialization_failure;
using ::pqxx::server_out_of_memory;
using ::pqxx::skip_init;
using ::pqxx::sl;
using ::pqxx::sql_error;
using ::pqxx::st;
using ::pqxx::stacktrace_placeholder;
using ::pqxx::stateless_cursor;
using ::pqxx::statement_completion_unknown;
using ::pqxx::stream_from;
using ::pqxx::stream_query;
using ::pqxx::stream_to;
using ::pqxx::string_traits;
using ::pqxx::strip_t;
using ::pqxx::subtransaction;
using ::pqxx::syntax_error;
using ::pqxx::table_path;
using ::pqxx::thread_safety_model;
using ::pqxx::too_many_connections;
using ::pqxx::transaction;
using ::pqxx::transaction_base;
using ::pqxx::transaction_focus;
using ::pqxx::transaction_rollback;
using ::pqxx::undefined_column;
using ::pqxx::undefined_function;
using ::pqxx::undefined_table;
using ::pqxx::unexpected_null;
using ::pqxx::unexpected_rows;
using ::pqxx::unique_violation;
using ::pqxx::usage_error;
using ::pqxx::value_type;
using ::pqxx::variable_set_to_null;
using ::pqxx::version_mismatch;
using ::pqxx::work;
using ::pqxx::writable_bytes_view;
using ::pqxx::write_policy;
using ::pqxx::zview;
// enumerators
using ::pqxx::crypto;
using ::pqxx::nothing;
using ::pqxx::openssl;
using ::pqxx::read_committed;
using ::pqxx::repeatable_read;
using ::pqxx::serializable;
// functions
using ::pqxx::always_null;
using ::pqxx::binary_cast;
using ::pqxx::check_cast;
using ::pqxx::composite_into_buf;
using ::pqxx::composite_size_buffer;
using ::pqxx::describe_thread_safety;
using ::pqxx::from_string;
using ::pqxx::has_null;
using ::pqxx::ignore_unused;
using ::pqxx::into_buf;
using ::pqxx::into_string;
using ::pqxx::is_null;
using ::pqxx::make_null;
using ::pqxx::name_type;
using ::pqxx::operator!=;
using ::pqxx::operator""_zv;
using ::pqxx::operator+;
using ::pqxx::operator<<;
using ::pqxx::operator==;
using ::pqxx::param_format;
using ::pqxx::parse_composite;
using ::pqxx::perform;
using ::pqxx::separated_list;
using ::pqxx::size_buffer;
using ::pqxx::skip_init_ssl;
using ::pqxx::source_loc;
using ::pqxx::str_contains;
using ::pqxx::supports_from_string_8;
using ::pqxx::supports_to_buf_8;
using ::pqxx::to_buf;
using ::pqxx::to_buf_multi;
using ::pqxx::to_string;
// variables
using ::pqxx::abi_version;
using ::pqxx::array_separator;
using ::pqxx::is_sql_array;
using ::pqxx::is_unquoted_safe;
using ::pqxx::type_name;
using ::pqxx::version;
using ::pqxx::version_major;
using ::pqxx::version_minor;
using ::pqxx::version_patch;
}

// PQXX_DECLARE_ENUM_CONVERSION(E) derives pqxx::string_traits<E> from it.
export namespace pqxx::internal {
using ::pqxx::internal::enum_traits;
}

// The constants of <pqxx/stream_from> and <pqxx/types> that have internal linkage.
export namespace mcpplibs::mwrap::libpqxx {
inline constexpr ::pqxx::from_query_t from_query{};
inline constexpr ::pqxx::from_table_t from_table{};
inline constexpr ::pqxx::oid oid_none = 0;
static_assert(oid_none == ::pqxx::oid_none);
}  // namespace mcpplibs::mwrap::libpqxx
