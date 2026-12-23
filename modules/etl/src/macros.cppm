// mcpplibs.mwrap.etl.macros — the macros of the ETL headers that are values, under their original names in
// mcpplibs::mwrap::etl::macros (a named module cannot export a macro): the version, and what the build's
// compiler and language level provide.
module;
#include <etl/standard_deviation.h>
#include <etl/absolute.h>
#include <etl/algorithm.h>
#include <etl/alignment.h>
#include <etl/array.h>
#include <etl/array_view.h>
#include <etl/array_wrapper.h>
#include <etl/atomic.h>
#include <etl/base64.h>
#include <etl/base64_decoder.h>
#include <etl/base64_encoder.h>
#include <etl/basic_format_spec.h>
#include <etl/basic_string.h>
#include <etl/basic_string_stream.h>
#include <etl/binary.h>
#include <etl/bip_buffer_spsc_atomic.h>
#include <etl/bit.h>
#include <etl/bit_stream.h>
#include <etl/bitset.h>
#include <etl/bloom_filter.h>
#include <etl/bresenham_line.h>
#include <etl/buffer_descriptors.h>
#include <etl/byte.h>
#include <etl/byte_stream.h>
#include <etl/callback.h>
#include <etl/callback_service.h>
#include <etl/callback_timer_atomic.h>
#include <etl/callback_timer_deferred_locked.h>
#include <etl/callback_timer_interrupt.h>
#include <etl/callback_timer_locked.h>
#include <etl/char_traits.h>
#include <etl/checksum.h>
#include <etl/chrono.h>
#include <etl/circular_buffer.h>
#include <etl/circular_iterator.h>
#include <etl/clamped_value.h>
#include <etl/closure.h>
#include <etl/combinations.h>
#include <etl/compare.h>
#include <etl/concepts.h>
#include <etl/const_map.h>
#include <etl/const_multimap.h>
#include <etl/const_multiset.h>
#include <etl/const_set.h>
#include <etl/constant.h>
#include <etl/container.h>
#include <etl/correlation.h>
#include <etl/covariance.h>
#include <etl/crc.h>
#include <etl/crc1.h>
#include <etl/crc16.h>
#include <etl/crc16_a.h>
#include <etl/crc16_arc.h>
#include <etl/crc16_aug_ccitt.h>
#include <etl/crc16_buypass.h>
#include <etl/crc16_ccitt.h>
#include <etl/crc16_cdma2000.h>
#include <etl/crc16_dds110.h>
#include <etl/crc16_dectr.h>
#include <etl/crc16_dectx.h>
#include <etl/crc16_dnp.h>
#include <etl/crc16_en13757.h>
#include <etl/crc16_genibus.h>
#include <etl/crc16_kermit.h>
#include <etl/crc16_m17.h>
#include <etl/crc16_maxim.h>
#include <etl/crc16_mcrf4xx.h>
#include <etl/crc16_modbus.h>
#include <etl/crc16_opensafety_a.h>
#include <etl/crc16_opensafety_b.h>
#include <etl/crc16_profibus.h>
#include <etl/crc16_riello.h>
#include <etl/crc16_t10dif.h>
#include <etl/crc16_teledisk.h>
#include <etl/crc16_tms37157.h>
#include <etl/crc16_usb.h>
#include <etl/crc16_x25.h>
#include <etl/crc16_xmodem.h>
#include <etl/crc32.h>
#include <etl/crc32_bzip2.h>
#include <etl/crc32_c.h>
#include <etl/crc32_d.h>
#include <etl/crc32_jamcrc.h>
#include <etl/crc32_mpeg2.h>
#include <etl/crc32_posix.h>
#include <etl/crc32_q.h>
#include <etl/crc32_xfer.h>
#include <etl/crc64_ecma.h>
#include <etl/crc64_iso.h>
#include <etl/crc8_ccitt.h>
#include <etl/crc8_cdma2000.h>
#include <etl/crc8_darc.h>
#include <etl/crc8_dvbs2.h>
#include <etl/crc8_ebu.h>
#include <etl/crc8_icode.h>
#include <etl/crc8_itu.h>
#include <etl/crc8_j1850.h>
#include <etl/crc8_j1850_zero.h>
#include <etl/crc8_maxim.h>
#include <etl/crc8_nrsc5.h>
#include <etl/crc8_opensafety.h>
#include <etl/crc8_rohc.h>
#include <etl/crc8_wcdma.h>
#include <etl/cstring.h>
#include <etl/cyclic_value.h>
#include <etl/debounce.h>
#include <etl/debug_count.h>
#include <etl/delegate.h>
#include <etl/delegate_observable.h>
#include <etl/delegate_service.h>
#include <etl/deque.h>
#include <etl/endianness.h>
#include <etl/enum_type.h>
#include <etl/error_handler.h>
#include <etl/exception.h>
#include <etl/expected.h>
#include <etl/factorial.h>
#include <etl/fibonacci.h>
#include <etl/file_error_numbers.h>
#include <etl/fixed_iterator.h>
#include <etl/fixed_sized_memory_block_allocator.h>
#include <etl/flags.h>
#include <etl/flat_map.h>
#include <etl/flat_multimap.h>
#include <etl/flat_multiset.h>
#include <etl/flat_set.h>
#include <etl/fnv_1.h>
#include <etl/format.h>
#include <etl/format_spec.h>
#include <etl/forward_list.h>
#include <etl/frame_check_sequence.h>
#include <etl/fsm.h>
#include <etl/function.h>
#include <etl/function_traits.h>
#include <etl/functional.h>
#include <etl/gamma.h>
#include <etl/gcd.h>
#include <etl/generic_pool.h>
#include <etl/hash.h>
#include <etl/hfsm.h>
#include <etl/histogram.h>
#include <etl/ihash.h>
#include <etl/imemory_block_allocator.h>
#include <etl/index_of_type.h>
#include <etl/indirect_vector.h>
#include <etl/infinite_loop.h>
#include <etl/initializer_list.h>
#include <etl/inplace_function.h>
#include <etl/instance_count.h>
#include <etl/integral_limits.h>
#include <etl/intrusive_avl_tree.h>
#include <etl/intrusive_forward_list.h>
#include <etl/intrusive_links.h>
#include <etl/intrusive_list.h>
#include <etl/intrusive_queue.h>
#include <etl/intrusive_stack.h>
#include <etl/invert.h>
#include <etl/invoke.h>
#include <etl/io_port.h>
#include <etl/ipool.h>
#include <etl/ireference_counted_message_pool.h>
#include <etl/iterator.h>
#include <etl/jenkins.h>
#include <etl/largest.h>
#include <etl/lcm.h>
#include <etl/limiter.h>
#include <etl/limits.h>
#include <etl/list.h>
#include <etl/log.h>
#include <etl/macros.h>
#include <etl/manchester.h>
#include <etl/map.h>
#include <etl/math.h>
#include <etl/math_constants.h>
#include <etl/mean.h>
#include <etl/mem_cast.h>
#include <etl/memory.h>
#include <etl/memory_model.h>
#include <etl/message.h>
#include <etl/message_broker.h>
#include <etl/message_bus.h>
#include <etl/message_packet.h>
#include <etl/message_router.h>
#include <etl/message_router_registry.h>
#include <etl/message_timer_atomic.h>
#include <etl/message_timer_interrupt.h>
#include <etl/message_timer_locked.h>
#include <etl/message_types.h>
#include <etl/monostate.h>
#include <etl/multi_array.h>
#include <etl/multi_range.h>
#include <etl/multi_span.h>
#include <etl/multi_vector.h>
#include <etl/multimap.h>
#include <etl/multiset.h>
#include <etl/murmur3.h>
#include <etl/mutex.h>
#include <etl/negative.h>
#include <etl/not_null.h>
#include <etl/nth_type.h>
#include <etl/null_type.h>
#include <etl/nullptr.h>
#include <etl/numeric.h>
#include <etl/observer.h>
#include <etl/optional.h>
#include <etl/overload.h>
#include <etl/packet.h>
#include <etl/parameter_pack.h>
#include <etl/parameter_type.h>
#include <etl/pearson.h>
#include <etl/permutations.h>
#include <etl/placement_new.h>
#include <etl/platform.h>
#include <etl/poly_span.h>
#include <etl/pool.h>
#include <etl/power.h>
#include <etl/print.h>
#include <etl/priority_queue.h>
#include <etl/pseudo_moving_average.h>
#include <etl/quantize.h>
#include <etl/queue.h>
#include <etl/queue_lockable.h>
#include <etl/queue_mpmc_mutex.h>
#include <etl/queue_spsc_atomic.h>
#include <etl/queue_spsc_isr.h>
#include <etl/queue_spsc_locked.h>
#include <etl/radix.h>
#include <etl/random.h>
#include <etl/ranges.h>
#include <etl/ratio.h>
#include <etl/reference_counted_message.h>
#include <etl/reference_counted_message_pool.h>
#include <etl/reference_counted_object.h>
#include <etl/reference_flat_map.h>
#include <etl/reference_flat_multimap.h>
#include <etl/reference_flat_multiset.h>
#include <etl/reference_flat_set.h>
#include <etl/rescale.h>
#include <etl/result.h>
#include <etl/rms.h>
#include <etl/rounded_integral_division.h>
#include <etl/scaled_rounding.h>
#include <etl/scheduler.h>
#include <etl/set.h>
#include <etl/shared_message.h>
#include <etl/signal.h>
#include <etl/singleton.h>
#include <etl/singleton_base.h>
#include <etl/smallest.h>
#include <etl/span.h>
#include <etl/sqrt.h>
#include <etl/stack.h>
#include <etl/state_chart.h>
#include <etl/static_assert.h>
#include <etl/string.h>
#include <etl/string_stream.h>
#include <etl/string_utilities.h>
#include <etl/string_view.h>
#include <etl/stringify.h>
#include <etl/successor.h>
#include <etl/task.h>
#include <etl/threshold.h>
#include <etl/timer.h>
#include <etl/to_arithmetic.h>
#include <etl/to_string.h>
#include <etl/to_u16string.h>
#include <etl/to_u32string.h>
#include <etl/to_u8string.h>
#include <etl/to_wstring.h>
#include <etl/tuple.h>
#include <etl/type_def.h>
#include <etl/type_list.h>
#include <etl/type_lookup.h>
#include <etl/type_select.h>
#include <etl/type_traits.h>
#include <etl/u16format_spec.h>
#include <etl/u16string.h>
#include <etl/u16string_stream.h>
#include <etl/u32format_spec.h>
#include <etl/u32string.h>
#include <etl/u32string_stream.h>
#include <etl/u8format_spec.h>
#include <etl/u8string.h>
#include <etl/u8string_stream.h>
#include <etl/unaligned_type.h>
#include <etl/uncopyable.h>
#include <etl/unordered_map.h>
#include <etl/unordered_multimap.h>
#include <etl/unordered_multiset.h>
#include <etl/unordered_set.h>
#include <etl/user_type.h>
#include <etl/utility.h>
#include <etl/variance.h>
#include <etl/variant.h>
#include <etl/variant_pool.h>
#include <etl/vector.h>
#include <etl/version.h>
#include <etl/visitor.h>
#include <etl/wformat_spec.h>
#include <etl/wstring.h>
#include <etl/wstring_stream.h>

namespace mwrap_etl_capture {
#ifdef ETL_8BIT_SUPPORT
inline constexpr auto value_ETL_8BIT_SUPPORT = (ETL_8BIT_SUPPORT);
#define MWRAP_HAS_ETL_8BIT_SUPPORT 1
#endif
#ifdef ETL_ALGORITHM_FILE_ID
inline constexpr auto value_ETL_ALGORITHM_FILE_ID = (ETL_ALGORITHM_FILE_ID);
#define MWRAP_HAS_ETL_ALGORITHM_FILE_ID 1
#endif
#ifdef ETL_ALIGNMENT_FILE_ID
inline constexpr auto value_ETL_ALIGNMENT_FILE_ID = (ETL_ALIGNMENT_FILE_ID);
#define MWRAP_HAS_ETL_ALIGNMENT_FILE_ID 1
#endif
#ifdef ETL_ARRAY_VIEW_FILE_ID
inline constexpr auto value_ETL_ARRAY_VIEW_FILE_ID = (ETL_ARRAY_VIEW_FILE_ID);
#define MWRAP_HAS_ETL_ARRAY_VIEW_FILE_ID 1
#endif
#ifdef ETL_ARRAY_WRAPPER_FILE_ID
inline constexpr auto value_ETL_ARRAY_WRAPPER_FILE_ID = (ETL_ARRAY_WRAPPER_FILE_ID);
#define MWRAP_HAS_ETL_ARRAY_WRAPPER_FILE_ID 1
#endif
#ifdef ETL_BASE64_FILE_ID
inline constexpr auto value_ETL_BASE64_FILE_ID = (ETL_BASE64_FILE_ID);
#define MWRAP_HAS_ETL_BASE64_FILE_ID 1
#endif
#ifdef ETL_BASIC_STRING_FILE_ID
inline constexpr auto value_ETL_BASIC_STRING_FILE_ID = (ETL_BASIC_STRING_FILE_ID);
#define MWRAP_HAS_ETL_BASIC_STRING_FILE_ID 1
#endif
#ifdef ETL_BINARY_FILE_ID
inline constexpr auto value_ETL_BINARY_FILE_ID = (ETL_BINARY_FILE_ID);
#define MWRAP_HAS_ETL_BINARY_FILE_ID 1
#endif
#ifdef ETL_BIP_BUFFER_SPSC_ATOMIC_FILE_ID
inline constexpr auto value_ETL_BIP_BUFFER_SPSC_ATOMIC_FILE_ID = (ETL_BIP_BUFFER_SPSC_ATOMIC_FILE_ID);
#define MWRAP_HAS_ETL_BIP_BUFFER_SPSC_ATOMIC_FILE_ID 1
#endif
#ifdef ETL_BITSET_FILE_ID
inline constexpr auto value_ETL_BITSET_FILE_ID = (ETL_BITSET_FILE_ID);
#define MWRAP_HAS_ETL_BITSET_FILE_ID 1
#endif
#ifdef ETL_BIT_STREAM_FILE_ID
inline constexpr auto value_ETL_BIT_STREAM_FILE_ID = (ETL_BIT_STREAM_FILE_ID);
#define MWRAP_HAS_ETL_BIT_STREAM_FILE_ID 1
#endif
#ifdef ETL_BYTE_STREAM_FILE_ID
inline constexpr auto value_ETL_BYTE_STREAM_FILE_ID = (ETL_BYTE_STREAM_FILE_ID);
#define MWRAP_HAS_ETL_BYTE_STREAM_FILE_ID 1
#endif
#ifdef ETL_CALLBACK_TIMER_FILE_ID
inline constexpr auto value_ETL_CALLBACK_TIMER_FILE_ID = (ETL_CALLBACK_TIMER_FILE_ID);
#define MWRAP_HAS_ETL_CALLBACK_TIMER_FILE_ID 1
#endif
#ifdef ETL_CHECKING_EXTRA
inline constexpr auto value_ETL_CHECKING_EXTRA = (ETL_CHECKING_EXTRA);
#define MWRAP_HAS_ETL_CHECKING_EXTRA 1
#endif
#ifdef ETL_CHECKING_INDEX_OPERATOR
inline constexpr auto value_ETL_CHECKING_INDEX_OPERATOR = (ETL_CHECKING_INDEX_OPERATOR);
#define MWRAP_HAS_ETL_CHECKING_INDEX_OPERATOR 1
#endif
#ifdef ETL_CHRONO_HIGH_RESOLUTION_CLOCK_IS_STEADY
inline constexpr auto value_ETL_CHRONO_HIGH_RESOLUTION_CLOCK_IS_STEADY = (ETL_CHRONO_HIGH_RESOLUTION_CLOCK_IS_STEADY);
#define MWRAP_HAS_ETL_CHRONO_HIGH_RESOLUTION_CLOCK_IS_STEADY 1
#endif
#ifdef ETL_CHRONO_SYSTEM_CLOCK_IS_STEADY
inline constexpr auto value_ETL_CHRONO_SYSTEM_CLOCK_IS_STEADY = (ETL_CHRONO_SYSTEM_CLOCK_IS_STEADY);
#define MWRAP_HAS_ETL_CHRONO_SYSTEM_CLOCK_IS_STEADY 1
#endif
#ifdef ETL_CIRCULAR_BUFFER_FILE_ID
inline constexpr auto value_ETL_CIRCULAR_BUFFER_FILE_ID = (ETL_CIRCULAR_BUFFER_FILE_ID);
#define MWRAP_HAS_ETL_CIRCULAR_BUFFER_FILE_ID 1
#endif
#ifdef ETL_COMPILER_FULL_VERSION
inline constexpr auto value_ETL_COMPILER_FULL_VERSION = (ETL_COMPILER_FULL_VERSION);
#define MWRAP_HAS_ETL_COMPILER_FULL_VERSION 1
#endif
#ifdef ETL_COMPILER_VERSION
inline constexpr auto value_ETL_COMPILER_VERSION = (ETL_COMPILER_VERSION);
#define MWRAP_HAS_ETL_COMPILER_VERSION 1
#endif
#ifdef ETL_CPP11_NOT_SUPPORTED
inline constexpr auto value_ETL_CPP11_NOT_SUPPORTED = (ETL_CPP11_NOT_SUPPORTED);
#define MWRAP_HAS_ETL_CPP11_NOT_SUPPORTED 1
#endif
#ifdef ETL_CPP11_SUPPORTED
inline constexpr auto value_ETL_CPP11_SUPPORTED = (ETL_CPP11_SUPPORTED);
#define MWRAP_HAS_ETL_CPP11_SUPPORTED 1
#endif
#ifdef ETL_CPP11_TYPE_TRAITS_IS_TRIVIAL_SUPPORTED
inline constexpr auto value_ETL_CPP11_TYPE_TRAITS_IS_TRIVIAL_SUPPORTED = (ETL_CPP11_TYPE_TRAITS_IS_TRIVIAL_SUPPORTED);
#define MWRAP_HAS_ETL_CPP11_TYPE_TRAITS_IS_TRIVIAL_SUPPORTED 1
#endif
#ifdef ETL_CPP14_NOT_SUPPORTED
inline constexpr auto value_ETL_CPP14_NOT_SUPPORTED = (ETL_CPP14_NOT_SUPPORTED);
#define MWRAP_HAS_ETL_CPP14_NOT_SUPPORTED 1
#endif
#ifdef ETL_CPP14_SUPPORTED
inline constexpr auto value_ETL_CPP14_SUPPORTED = (ETL_CPP14_SUPPORTED);
#define MWRAP_HAS_ETL_CPP14_SUPPORTED 1
#endif
#ifdef ETL_CPP17_NOT_SUPPORTED
inline constexpr auto value_ETL_CPP17_NOT_SUPPORTED = (ETL_CPP17_NOT_SUPPORTED);
#define MWRAP_HAS_ETL_CPP17_NOT_SUPPORTED 1
#endif
#ifdef ETL_CPP17_SUPPORTED
inline constexpr auto value_ETL_CPP17_SUPPORTED = (ETL_CPP17_SUPPORTED);
#define MWRAP_HAS_ETL_CPP17_SUPPORTED 1
#endif
#ifdef ETL_CPP20_NOT_SUPPORTED
inline constexpr auto value_ETL_CPP20_NOT_SUPPORTED = (ETL_CPP20_NOT_SUPPORTED);
#define MWRAP_HAS_ETL_CPP20_NOT_SUPPORTED 1
#endif
#ifdef ETL_CPP20_SUPPORTED
inline constexpr auto value_ETL_CPP20_SUPPORTED = (ETL_CPP20_SUPPORTED);
#define MWRAP_HAS_ETL_CPP20_SUPPORTED 1
#endif
#ifdef ETL_CPP23_NOT_SUPPORTED
inline constexpr auto value_ETL_CPP23_NOT_SUPPORTED = (ETL_CPP23_NOT_SUPPORTED);
#define MWRAP_HAS_ETL_CPP23_NOT_SUPPORTED 1
#endif
#ifdef ETL_CPP23_SUPPORTED
inline constexpr auto value_ETL_CPP23_SUPPORTED = (ETL_CPP23_SUPPORTED);
#define MWRAP_HAS_ETL_CPP23_SUPPORTED 1
#endif
#ifdef ETL_CPP26_NOT_SUPPORTED
inline constexpr auto value_ETL_CPP26_NOT_SUPPORTED = (ETL_CPP26_NOT_SUPPORTED);
#define MWRAP_HAS_ETL_CPP26_NOT_SUPPORTED 1
#endif
#ifdef ETL_CPP26_SUPPORTED
inline constexpr auto value_ETL_CPP26_SUPPORTED = (ETL_CPP26_SUPPORTED);
#define MWRAP_HAS_ETL_CPP26_SUPPORTED 1
#endif
#ifdef ETL_DEBUG_NOT_USING_EXCEPTIONS
inline constexpr auto value_ETL_DEBUG_NOT_USING_EXCEPTIONS = (ETL_DEBUG_NOT_USING_EXCEPTIONS);
#define MWRAP_HAS_ETL_DEBUG_NOT_USING_EXCEPTIONS 1
#endif
#ifdef ETL_DEBUG_USING_EXCEPTIONS
inline constexpr auto value_ETL_DEBUG_USING_EXCEPTIONS = (ETL_DEBUG_USING_EXCEPTIONS);
#define MWRAP_HAS_ETL_DEBUG_USING_EXCEPTIONS 1
#endif
#ifdef ETL_DEFAULT_INPLACE_FUNCTION_ALIGNMENT
inline constexpr auto value_ETL_DEFAULT_INPLACE_FUNCTION_ALIGNMENT = (ETL_DEFAULT_INPLACE_FUNCTION_ALIGNMENT);
#define MWRAP_HAS_ETL_DEFAULT_INPLACE_FUNCTION_ALIGNMENT 1
#endif
#ifdef ETL_DEFAULT_INPLACE_FUNCTION_SIZE
inline constexpr auto value_ETL_DEFAULT_INPLACE_FUNCTION_SIZE = (ETL_DEFAULT_INPLACE_FUNCTION_SIZE);
#define MWRAP_HAS_ETL_DEFAULT_INPLACE_FUNCTION_SIZE 1
#endif
#ifdef ETL_DELEGATE_FILE_ID
inline constexpr auto value_ETL_DELEGATE_FILE_ID = (ETL_DELEGATE_FILE_ID);
#define MWRAP_HAS_ETL_DELEGATE_FILE_ID 1
#endif
#ifdef ETL_DEQUE_FILE_ID
inline constexpr auto value_ETL_DEQUE_FILE_ID = (ETL_DEQUE_FILE_ID);
#define MWRAP_HAS_ETL_DEQUE_FILE_ID 1
#endif
#ifdef ETL_ENDIAN_BIG
inline constexpr auto value_ETL_ENDIAN_BIG = (ETL_ENDIAN_BIG);
#define MWRAP_HAS_ETL_ENDIAN_BIG 1
#endif
#ifdef ETL_ENDIAN_LITTLE
inline constexpr auto value_ETL_ENDIAN_LITTLE = (ETL_ENDIAN_LITTLE);
#define MWRAP_HAS_ETL_ENDIAN_LITTLE 1
#endif
#ifdef ETL_ENDIAN_NATIVE
inline constexpr auto value_ETL_ENDIAN_NATIVE = (ETL_ENDIAN_NATIVE);
#define MWRAP_HAS_ETL_ENDIAN_NATIVE 1
#endif
#ifdef ETL_EXPECTED_FILE_ID
inline constexpr auto value_ETL_EXPECTED_FILE_ID = (ETL_EXPECTED_FILE_ID);
#define MWRAP_HAS_ETL_EXPECTED_FILE_ID 1
#endif
#ifdef ETL_FLAT_MAP_FILE_ID
inline constexpr auto value_ETL_FLAT_MAP_FILE_ID = (ETL_FLAT_MAP_FILE_ID);
#define MWRAP_HAS_ETL_FLAT_MAP_FILE_ID 1
#endif
#ifdef ETL_FLAT_MULTIMAP_FILE_ID
inline constexpr auto value_ETL_FLAT_MULTIMAP_FILE_ID = (ETL_FLAT_MULTIMAP_FILE_ID);
#define MWRAP_HAS_ETL_FLAT_MULTIMAP_FILE_ID 1
#endif
#ifdef ETL_FLAT_MULTISET_FILE_ID
inline constexpr auto value_ETL_FLAT_MULTISET_FILE_ID = (ETL_FLAT_MULTISET_FILE_ID);
#define MWRAP_HAS_ETL_FLAT_MULTISET_FILE_ID 1
#endif
#ifdef ETL_FLAT_SET_FILE_ID
inline constexpr auto value_ETL_FLAT_SET_FILE_ID = (ETL_FLAT_SET_FILE_ID);
#define MWRAP_HAS_ETL_FLAT_SET_FILE_ID 1
#endif
#ifdef ETL_FORMAT_FILE_ID
inline constexpr auto value_ETL_FORMAT_FILE_ID = (ETL_FORMAT_FILE_ID);
#define MWRAP_HAS_ETL_FORMAT_FILE_ID 1
#endif
#ifdef ETL_FORWARD_LIST_FILE_ID
inline constexpr auto value_ETL_FORWARD_LIST_FILE_ID = (ETL_FORWARD_LIST_FILE_ID);
#define MWRAP_HAS_ETL_FORWARD_LIST_FILE_ID 1
#endif
#ifdef ETL_FSM_FILE_ID
inline constexpr auto value_ETL_FSM_FILE_ID = (ETL_FSM_FILE_ID);
#define MWRAP_HAS_ETL_FSM_FILE_ID 1
#endif
#ifdef ETL_GET_DEBUG_COUNT
inline constexpr auto value_ETL_GET_DEBUG_COUNT = (ETL_GET_DEBUG_COUNT);
#define MWRAP_HAS_ETL_GET_DEBUG_COUNT 1
#endif
#ifdef ETL_HAS_ATOMIC
inline constexpr auto value_ETL_HAS_ATOMIC = (ETL_HAS_ATOMIC);
#define MWRAP_HAS_ETL_HAS_ATOMIC 1
#endif
#ifdef ETL_HAS_ATOMIC_ALWAYS_LOCK_FREE
inline constexpr auto value_ETL_HAS_ATOMIC_ALWAYS_LOCK_FREE = (ETL_HAS_ATOMIC_ALWAYS_LOCK_FREE);
#define MWRAP_HAS_ETL_HAS_ATOMIC_ALWAYS_LOCK_FREE 1
#endif
#ifdef ETL_HAS_CHAR8_T
inline constexpr auto value_ETL_HAS_CHAR8_T = (ETL_HAS_CHAR8_T);
#define MWRAP_HAS_ETL_HAS_CHAR8_T 1
#endif
#ifdef ETL_HAS_CHRONO_LITERALS_DAY
inline constexpr auto value_ETL_HAS_CHRONO_LITERALS_DAY = (ETL_HAS_CHRONO_LITERALS_DAY);
#define MWRAP_HAS_ETL_HAS_CHRONO_LITERALS_DAY 1
#endif
#ifdef ETL_HAS_CHRONO_LITERALS_DURATION
inline constexpr auto value_ETL_HAS_CHRONO_LITERALS_DURATION = (ETL_HAS_CHRONO_LITERALS_DURATION);
#define MWRAP_HAS_ETL_HAS_CHRONO_LITERALS_DURATION 1
#endif
#ifdef ETL_HAS_CHRONO_LITERALS_YEAR
inline constexpr auto value_ETL_HAS_CHRONO_LITERALS_YEAR = (ETL_HAS_CHRONO_LITERALS_YEAR);
#define MWRAP_HAS_ETL_HAS_CHRONO_LITERALS_YEAR 1
#endif
#ifdef ETL_HAS_COMPILE_TIME_FLOATING_POINT_CLAMPED_VALUE
inline constexpr auto value_ETL_HAS_COMPILE_TIME_FLOATING_POINT_CLAMPED_VALUE = (ETL_HAS_COMPILE_TIME_FLOATING_POINT_CLAMPED_VALUE);
#define MWRAP_HAS_ETL_HAS_COMPILE_TIME_FLOATING_POINT_CLAMPED_VALUE 1
#endif
#ifdef ETL_HAS_CONSTEXPR_ENDIANNESS
inline constexpr auto value_ETL_HAS_CONSTEXPR_ENDIANNESS = (ETL_HAS_CONSTEXPR_ENDIANNESS);
#define MWRAP_HAS_ETL_HAS_CONSTEXPR_ENDIANNESS 1
#endif
#ifdef ETL_HAS_ERROR_ON_STRING_TRUNCATION
inline constexpr auto value_ETL_HAS_ERROR_ON_STRING_TRUNCATION = (ETL_HAS_ERROR_ON_STRING_TRUNCATION);
#define MWRAP_HAS_ETL_HAS_ERROR_ON_STRING_TRUNCATION 1
#endif
#ifdef ETL_HAS_FLOATING_POINT_CLAMPED_VALUE
inline constexpr auto value_ETL_HAS_FLOATING_POINT_CLAMPED_VALUE = (ETL_HAS_FLOATING_POINT_CLAMPED_VALUE);
#define MWRAP_HAS_ETL_HAS_FLOATING_POINT_CLAMPED_VALUE 1
#endif
#ifdef ETL_HAS_ICIRCULAR_BUFFER_REPAIR
inline constexpr auto value_ETL_HAS_ICIRCULAR_BUFFER_REPAIR = (ETL_HAS_ICIRCULAR_BUFFER_REPAIR);
#define MWRAP_HAS_ETL_HAS_ICIRCULAR_BUFFER_REPAIR 1
#endif
#ifdef ETL_HAS_IDEQUE_REPAIR
inline constexpr auto value_ETL_HAS_IDEQUE_REPAIR = (ETL_HAS_IDEQUE_REPAIR);
#define MWRAP_HAS_ETL_HAS_IDEQUE_REPAIR 1
#endif
#ifdef ETL_HAS_INITIALIZER_LIST
inline constexpr auto value_ETL_HAS_INITIALIZER_LIST = (ETL_HAS_INITIALIZER_LIST);
#define MWRAP_HAS_ETL_HAS_INITIALIZER_LIST 1
#endif
#ifdef ETL_HAS_ISTRING_REPAIR
inline constexpr auto value_ETL_HAS_ISTRING_REPAIR = (ETL_HAS_ISTRING_REPAIR);
#define MWRAP_HAS_ETL_HAS_ISTRING_REPAIR 1
#endif
#ifdef ETL_HAS_IVECTOR_REPAIR
inline constexpr auto value_ETL_HAS_IVECTOR_REPAIR = (ETL_HAS_IVECTOR_REPAIR);
#define MWRAP_HAS_ETL_HAS_IVECTOR_REPAIR 1
#endif
#ifdef ETL_HAS_MUTABLE_ARRAY_VIEW
inline constexpr auto value_ETL_HAS_MUTABLE_ARRAY_VIEW = (ETL_HAS_MUTABLE_ARRAY_VIEW);
#define MWRAP_HAS_ETL_HAS_MUTABLE_ARRAY_VIEW 1
#endif
#ifdef ETL_HAS_MUTEX
inline constexpr auto value_ETL_HAS_MUTEX = (ETL_HAS_MUTEX);
#define MWRAP_HAS_ETL_HAS_MUTEX 1
#endif
#ifdef ETL_HAS_NATIVE_CHAR16_T
inline constexpr auto value_ETL_HAS_NATIVE_CHAR16_T = (ETL_HAS_NATIVE_CHAR16_T);
#define MWRAP_HAS_ETL_HAS_NATIVE_CHAR16_T 1
#endif
#ifdef ETL_HAS_NATIVE_CHAR32_T
inline constexpr auto value_ETL_HAS_NATIVE_CHAR32_T = (ETL_HAS_NATIVE_CHAR32_T);
#define MWRAP_HAS_ETL_HAS_NATIVE_CHAR32_T 1
#endif
#ifdef ETL_HAS_NATIVE_CHAR8_T
inline constexpr auto value_ETL_HAS_NATIVE_CHAR8_T = (ETL_HAS_NATIVE_CHAR8_T);
#define MWRAP_HAS_ETL_HAS_NATIVE_CHAR8_T 1
#endif
#ifdef ETL_HAS_NOEXCEPT_FUNCTION_TYPE
inline constexpr auto value_ETL_HAS_NOEXCEPT_FUNCTION_TYPE = (ETL_HAS_NOEXCEPT_FUNCTION_TYPE);
#define MWRAP_HAS_ETL_HAS_NOEXCEPT_FUNCTION_TYPE 1
#endif
#ifdef ETL_HAS_NULLPTR
inline constexpr auto value_ETL_HAS_NULLPTR = (ETL_HAS_NULLPTR);
#define MWRAP_HAS_ETL_HAS_NULLPTR 1
#endif
#ifdef ETL_HAS_PACKED
inline constexpr auto value_ETL_HAS_PACKED = (ETL_HAS_PACKED);
#define MWRAP_HAS_ETL_HAS_PACKED 1
#endif
#ifdef ETL_HAS_STD_ARRAY
inline constexpr auto value_ETL_HAS_STD_ARRAY = (ETL_HAS_STD_ARRAY);
#define MWRAP_HAS_ETL_HAS_STD_ARRAY 1
#endif
#ifdef ETL_HAS_STD_ATOMIC_MIN_MAX
inline constexpr auto value_ETL_HAS_STD_ATOMIC_MIN_MAX = (ETL_HAS_STD_ATOMIC_MIN_MAX);
#define MWRAP_HAS_ETL_HAS_STD_ATOMIC_MIN_MAX 1
#endif
#ifdef ETL_HAS_STD_BYTESWAP
inline constexpr auto value_ETL_HAS_STD_BYTESWAP = (ETL_HAS_STD_BYTESWAP);
#define MWRAP_HAS_ETL_HAS_STD_BYTESWAP 1
#endif
#ifdef ETL_HAS_STD_IS_VIRTUAL_BASE_OF
inline constexpr auto value_ETL_HAS_STD_IS_VIRTUAL_BASE_OF = (ETL_HAS_STD_IS_VIRTUAL_BASE_OF);
#define MWRAP_HAS_ETL_HAS_STD_IS_VIRTUAL_BASE_OF 1
#endif
#ifdef ETL_HAS_STD_TRIVIALLY_RELOCATABLE
inline constexpr auto value_ETL_HAS_STD_TRIVIALLY_RELOCATABLE = (ETL_HAS_STD_TRIVIALLY_RELOCATABLE);
#define MWRAP_HAS_ETL_HAS_STD_TRIVIALLY_RELOCATABLE 1
#endif
#ifdef ETL_HAS_STRING_CLEAR_AFTER_USE
inline constexpr auto value_ETL_HAS_STRING_CLEAR_AFTER_USE = (ETL_HAS_STRING_CLEAR_AFTER_USE);
#define MWRAP_HAS_ETL_HAS_STRING_CLEAR_AFTER_USE 1
#endif
#ifdef ETL_HAS_STRING_TRUNCATION_CHECKS
inline constexpr auto value_ETL_HAS_STRING_TRUNCATION_CHECKS = (ETL_HAS_STRING_TRUNCATION_CHECKS);
#define MWRAP_HAS_ETL_HAS_STRING_TRUNCATION_CHECKS 1
#endif
#ifdef ETL_HAS_VIRTUAL_MESSAGES
inline constexpr auto value_ETL_HAS_VIRTUAL_MESSAGES = (ETL_HAS_VIRTUAL_MESSAGES);
#define MWRAP_HAS_ETL_HAS_VIRTUAL_MESSAGES 1
#endif
#ifdef ETL_IHASH_FILE_ID
inline constexpr auto value_ETL_IHASH_FILE_ID = (ETL_IHASH_FILE_ID);
#define MWRAP_HAS_ETL_IHASH_FILE_ID 1
#endif
#ifdef ETL_INDIRECT_VECTOR_FILE_ID
inline constexpr auto value_ETL_INDIRECT_VECTOR_FILE_ID = (ETL_INDIRECT_VECTOR_FILE_ID);
#define MWRAP_HAS_ETL_INDIRECT_VECTOR_FILE_ID 1
#endif
#ifdef ETL_INPLACE_FUNCTION_FILE_ID
inline constexpr auto value_ETL_INPLACE_FUNCTION_FILE_ID = (ETL_INPLACE_FUNCTION_FILE_ID);
#define MWRAP_HAS_ETL_INPLACE_FUNCTION_FILE_ID 1
#endif
#ifdef ETL_INTRUSIVE_AVL_TREE_FILE_ID
inline constexpr auto value_ETL_INTRUSIVE_AVL_TREE_FILE_ID = (ETL_INTRUSIVE_AVL_TREE_FILE_ID);
#define MWRAP_HAS_ETL_INTRUSIVE_AVL_TREE_FILE_ID 1
#endif
#ifdef ETL_INTRUSIVE_FORWARD_LIST_FILE_ID
inline constexpr auto value_ETL_INTRUSIVE_FORWARD_LIST_FILE_ID = (ETL_INTRUSIVE_FORWARD_LIST_FILE_ID);
#define MWRAP_HAS_ETL_INTRUSIVE_FORWARD_LIST_FILE_ID 1
#endif
#ifdef ETL_INTRUSIVE_LINKS_FILE_ID
inline constexpr auto value_ETL_INTRUSIVE_LINKS_FILE_ID = (ETL_INTRUSIVE_LINKS_FILE_ID);
#define MWRAP_HAS_ETL_INTRUSIVE_LINKS_FILE_ID 1
#endif
#ifdef ETL_INTRUSIVE_LIST_FILE_ID
inline constexpr auto value_ETL_INTRUSIVE_LIST_FILE_ID = (ETL_INTRUSIVE_LIST_FILE_ID);
#define MWRAP_HAS_ETL_INTRUSIVE_LIST_FILE_ID 1
#endif
#ifdef ETL_INTRUSIVE_QUEUE_FILE_ID
inline constexpr auto value_ETL_INTRUSIVE_QUEUE_FILE_ID = (ETL_INTRUSIVE_QUEUE_FILE_ID);
#define MWRAP_HAS_ETL_INTRUSIVE_QUEUE_FILE_ID 1
#endif
#ifdef ETL_INTRUSIVE_STACK_FILE_ID
inline constexpr auto value_ETL_INTRUSIVE_STACK_FILE_ID = (ETL_INTRUSIVE_STACK_FILE_ID);
#define MWRAP_HAS_ETL_INTRUSIVE_STACK_FILE_ID 1
#endif
#ifdef ETL_IS_DEBUG_BUILD
inline constexpr auto value_ETL_IS_DEBUG_BUILD = (ETL_IS_DEBUG_BUILD);
#define MWRAP_HAS_ETL_IS_DEBUG_BUILD 1
#endif
#ifdef ETL_LANGUAGE_STANDARD
inline constexpr auto value_ETL_LANGUAGE_STANDARD = (ETL_LANGUAGE_STANDARD);
#define MWRAP_HAS_ETL_LANGUAGE_STANDARD 1
#endif
#ifdef ETL_LIST_FILE_ID
inline constexpr auto value_ETL_LIST_FILE_ID = (ETL_LIST_FILE_ID);
#define MWRAP_HAS_ETL_LIST_FILE_ID 1
#endif
#ifdef ETL_MAP_FILE_ID
inline constexpr auto value_ETL_MAP_FILE_ID = (ETL_MAP_FILE_ID);
#define MWRAP_HAS_ETL_MAP_FILE_ID 1
#endif
#ifdef ETL_MEM_CAST_FILE_ID
inline constexpr auto value_ETL_MEM_CAST_FILE_ID = (ETL_MEM_CAST_FILE_ID);
#define MWRAP_HAS_ETL_MEM_CAST_FILE_ID 1
#endif
#ifdef ETL_MESSAGE_BUS_FILE_ID
inline constexpr auto value_ETL_MESSAGE_BUS_FILE_ID = (ETL_MESSAGE_BUS_FILE_ID);
#define MWRAP_HAS_ETL_MESSAGE_BUS_FILE_ID 1
#endif
#ifdef ETL_MESSAGE_FILE_ID
inline constexpr auto value_ETL_MESSAGE_FILE_ID = (ETL_MESSAGE_FILE_ID);
#define MWRAP_HAS_ETL_MESSAGE_FILE_ID 1
#endif
#ifdef ETL_MESSAGE_PACKET_FILE_ID
inline constexpr auto value_ETL_MESSAGE_PACKET_FILE_ID = (ETL_MESSAGE_PACKET_FILE_ID);
#define MWRAP_HAS_ETL_MESSAGE_PACKET_FILE_ID 1
#endif
#ifdef ETL_MESSAGE_ROUTER_FILE_ID
inline constexpr auto value_ETL_MESSAGE_ROUTER_FILE_ID = (ETL_MESSAGE_ROUTER_FILE_ID);
#define MWRAP_HAS_ETL_MESSAGE_ROUTER_FILE_ID 1
#endif
#ifdef ETL_MESSAGE_ROUTER_REGISTRY_FILE_ID
inline constexpr auto value_ETL_MESSAGE_ROUTER_REGISTRY_FILE_ID = (ETL_MESSAGE_ROUTER_REGISTRY_FILE_ID);
#define MWRAP_HAS_ETL_MESSAGE_ROUTER_REGISTRY_FILE_ID 1
#endif
#ifdef ETL_MESSAGE_TIMER_FILE_ID
inline constexpr auto value_ETL_MESSAGE_TIMER_FILE_ID = (ETL_MESSAGE_TIMER_FILE_ID);
#define MWRAP_HAS_ETL_MESSAGE_TIMER_FILE_ID 1
#endif
#ifdef ETL_MULTIMAP_FILE_ID
inline constexpr auto value_ETL_MULTIMAP_FILE_ID = (ETL_MULTIMAP_FILE_ID);
#define MWRAP_HAS_ETL_MULTIMAP_FILE_ID 1
#endif
#ifdef ETL_MULTISET_FILE_ID
inline constexpr auto value_ETL_MULTISET_FILE_ID = (ETL_MULTISET_FILE_ID);
#define MWRAP_HAS_ETL_MULTISET_FILE_ID 1
#endif
#ifdef ETL_MULTI_LOOP_FILE_ID
inline constexpr auto value_ETL_MULTI_LOOP_FILE_ID = (ETL_MULTI_LOOP_FILE_ID);
#define MWRAP_HAS_ETL_MULTI_LOOP_FILE_ID 1
#endif
#ifdef ETL_NOT_CHECKING_EXTRA
inline constexpr auto value_ETL_NOT_CHECKING_EXTRA = (ETL_NOT_CHECKING_EXTRA);
#define MWRAP_HAS_ETL_NOT_CHECKING_EXTRA 1
#endif
#ifdef ETL_NOT_CHECKING_INDEX_OPERATOR
inline constexpr auto value_ETL_NOT_CHECKING_INDEX_OPERATOR = (ETL_NOT_CHECKING_INDEX_OPERATOR);
#define MWRAP_HAS_ETL_NOT_CHECKING_INDEX_OPERATOR 1
#endif
#ifdef ETL_NOT_NULL_FILE_ID
inline constexpr auto value_ETL_NOT_NULL_FILE_ID = (ETL_NOT_NULL_FILE_ID);
#define MWRAP_HAS_ETL_NOT_NULL_FILE_ID 1
#endif
#ifdef ETL_NOT_USING_20BIT_TYPES
inline constexpr auto value_ETL_NOT_USING_20BIT_TYPES = (ETL_NOT_USING_20BIT_TYPES);
#define MWRAP_HAS_ETL_NOT_USING_20BIT_TYPES 1
#endif
#ifdef ETL_NOT_USING_64BIT_TYPES
inline constexpr auto value_ETL_NOT_USING_64BIT_TYPES = (ETL_NOT_USING_64BIT_TYPES);
#define MWRAP_HAS_ETL_NOT_USING_64BIT_TYPES 1
#endif
#ifdef ETL_NOT_USING_8BIT_TYPES
inline constexpr auto value_ETL_NOT_USING_8BIT_TYPES = (ETL_NOT_USING_8BIT_TYPES);
#define MWRAP_HAS_ETL_NOT_USING_8BIT_TYPES 1
#endif
#ifdef ETL_NOT_USING_CPP11
inline constexpr auto value_ETL_NOT_USING_CPP11 = (ETL_NOT_USING_CPP11);
#define MWRAP_HAS_ETL_NOT_USING_CPP11 1
#endif
#ifdef ETL_NOT_USING_CPP14
inline constexpr auto value_ETL_NOT_USING_CPP14 = (ETL_NOT_USING_CPP14);
#define MWRAP_HAS_ETL_NOT_USING_CPP14 1
#endif
#ifdef ETL_NOT_USING_CPP17
inline constexpr auto value_ETL_NOT_USING_CPP17 = (ETL_NOT_USING_CPP17);
#define MWRAP_HAS_ETL_NOT_USING_CPP17 1
#endif
#ifdef ETL_NOT_USING_CPP20
inline constexpr auto value_ETL_NOT_USING_CPP20 = (ETL_NOT_USING_CPP20);
#define MWRAP_HAS_ETL_NOT_USING_CPP20 1
#endif
#ifdef ETL_NOT_USING_CPP23
inline constexpr auto value_ETL_NOT_USING_CPP23 = (ETL_NOT_USING_CPP23);
#define MWRAP_HAS_ETL_NOT_USING_CPP23 1
#endif
#ifdef ETL_NOT_USING_CPP26
inline constexpr auto value_ETL_NOT_USING_CPP26 = (ETL_NOT_USING_CPP26);
#define MWRAP_HAS_ETL_NOT_USING_CPP26 1
#endif
#ifdef ETL_NOT_USING_EXCEPTIONS
inline constexpr auto value_ETL_NOT_USING_EXCEPTIONS = (ETL_NOT_USING_EXCEPTIONS);
#define MWRAP_HAS_ETL_NOT_USING_EXCEPTIONS 1
#endif
#ifdef ETL_NOT_USING_FORMAT_FLOATING_POINT
inline constexpr auto value_ETL_NOT_USING_FORMAT_FLOATING_POINT = (ETL_NOT_USING_FORMAT_FLOATING_POINT);
#define MWRAP_HAS_ETL_NOT_USING_FORMAT_FLOATING_POINT 1
#endif
#ifdef ETL_NOT_USING_FORMAT_LONG_DOUBLE_MATH
inline constexpr auto value_ETL_NOT_USING_FORMAT_LONG_DOUBLE_MATH = (ETL_NOT_USING_FORMAT_LONG_DOUBLE_MATH);
#define MWRAP_HAS_ETL_NOT_USING_FORMAT_LONG_DOUBLE_MATH 1
#endif
#ifdef ETL_NOT_USING_LEGACY_VARIANT
inline constexpr auto value_ETL_NOT_USING_LEGACY_VARIANT = (ETL_NOT_USING_LEGACY_VARIANT);
#define MWRAP_HAS_ETL_NOT_USING_LEGACY_VARIANT 1
#endif
#ifdef ETL_NOT_USING_LIBC_WCHAR_H
inline constexpr auto value_ETL_NOT_USING_LIBC_WCHAR_H = (ETL_NOT_USING_LIBC_WCHAR_H);
#define MWRAP_HAS_ETL_NOT_USING_LIBC_WCHAR_H 1
#endif
#ifdef ETL_NOT_USING_STD_MUTEX
inline constexpr auto value_ETL_NOT_USING_STD_MUTEX = (ETL_NOT_USING_STD_MUTEX);
#define MWRAP_HAS_ETL_NOT_USING_STD_MUTEX 1
#endif
#ifdef ETL_NOT_USING_STD_OSTREAM
inline constexpr auto value_ETL_NOT_USING_STD_OSTREAM = (ETL_NOT_USING_STD_OSTREAM);
#define MWRAP_HAS_ETL_NOT_USING_STD_OSTREAM 1
#endif
#ifdef ETL_NOT_USING_STL
inline constexpr auto value_ETL_NOT_USING_STL = (ETL_NOT_USING_STL);
#define MWRAP_HAS_ETL_NOT_USING_STL 1
#endif
#ifdef ETL_NOT_USING_STLPORT
inline constexpr auto value_ETL_NOT_USING_STLPORT = (ETL_NOT_USING_STLPORT);
#define MWRAP_HAS_ETL_NOT_USING_STLPORT 1
#endif
#ifdef ETL_NOT_USING_WIDE_CHARACTERS
inline constexpr auto value_ETL_NOT_USING_WIDE_CHARACTERS = (ETL_NOT_USING_WIDE_CHARACTERS);
#define MWRAP_HAS_ETL_NOT_USING_WIDE_CHARACTERS 1
#endif
#ifdef ETL_NO_LARGE_CHAR_SUPPORT
inline constexpr auto value_ETL_NO_LARGE_CHAR_SUPPORT = (ETL_NO_LARGE_CHAR_SUPPORT);
#define MWRAP_HAS_ETL_NO_LARGE_CHAR_SUPPORT 1
#endif
#ifdef ETL_NO_NULLPTR_SUPPORT
inline constexpr auto value_ETL_NO_NULLPTR_SUPPORT = (ETL_NO_NULLPTR_SUPPORT);
#define MWRAP_HAS_ETL_NO_NULLPTR_SUPPORT 1
#endif
#ifdef ETL_NO_SMALL_CHAR_SUPPORT
inline constexpr auto value_ETL_NO_SMALL_CHAR_SUPPORT = (ETL_NO_SMALL_CHAR_SUPPORT);
#define MWRAP_HAS_ETL_NO_SMALL_CHAR_SUPPORT 1
#endif
#ifdef ETL_NULLPTR
inline constexpr auto value_ETL_NULLPTR = (ETL_NULLPTR);
#define MWRAP_HAS_ETL_NULLPTR 1
#endif
#ifdef ETL_OBSERVER_FILE_ID
inline constexpr auto value_ETL_OBSERVER_FILE_ID = (ETL_OBSERVER_FILE_ID);
#define MWRAP_HAS_ETL_OBSERVER_FILE_ID 1
#endif
#ifdef ETL_PLATFORM_16BIT
inline constexpr auto value_ETL_PLATFORM_16BIT = (ETL_PLATFORM_16BIT);
#define MWRAP_HAS_ETL_PLATFORM_16BIT 1
#endif
#ifdef ETL_PLATFORM_32BIT
inline constexpr auto value_ETL_PLATFORM_32BIT = (ETL_PLATFORM_32BIT);
#define MWRAP_HAS_ETL_PLATFORM_32BIT 1
#endif
#ifdef ETL_PLATFORM_64BIT
inline constexpr auto value_ETL_PLATFORM_64BIT = (ETL_PLATFORM_64BIT);
#define MWRAP_HAS_ETL_PLATFORM_64BIT 1
#endif
#ifdef ETL_POOL_CPP03_CODE
inline constexpr auto value_ETL_POOL_CPP03_CODE = (ETL_POOL_CPP03_CODE);
#define MWRAP_HAS_ETL_POOL_CPP03_CODE 1
#endif
#ifdef ETL_POOL_FILE_ID
inline constexpr auto value_ETL_POOL_FILE_ID = (ETL_POOL_FILE_ID);
#define MWRAP_HAS_ETL_POOL_FILE_ID 1
#endif
#ifdef ETL_PRIORITY_QUEUE_FILE_ID
inline constexpr auto value_ETL_PRIORITY_QUEUE_FILE_ID = (ETL_PRIORITY_QUEUE_FILE_ID);
#define MWRAP_HAS_ETL_PRIORITY_QUEUE_FILE_ID 1
#endif
#ifdef ETL_QUEUE_FILE_ID
inline constexpr auto value_ETL_QUEUE_FILE_ID = (ETL_QUEUE_FILE_ID);
#define MWRAP_HAS_ETL_QUEUE_FILE_ID 1
#endif
#ifdef ETL_QUEUE_MPMC_MUTEX_FILE_ID
inline constexpr auto value_ETL_QUEUE_MPMC_MUTEX_FILE_ID = (ETL_QUEUE_MPMC_MUTEX_FILE_ID);
#define MWRAP_HAS_ETL_QUEUE_MPMC_MUTEX_FILE_ID 1
#endif
#ifdef ETL_QUEUE_SPSC_ATOMIC_FILE_ID
inline constexpr auto value_ETL_QUEUE_SPSC_ATOMIC_FILE_ID = (ETL_QUEUE_SPSC_ATOMIC_FILE_ID);
#define MWRAP_HAS_ETL_QUEUE_SPSC_ATOMIC_FILE_ID 1
#endif
#ifdef ETL_QUEUE_SPSC_ISR_FILE_ID
inline constexpr auto value_ETL_QUEUE_SPSC_ISR_FILE_ID = (ETL_QUEUE_SPSC_ISR_FILE_ID);
#define MWRAP_HAS_ETL_QUEUE_SPSC_ISR_FILE_ID 1
#endif
#ifdef ETL_QUEUE_SPSC_LOCKABLE_FILE_ID
inline constexpr auto value_ETL_QUEUE_SPSC_LOCKABLE_FILE_ID = (ETL_QUEUE_SPSC_LOCKABLE_FILE_ID);
#define MWRAP_HAS_ETL_QUEUE_SPSC_LOCKABLE_FILE_ID 1
#endif
#ifdef ETL_QUEUE_SPSC_LOCKED_FILE_ID
inline constexpr auto value_ETL_QUEUE_SPSC_LOCKED_FILE_ID = (ETL_QUEUE_SPSC_LOCKED_FILE_ID);
#define MWRAP_HAS_ETL_QUEUE_SPSC_LOCKED_FILE_ID 1
#endif
#ifdef ETL_REFERENCE_COUNTED_OBJECT_FILE_ID
inline constexpr auto value_ETL_REFERENCE_COUNTED_OBJECT_FILE_ID = (ETL_REFERENCE_COUNTED_OBJECT_FILE_ID);
#define MWRAP_HAS_ETL_REFERENCE_COUNTED_OBJECT_FILE_ID 1
#endif
#ifdef ETL_REFERENCE_COUNTER_MESSAGE_POOL_FILE_ID
inline constexpr auto value_ETL_REFERENCE_COUNTER_MESSAGE_POOL_FILE_ID = (ETL_REFERENCE_COUNTER_MESSAGE_POOL_FILE_ID);
#define MWRAP_HAS_ETL_REFERENCE_COUNTER_MESSAGE_POOL_FILE_ID 1
#endif
#ifdef ETL_REFERENCE_FLAT_MAP_FILE_ID
inline constexpr auto value_ETL_REFERENCE_FLAT_MAP_FILE_ID = (ETL_REFERENCE_FLAT_MAP_FILE_ID);
#define MWRAP_HAS_ETL_REFERENCE_FLAT_MAP_FILE_ID 1
#endif
#ifdef ETL_REFERENCE_FLAT_MULTIMAP_FILE_ID
inline constexpr auto value_ETL_REFERENCE_FLAT_MULTIMAP_FILE_ID = (ETL_REFERENCE_FLAT_MULTIMAP_FILE_ID);
#define MWRAP_HAS_ETL_REFERENCE_FLAT_MULTIMAP_FILE_ID 1
#endif
#ifdef ETL_REFERENCE_FLAT_MULTISET_FILE_ID
inline constexpr auto value_ETL_REFERENCE_FLAT_MULTISET_FILE_ID = (ETL_REFERENCE_FLAT_MULTISET_FILE_ID);
#define MWRAP_HAS_ETL_REFERENCE_FLAT_MULTISET_FILE_ID 1
#endif
#ifdef ETL_REFERENCE_FLAT_SET_FILE_ID
inline constexpr auto value_ETL_REFERENCE_FLAT_SET_FILE_ID = (ETL_REFERENCE_FLAT_SET_FILE_ID);
#define MWRAP_HAS_ETL_REFERENCE_FLAT_SET_FILE_ID 1
#endif
#ifdef ETL_SCHEDULER_FILE_ID
inline constexpr auto value_ETL_SCHEDULER_FILE_ID = (ETL_SCHEDULER_FILE_ID);
#define MWRAP_HAS_ETL_SCHEDULER_FILE_ID 1
#endif
#ifdef ETL_SET_FILE_ID
inline constexpr auto value_ETL_SET_FILE_ID = (ETL_SET_FILE_ID);
#define MWRAP_HAS_ETL_SET_FILE_ID 1
#endif
#ifdef ETL_SIGNAL_FILE_ID
inline constexpr auto value_ETL_SIGNAL_FILE_ID = (ETL_SIGNAL_FILE_ID);
#define MWRAP_HAS_ETL_SIGNAL_FILE_ID 1
#endif
#ifdef ETL_SINGLETON_BASE_FILE_ID
inline constexpr auto value_ETL_SINGLETON_BASE_FILE_ID = (ETL_SINGLETON_BASE_FILE_ID);
#define MWRAP_HAS_ETL_SINGLETON_BASE_FILE_ID 1
#endif
#ifdef ETL_SINGLETON_FILE_ID
inline constexpr auto value_ETL_SINGLETON_FILE_ID = (ETL_SINGLETON_FILE_ID);
#define MWRAP_HAS_ETL_SINGLETON_FILE_ID 1
#endif
#ifdef ETL_SPAN_FILE_ID
inline constexpr auto value_ETL_SPAN_FILE_ID = (ETL_SPAN_FILE_ID);
#define MWRAP_HAS_ETL_SPAN_FILE_ID 1
#endif
#ifdef ETL_STACK_FILE_ID
inline constexpr auto value_ETL_STACK_FILE_ID = (ETL_STACK_FILE_ID);
#define MWRAP_HAS_ETL_STACK_FILE_ID 1
#endif
#ifdef ETL_STRING_VIEW_FILE_ID
inline constexpr auto value_ETL_STRING_VIEW_FILE_ID = (ETL_STRING_VIEW_FILE_ID);
#define MWRAP_HAS_ETL_STRING_VIEW_FILE_ID 1
#endif
#ifdef ETL_SUCCESSOR_FILE_ID
inline constexpr auto value_ETL_SUCCESSOR_FILE_ID = (ETL_SUCCESSOR_FILE_ID);
#define MWRAP_HAS_ETL_SUCCESSOR_FILE_ID 1
#endif
#ifdef ETL_TASK_FILE_ID
inline constexpr auto value_ETL_TASK_FILE_ID = (ETL_TASK_FILE_ID);
#define MWRAP_HAS_ETL_TASK_FILE_ID 1
#endif
#ifdef ETL_TO_ARITHMETIC_FILE_ID
inline constexpr auto value_ETL_TO_ARITHMETIC_FILE_ID = (ETL_TO_ARITHMETIC_FILE_ID);
#define MWRAP_HAS_ETL_TO_ARITHMETIC_FILE_ID 1
#endif
#ifdef ETL_TYPE_LOOKUP_FILE_ID
inline constexpr auto value_ETL_TYPE_LOOKUP_FILE_ID = (ETL_TYPE_LOOKUP_FILE_ID);
#define MWRAP_HAS_ETL_TYPE_LOOKUP_FILE_ID 1
#endif
#ifdef ETL_TYPE_SELECT_FILE_ID
inline constexpr auto value_ETL_TYPE_SELECT_FILE_ID = (ETL_TYPE_SELECT_FILE_ID);
#define MWRAP_HAS_ETL_TYPE_SELECT_FILE_ID 1
#endif
#ifdef ETL_UNALIGNED_TYPE_FILE_ID
inline constexpr auto value_ETL_UNALIGNED_TYPE_FILE_ID = (ETL_UNALIGNED_TYPE_FILE_ID);
#define MWRAP_HAS_ETL_UNALIGNED_TYPE_FILE_ID 1
#endif
#ifdef ETL_UNORDERED_MAP_FILE_ID
inline constexpr auto value_ETL_UNORDERED_MAP_FILE_ID = (ETL_UNORDERED_MAP_FILE_ID);
#define MWRAP_HAS_ETL_UNORDERED_MAP_FILE_ID 1
#endif
#ifdef ETL_UNORDERED_MULTIMAP_FILE_ID
inline constexpr auto value_ETL_UNORDERED_MULTIMAP_FILE_ID = (ETL_UNORDERED_MULTIMAP_FILE_ID);
#define MWRAP_HAS_ETL_UNORDERED_MULTIMAP_FILE_ID 1
#endif
#ifdef ETL_UNORDERED_MULTISET_FILE_ID
inline constexpr auto value_ETL_UNORDERED_MULTISET_FILE_ID = (ETL_UNORDERED_MULTISET_FILE_ID);
#define MWRAP_HAS_ETL_UNORDERED_MULTISET_FILE_ID 1
#endif
#ifdef ETL_UNORDERED_SET_FILE_ID
inline constexpr auto value_ETL_UNORDERED_SET_FILE_ID = (ETL_UNORDERED_SET_FILE_ID);
#define MWRAP_HAS_ETL_UNORDERED_SET_FILE_ID 1
#endif
#ifdef ETL_USING_20BIT_TYPES
inline constexpr auto value_ETL_USING_20BIT_TYPES = (ETL_USING_20BIT_TYPES);
#define MWRAP_HAS_ETL_USING_20BIT_TYPES 1
#endif
#ifdef ETL_USING_64BIT_TYPES
inline constexpr auto value_ETL_USING_64BIT_TYPES = (ETL_USING_64BIT_TYPES);
#define MWRAP_HAS_ETL_USING_64BIT_TYPES 1
#endif
#ifdef ETL_USING_8BIT_TYPES
inline constexpr auto value_ETL_USING_8BIT_TYPES = (ETL_USING_8BIT_TYPES);
#define MWRAP_HAS_ETL_USING_8BIT_TYPES 1
#endif
#ifdef ETL_USING_ARM5_COMPILER
inline constexpr auto value_ETL_USING_ARM5_COMPILER = (ETL_USING_ARM5_COMPILER);
#define MWRAP_HAS_ETL_USING_ARM5_COMPILER 1
#endif
#ifdef ETL_USING_ARM6_COMPILER
inline constexpr auto value_ETL_USING_ARM6_COMPILER = (ETL_USING_ARM6_COMPILER);
#define MWRAP_HAS_ETL_USING_ARM6_COMPILER 1
#endif
#ifdef ETL_USING_ARM7_COMPILER
inline constexpr auto value_ETL_USING_ARM7_COMPILER = (ETL_USING_ARM7_COMPILER);
#define MWRAP_HAS_ETL_USING_ARM7_COMPILER 1
#endif
#ifdef ETL_USING_BUILTIN_BIT_CAST
inline constexpr auto value_ETL_USING_BUILTIN_BIT_CAST = (ETL_USING_BUILTIN_BIT_CAST);
#define MWRAP_HAS_ETL_USING_BUILTIN_BIT_CAST 1
#endif
#ifdef ETL_USING_BUILTIN_BUILTIN_IS_CPP_TRIVIALLY_RELOCATABLE
inline constexpr auto value_ETL_USING_BUILTIN_BUILTIN_IS_CPP_TRIVIALLY_RELOCATABLE = (ETL_USING_BUILTIN_BUILTIN_IS_CPP_TRIVIALLY_RELOCATABLE);
#define MWRAP_HAS_ETL_USING_BUILTIN_BUILTIN_IS_CPP_TRIVIALLY_RELOCATABLE 1
#endif
#ifdef ETL_USING_BUILTIN_CONSTANT_P
inline constexpr auto value_ETL_USING_BUILTIN_CONSTANT_P = (ETL_USING_BUILTIN_CONSTANT_P);
#define MWRAP_HAS_ETL_USING_BUILTIN_CONSTANT_P 1
#endif
#ifdef ETL_USING_BUILTIN_HAS_TRIVIAL_CONSTRUCTOR
inline constexpr auto value_ETL_USING_BUILTIN_HAS_TRIVIAL_CONSTRUCTOR = (ETL_USING_BUILTIN_HAS_TRIVIAL_CONSTRUCTOR);
#define MWRAP_HAS_ETL_USING_BUILTIN_HAS_TRIVIAL_CONSTRUCTOR 1
#endif
#ifdef ETL_USING_BUILTIN_HAS_TRIVIAL_DESTRUCTOR
inline constexpr auto value_ETL_USING_BUILTIN_HAS_TRIVIAL_DESTRUCTOR = (ETL_USING_BUILTIN_HAS_TRIVIAL_DESTRUCTOR);
#define MWRAP_HAS_ETL_USING_BUILTIN_HAS_TRIVIAL_DESTRUCTOR 1
#endif
#ifdef ETL_USING_BUILTIN_HAS_UNIQUE_OBJECT_REPRESENTATIONS
inline constexpr auto value_ETL_USING_BUILTIN_HAS_UNIQUE_OBJECT_REPRESENTATIONS = (ETL_USING_BUILTIN_HAS_UNIQUE_OBJECT_REPRESENTATIONS);
#define MWRAP_HAS_ETL_USING_BUILTIN_HAS_UNIQUE_OBJECT_REPRESENTATIONS 1
#endif
#ifdef ETL_USING_BUILTIN_HAS_VIRTUAL_DESTRUCTOR
inline constexpr auto value_ETL_USING_BUILTIN_HAS_VIRTUAL_DESTRUCTOR = (ETL_USING_BUILTIN_HAS_VIRTUAL_DESTRUCTOR);
#define MWRAP_HAS_ETL_USING_BUILTIN_HAS_VIRTUAL_DESTRUCTOR 1
#endif
#ifdef ETL_USING_BUILTIN_IS_ABSTRACT
inline constexpr auto value_ETL_USING_BUILTIN_IS_ABSTRACT = (ETL_USING_BUILTIN_IS_ABSTRACT);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_ABSTRACT 1
#endif
#ifdef ETL_USING_BUILTIN_IS_AGGREGATE
inline constexpr auto value_ETL_USING_BUILTIN_IS_AGGREGATE = (ETL_USING_BUILTIN_IS_AGGREGATE);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_AGGREGATE 1
#endif
#ifdef ETL_USING_BUILTIN_IS_ASSIGNABLE
inline constexpr auto value_ETL_USING_BUILTIN_IS_ASSIGNABLE = (ETL_USING_BUILTIN_IS_ASSIGNABLE);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_ASSIGNABLE 1
#endif
#ifdef ETL_USING_BUILTIN_IS_CONSTANT_EVALUATED
inline constexpr auto value_ETL_USING_BUILTIN_IS_CONSTANT_EVALUATED = (ETL_USING_BUILTIN_IS_CONSTANT_EVALUATED);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_CONSTANT_EVALUATED 1
#endif
#ifdef ETL_USING_BUILTIN_IS_CONSTRUCTIBLE
inline constexpr auto value_ETL_USING_BUILTIN_IS_CONSTRUCTIBLE = (ETL_USING_BUILTIN_IS_CONSTRUCTIBLE);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_CONSTRUCTIBLE 1
#endif
#ifdef ETL_USING_BUILTIN_IS_DESTRUCTIBLE
inline constexpr auto value_ETL_USING_BUILTIN_IS_DESTRUCTIBLE = (ETL_USING_BUILTIN_IS_DESTRUCTIBLE);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_DESTRUCTIBLE 1
#endif
#ifdef ETL_USING_BUILTIN_IS_EMPTY
inline constexpr auto value_ETL_USING_BUILTIN_IS_EMPTY = (ETL_USING_BUILTIN_IS_EMPTY);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_EMPTY 1
#endif
#ifdef ETL_USING_BUILTIN_IS_FINAL
inline constexpr auto value_ETL_USING_BUILTIN_IS_FINAL = (ETL_USING_BUILTIN_IS_FINAL);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_FINAL 1
#endif
#ifdef ETL_USING_BUILTIN_IS_LAYOUT_COMPATIBLE
inline constexpr auto value_ETL_USING_BUILTIN_IS_LAYOUT_COMPATIBLE = (ETL_USING_BUILTIN_IS_LAYOUT_COMPATIBLE);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_LAYOUT_COMPATIBLE 1
#endif
#ifdef ETL_USING_BUILTIN_IS_NOTHROW_ASSIGNABLE
inline constexpr auto value_ETL_USING_BUILTIN_IS_NOTHROW_ASSIGNABLE = (ETL_USING_BUILTIN_IS_NOTHROW_ASSIGNABLE);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_NOTHROW_ASSIGNABLE 1
#endif
#ifdef ETL_USING_BUILTIN_IS_NOTHROW_CONSTRUCTIBLE
inline constexpr auto value_ETL_USING_BUILTIN_IS_NOTHROW_CONSTRUCTIBLE = (ETL_USING_BUILTIN_IS_NOTHROW_CONSTRUCTIBLE);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_NOTHROW_CONSTRUCTIBLE 1
#endif
#ifdef ETL_USING_BUILTIN_IS_NOTHROW_DESTRUCTIBLE
inline constexpr auto value_ETL_USING_BUILTIN_IS_NOTHROW_DESTRUCTIBLE = (ETL_USING_BUILTIN_IS_NOTHROW_DESTRUCTIBLE);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_NOTHROW_DESTRUCTIBLE 1
#endif
#ifdef ETL_USING_BUILTIN_IS_POINTER_INTERCONVERTIBLE_BASE_OF
inline constexpr auto value_ETL_USING_BUILTIN_IS_POINTER_INTERCONVERTIBLE_BASE_OF = (ETL_USING_BUILTIN_IS_POINTER_INTERCONVERTIBLE_BASE_OF);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_POINTER_INTERCONVERTIBLE_BASE_OF 1
#endif
#ifdef ETL_USING_BUILTIN_IS_POLYMORPHIC
inline constexpr auto value_ETL_USING_BUILTIN_IS_POLYMORPHIC = (ETL_USING_BUILTIN_IS_POLYMORPHIC);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_POLYMORPHIC 1
#endif
#ifdef ETL_USING_BUILTIN_IS_STANDARD_LAYOUT
inline constexpr auto value_ETL_USING_BUILTIN_IS_STANDARD_LAYOUT = (ETL_USING_BUILTIN_IS_STANDARD_LAYOUT);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_STANDARD_LAYOUT 1
#endif
#ifdef ETL_USING_BUILTIN_IS_TRIVIAL
inline constexpr auto value_ETL_USING_BUILTIN_IS_TRIVIAL = (ETL_USING_BUILTIN_IS_TRIVIAL);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_TRIVIAL 1
#endif
#ifdef ETL_USING_BUILTIN_IS_TRIVIALLY_ASSIGNABLE
inline constexpr auto value_ETL_USING_BUILTIN_IS_TRIVIALLY_ASSIGNABLE = (ETL_USING_BUILTIN_IS_TRIVIALLY_ASSIGNABLE);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_TRIVIALLY_ASSIGNABLE 1
#endif
#ifdef ETL_USING_BUILTIN_IS_TRIVIALLY_CONSTRUCTIBLE
inline constexpr auto value_ETL_USING_BUILTIN_IS_TRIVIALLY_CONSTRUCTIBLE = (ETL_USING_BUILTIN_IS_TRIVIALLY_CONSTRUCTIBLE);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_TRIVIALLY_CONSTRUCTIBLE 1
#endif
#ifdef ETL_USING_BUILTIN_IS_TRIVIALLY_COPYABLE
inline constexpr auto value_ETL_USING_BUILTIN_IS_TRIVIALLY_COPYABLE = (ETL_USING_BUILTIN_IS_TRIVIALLY_COPYABLE);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_TRIVIALLY_COPYABLE 1
#endif
#ifdef ETL_USING_BUILTIN_IS_TRIVIALLY_DESTRUCTIBLE
inline constexpr auto value_ETL_USING_BUILTIN_IS_TRIVIALLY_DESTRUCTIBLE = (ETL_USING_BUILTIN_IS_TRIVIALLY_DESTRUCTIBLE);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_TRIVIALLY_DESTRUCTIBLE 1
#endif
#ifdef ETL_USING_BUILTIN_IS_TRIVIALLY_RELOCATABLE
inline constexpr auto value_ETL_USING_BUILTIN_IS_TRIVIALLY_RELOCATABLE = (ETL_USING_BUILTIN_IS_TRIVIALLY_RELOCATABLE);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_TRIVIALLY_RELOCATABLE 1
#endif
#ifdef ETL_USING_BUILTIN_IS_UNION
inline constexpr auto value_ETL_USING_BUILTIN_IS_UNION = (ETL_USING_BUILTIN_IS_UNION);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_UNION 1
#endif
#ifdef ETL_USING_BUILTIN_IS_VIRTUAL_BASE_OF
inline constexpr auto value_ETL_USING_BUILTIN_IS_VIRTUAL_BASE_OF = (ETL_USING_BUILTIN_IS_VIRTUAL_BASE_OF);
#define MWRAP_HAS_ETL_USING_BUILTIN_IS_VIRTUAL_BASE_OF 1
#endif
#ifdef ETL_USING_BUILTIN_MEMCHR
inline constexpr auto value_ETL_USING_BUILTIN_MEMCHR = (ETL_USING_BUILTIN_MEMCHR);
#define MWRAP_HAS_ETL_USING_BUILTIN_MEMCHR 1
#endif
#ifdef ETL_USING_BUILTIN_MEMCMP
inline constexpr auto value_ETL_USING_BUILTIN_MEMCMP = (ETL_USING_BUILTIN_MEMCMP);
#define MWRAP_HAS_ETL_USING_BUILTIN_MEMCMP 1
#endif
#ifdef ETL_USING_BUILTIN_MEMCPY
inline constexpr auto value_ETL_USING_BUILTIN_MEMCPY = (ETL_USING_BUILTIN_MEMCPY);
#define MWRAP_HAS_ETL_USING_BUILTIN_MEMCPY 1
#endif
#ifdef ETL_USING_BUILTIN_MEMMOVE
inline constexpr auto value_ETL_USING_BUILTIN_MEMMOVE = (ETL_USING_BUILTIN_MEMMOVE);
#define MWRAP_HAS_ETL_USING_BUILTIN_MEMMOVE 1
#endif
#ifdef ETL_USING_BUILTIN_MEMSET
inline constexpr auto value_ETL_USING_BUILTIN_MEMSET = (ETL_USING_BUILTIN_MEMSET);
#define MWRAP_HAS_ETL_USING_BUILTIN_MEMSET 1
#endif
#ifdef ETL_USING_BUILTIN_UNDERLYING_TYPE
inline constexpr auto value_ETL_USING_BUILTIN_UNDERLYING_TYPE = (ETL_USING_BUILTIN_UNDERLYING_TYPE);
#define MWRAP_HAS_ETL_USING_BUILTIN_UNDERLYING_TYPE 1
#endif
#ifdef ETL_USING_CLANG_COMPILER
inline constexpr auto value_ETL_USING_CLANG_COMPILER = (ETL_USING_CLANG_COMPILER);
#define MWRAP_HAS_ETL_USING_CLANG_COMPILER 1
#endif
#ifdef ETL_USING_CPP11
inline constexpr auto value_ETL_USING_CPP11 = (ETL_USING_CPP11);
#define MWRAP_HAS_ETL_USING_CPP11 1
#endif
#ifdef ETL_USING_CPP14
inline constexpr auto value_ETL_USING_CPP14 = (ETL_USING_CPP14);
#define MWRAP_HAS_ETL_USING_CPP14 1
#endif
#ifdef ETL_USING_CPP17
inline constexpr auto value_ETL_USING_CPP17 = (ETL_USING_CPP17);
#define MWRAP_HAS_ETL_USING_CPP17 1
#endif
#ifdef ETL_USING_CPP20
inline constexpr auto value_ETL_USING_CPP20 = (ETL_USING_CPP20);
#define MWRAP_HAS_ETL_USING_CPP20 1
#endif
#ifdef ETL_USING_CPP23
inline constexpr auto value_ETL_USING_CPP23 = (ETL_USING_CPP23);
#define MWRAP_HAS_ETL_USING_CPP23 1
#endif
#ifdef ETL_USING_CPP26
inline constexpr auto value_ETL_USING_CPP26 = (ETL_USING_CPP26);
#define MWRAP_HAS_ETL_USING_CPP26 1
#endif
#ifdef ETL_USING_ETL11_NAMESPACE
inline constexpr auto value_ETL_USING_ETL11_NAMESPACE = (ETL_USING_ETL11_NAMESPACE);
#define MWRAP_HAS_ETL_USING_ETL11_NAMESPACE 1
#endif
#ifdef ETL_USING_ETL14_NAMESPACE
inline constexpr auto value_ETL_USING_ETL14_NAMESPACE = (ETL_USING_ETL14_NAMESPACE);
#define MWRAP_HAS_ETL_USING_ETL14_NAMESPACE 1
#endif
#ifdef ETL_USING_ETL17_NAMESPACE
inline constexpr auto value_ETL_USING_ETL17_NAMESPACE = (ETL_USING_ETL17_NAMESPACE);
#define MWRAP_HAS_ETL_USING_ETL17_NAMESPACE 1
#endif
#ifdef ETL_USING_ETL_NAMESPACE
inline constexpr auto value_ETL_USING_ETL_NAMESPACE = (ETL_USING_ETL_NAMESPACE);
#define MWRAP_HAS_ETL_USING_ETL_NAMESPACE 1
#endif
#ifdef ETL_USING_EXCEPTIONS
inline constexpr auto value_ETL_USING_EXCEPTIONS = (ETL_USING_EXCEPTIONS);
#define MWRAP_HAS_ETL_USING_EXCEPTIONS 1
#endif
#ifdef ETL_USING_FORMAT_FLOATING_POINT
inline constexpr auto value_ETL_USING_FORMAT_FLOATING_POINT = (ETL_USING_FORMAT_FLOATING_POINT);
#define MWRAP_HAS_ETL_USING_FORMAT_FLOATING_POINT 1
#endif
#ifdef ETL_USING_FORMAT_LONG_DOUBLE_MATH
inline constexpr auto value_ETL_USING_FORMAT_LONG_DOUBLE_MATH = (ETL_USING_FORMAT_LONG_DOUBLE_MATH);
#define MWRAP_HAS_ETL_USING_FORMAT_LONG_DOUBLE_MATH 1
#endif
#ifdef ETL_USING_GCC_COMPILER
inline constexpr auto value_ETL_USING_GCC_COMPILER = (ETL_USING_GCC_COMPILER);
#define MWRAP_HAS_ETL_USING_GCC_COMPILER 1
#endif
#ifdef ETL_USING_GENERIC_COMPILER
inline constexpr auto value_ETL_USING_GENERIC_COMPILER = (ETL_USING_GENERIC_COMPILER);
#define MWRAP_HAS_ETL_USING_GENERIC_COMPILER 1
#endif
#ifdef ETL_USING_GREEN_HILLS_COMPILER
inline constexpr auto value_ETL_USING_GREEN_HILLS_COMPILER = (ETL_USING_GREEN_HILLS_COMPILER);
#define MWRAP_HAS_ETL_USING_GREEN_HILLS_COMPILER 1
#endif
#ifdef ETL_USING_IAR_COMPILER
inline constexpr auto value_ETL_USING_IAR_COMPILER = (ETL_USING_IAR_COMPILER);
#define MWRAP_HAS_ETL_USING_IAR_COMPILER 1
#endif
#ifdef ETL_USING_INTEL_COMPILER
inline constexpr auto value_ETL_USING_INTEL_COMPILER = (ETL_USING_INTEL_COMPILER);
#define MWRAP_HAS_ETL_USING_INTEL_COMPILER 1
#endif
#ifdef ETL_USING_LEGACY_BITSET
inline constexpr auto value_ETL_USING_LEGACY_BITSET = (ETL_USING_LEGACY_BITSET);
#define MWRAP_HAS_ETL_USING_LEGACY_BITSET 1
#endif
#ifdef ETL_USING_LEGACY_VARIANT
inline constexpr auto value_ETL_USING_LEGACY_VARIANT = (ETL_USING_LEGACY_VARIANT);
#define MWRAP_HAS_ETL_USING_LEGACY_VARIANT 1
#endif
#ifdef ETL_USING_LIBC_WCHAR_H
inline constexpr auto value_ETL_USING_LIBC_WCHAR_H = (ETL_USING_LIBC_WCHAR_H);
#define MWRAP_HAS_ETL_USING_LIBC_WCHAR_H 1
#endif
#ifdef ETL_USING_MICROSOFT_COMPILER
inline constexpr auto value_ETL_USING_MICROSOFT_COMPILER = (ETL_USING_MICROSOFT_COMPILER);
#define MWRAP_HAS_ETL_USING_MICROSOFT_COMPILER 1
#endif
#ifdef ETL_USING_STD11_NAMESPACE
inline constexpr auto value_ETL_USING_STD11_NAMESPACE = (ETL_USING_STD11_NAMESPACE);
#define MWRAP_HAS_ETL_USING_STD11_NAMESPACE 1
#endif
#ifdef ETL_USING_STD14_NAMESPACE
inline constexpr auto value_ETL_USING_STD14_NAMESPACE = (ETL_USING_STD14_NAMESPACE);
#define MWRAP_HAS_ETL_USING_STD14_NAMESPACE 1
#endif
#ifdef ETL_USING_STD17_NAMESPACE
inline constexpr auto value_ETL_USING_STD17_NAMESPACE = (ETL_USING_STD17_NAMESPACE);
#define MWRAP_HAS_ETL_USING_STD17_NAMESPACE 1
#endif
#ifdef ETL_USING_STD_EXCEPTION
inline constexpr auto value_ETL_USING_STD_EXCEPTION = (ETL_USING_STD_EXCEPTION);
#define MWRAP_HAS_ETL_USING_STD_EXCEPTION 1
#endif
#ifdef ETL_USING_STD_MUTEX
inline constexpr auto value_ETL_USING_STD_MUTEX = (ETL_USING_STD_MUTEX);
#define MWRAP_HAS_ETL_USING_STD_MUTEX 1
#endif
#ifdef ETL_USING_STD_NAMESPACE
inline constexpr auto value_ETL_USING_STD_NAMESPACE = (ETL_USING_STD_NAMESPACE);
#define MWRAP_HAS_ETL_USING_STD_NAMESPACE 1
#endif
#ifdef ETL_USING_STD_NEW
inline constexpr auto value_ETL_USING_STD_NEW = (ETL_USING_STD_NEW);
#define MWRAP_HAS_ETL_USING_STD_NEW 1
#endif
#ifdef ETL_USING_STD_OSTREAM
inline constexpr auto value_ETL_USING_STD_OSTREAM = (ETL_USING_STD_OSTREAM);
#define MWRAP_HAS_ETL_USING_STD_OSTREAM 1
#endif
#ifdef ETL_USING_STL
inline constexpr auto value_ETL_USING_STL = (ETL_USING_STL);
#define MWRAP_HAS_ETL_USING_STL 1
#endif
#ifdef ETL_USING_STLPORT
inline constexpr auto value_ETL_USING_STLPORT = (ETL_USING_STLPORT);
#define MWRAP_HAS_ETL_USING_STLPORT 1
#endif
#ifdef ETL_USING_TASKING_COMPILER
inline constexpr auto value_ETL_USING_TASKING_COMPILER = (ETL_USING_TASKING_COMPILER);
#define MWRAP_HAS_ETL_USING_TASKING_COMPILER 1
#endif
#ifdef ETL_USING_TEXAS_INSTRUMENTS_COMPILER
inline constexpr auto value_ETL_USING_TEXAS_INSTRUMENTS_COMPILER = (ETL_USING_TEXAS_INSTRUMENTS_COMPILER);
#define MWRAP_HAS_ETL_USING_TEXAS_INSTRUMENTS_COMPILER 1
#endif
#ifdef ETL_USING_VERBOSE_CHRONO_LITERALS
inline constexpr auto value_ETL_USING_VERBOSE_CHRONO_LITERALS = (ETL_USING_VERBOSE_CHRONO_LITERALS);
#define MWRAP_HAS_ETL_USING_VERBOSE_CHRONO_LITERALS 1
#endif
#ifdef ETL_USING_WIDE_CHARACTERS
inline constexpr auto value_ETL_USING_WIDE_CHARACTERS = (ETL_USING_WIDE_CHARACTERS);
#define MWRAP_HAS_ETL_USING_WIDE_CHARACTERS 1
#endif
#ifdef ETL_VARIANT_FILE_ID
inline constexpr auto value_ETL_VARIANT_FILE_ID = (ETL_VARIANT_FILE_ID);
#define MWRAP_HAS_ETL_VARIANT_FILE_ID 1
#endif
#ifdef ETL_VARIANT_POOL_FILE_ID
inline constexpr auto value_ETL_VARIANT_POOL_FILE_ID = (ETL_VARIANT_POOL_FILE_ID);
#define MWRAP_HAS_ETL_VARIANT_POOL_FILE_ID 1
#endif
#ifdef ETL_VECTOR_FILE_ID
inline constexpr auto value_ETL_VECTOR_FILE_ID = (ETL_VECTOR_FILE_ID);
#define MWRAP_HAS_ETL_VECTOR_FILE_ID 1
#endif
#ifdef ETL_VERSION
inline constexpr auto value_ETL_VERSION = (ETL_VERSION);
#define MWRAP_HAS_ETL_VERSION 1
#endif
#ifdef ETL_VERSION_MAJOR
inline constexpr auto value_ETL_VERSION_MAJOR = (ETL_VERSION_MAJOR);
#define MWRAP_HAS_ETL_VERSION_MAJOR 1
#endif
#ifdef ETL_VERSION_MINOR
inline constexpr auto value_ETL_VERSION_MINOR = (ETL_VERSION_MINOR);
#define MWRAP_HAS_ETL_VERSION_MINOR 1
#endif
#ifdef ETL_VERSION_PATCH
inline constexpr auto value_ETL_VERSION_PATCH = (ETL_VERSION_PATCH);
#define MWRAP_HAS_ETL_VERSION_PATCH 1
#endif
#ifdef ETL_VERSION_U16
inline constexpr auto value_ETL_VERSION_U16 = (ETL_VERSION_U16);
#define MWRAP_HAS_ETL_VERSION_U16 1
#endif
#ifdef ETL_VERSION_U32
inline constexpr auto value_ETL_VERSION_U32 = (ETL_VERSION_U32);
#define MWRAP_HAS_ETL_VERSION_U32 1
#endif
#ifdef ETL_VERSION_U8
inline constexpr auto value_ETL_VERSION_U8 = (ETL_VERSION_U8);
#define MWRAP_HAS_ETL_VERSION_U8 1
#endif
#ifdef ETL_VERSION_VALUE
inline constexpr auto value_ETL_VERSION_VALUE = (ETL_VERSION_VALUE);
#define MWRAP_HAS_ETL_VERSION_VALUE 1
#endif
#ifdef ETL_VERSION_W
inline constexpr auto value_ETL_VERSION_W = (ETL_VERSION_W);
#define MWRAP_HAS_ETL_VERSION_W 1
#endif
}  // namespace mwrap_etl_capture

#undef ETL_8BIT_SUPPORT
#undef ETL_ALGORITHM_FILE_ID
#undef ETL_ALIGNMENT_FILE_ID
#undef ETL_ALWAYS_INLINE
#undef ETL_ARRAY_VIEW_FILE_ID
#undef ETL_ARRAY_WRAPPER_FILE_ID
#undef ETL_BASE64_FILE_ID
#undef ETL_BASIC_STRING_FILE_ID
#undef ETL_BINARY_FILE_ID
#undef ETL_BIP_BUFFER_SPSC_ATOMIC_FILE_ID
#undef ETL_BITSET_FILE_ID
#undef ETL_BIT_STREAM_FILE_ID
#undef ETL_BYTE_STREAM_FILE_ID
#undef ETL_CALLBACK_TIMER_FILE_ID
#undef ETL_CHECKING_EXTRA
#undef ETL_CHECKING_INDEX_OPERATOR
#undef ETL_CHRONO_HIGH_RESOLUTION_CLOCK_DURATION
#undef ETL_CHRONO_HIGH_RESOLUTION_CLOCK_IS_STEADY
#undef ETL_CHRONO_STEADY_CLOCK_DURATION
#undef ETL_CHRONO_SYSTEM_CLOCK_DURATION
#undef ETL_CHRONO_SYSTEM_CLOCK_IS_STEADY
#undef ETL_CIRCULAR_BUFFER_FILE_ID
#undef ETL_COMPILER_FULL_VERSION
#undef ETL_COMPILER_VERSION
#undef ETL_CONSTANT
#undef ETL_CONSTEVAL
#undef ETL_CONSTEXPR
#undef ETL_CONSTEXPR11
#undef ETL_CONSTEXPR14
#undef ETL_CONSTEXPR17
#undef ETL_CONSTEXPR20
#undef ETL_CONSTEXPR20_STL
#undef ETL_CONSTINIT
#undef ETL_CPP11_NOT_SUPPORTED
#undef ETL_CPP11_SUPPORTED
#undef ETL_CPP11_TYPE_TRAITS_IS_TRIVIAL_SUPPORTED
#undef ETL_CPP14_NOT_SUPPORTED
#undef ETL_CPP14_SUPPORTED
#undef ETL_CPP17_NOT_SUPPORTED
#undef ETL_CPP17_SUPPORTED
#undef ETL_CPP20_NOT_SUPPORTED
#undef ETL_CPP20_SUPPORTED
#undef ETL_CPP23_NOT_SUPPORTED
#undef ETL_CPP23_SUPPORTED
#undef ETL_CPP26_NOT_SUPPORTED
#undef ETL_CPP26_SUPPORTED
#undef ETL_DEBUG_NOT_USING_EXCEPTIONS
#undef ETL_DEBUG_USING_EXCEPTIONS
#undef ETL_DECLARE_DEBUG_COUNT
#undef ETL_DECREMENT_DEBUG_COUNT
#undef ETL_DEFAULT_INPLACE_FUNCTION_ALIGNMENT
#undef ETL_DEFAULT_INPLACE_FUNCTION_SIZE
#undef ETL_DELEGATE_FILE_ID
#undef ETL_DELETE
#undef ETL_DEPRECATED
#undef ETL_DEQUE_FILE_ID
#undef ETL_DO_NOTHING
#undef ETL_ENDIAN_BIG
#undef ETL_ENDIAN_LITTLE
#undef ETL_ENDIAN_NATIVE
#undef ETL_END_ENUM_TYPE
#undef ETL_EXCEPTION_CONSTEXPR
#undef ETL_EXPECTED_FILE_ID
#undef ETL_EXPLICIT
#undef ETL_FALLTHROUGH
#undef ETL_FINAL
#undef ETL_FLAT_MAP_FILE_ID
#undef ETL_FLAT_MULTIMAP_FILE_ID
#undef ETL_FLAT_MULTISET_FILE_ID
#undef ETL_FLAT_SET_FILE_ID
#undef ETL_FORMAT_FILE_ID
#undef ETL_FORWARD_LIST_FILE_ID
#undef ETL_FSM_FILE_ID
#undef ETL_GET_DEBUG_COUNT
#undef ETL_HAS_ATOMIC
#undef ETL_HAS_ATOMIC_ALWAYS_LOCK_FREE
#undef ETL_HAS_CHAR8_T
#undef ETL_HAS_CHRONO_LITERALS_DAY
#undef ETL_HAS_CHRONO_LITERALS_DURATION
#undef ETL_HAS_CHRONO_LITERALS_YEAR
#undef ETL_HAS_COMPILE_TIME_FLOATING_POINT_CLAMPED_VALUE
#undef ETL_HAS_CONSTEXPR_ENDIANNESS
#undef ETL_HAS_ERROR_ON_STRING_TRUNCATION
#undef ETL_HAS_FLOATING_POINT_CLAMPED_VALUE
#undef ETL_HAS_ICIRCULAR_BUFFER_REPAIR
#undef ETL_HAS_IDEQUE_REPAIR
#undef ETL_HAS_INITIALIZER_LIST
#undef ETL_HAS_ISTRING_REPAIR
#undef ETL_HAS_IVECTOR_REPAIR
#undef ETL_HAS_MUTABLE_ARRAY_VIEW
#undef ETL_HAS_MUTEX
#undef ETL_HAS_NATIVE_CHAR16_T
#undef ETL_HAS_NATIVE_CHAR32_T
#undef ETL_HAS_NATIVE_CHAR8_T
#undef ETL_HAS_NOEXCEPT_FUNCTION_TYPE
#undef ETL_HAS_NULLPTR
#undef ETL_HAS_PACKED
#undef ETL_HAS_STD_ARRAY
#undef ETL_HAS_STD_ATOMIC_MIN_MAX
#undef ETL_HAS_STD_BYTESWAP
#undef ETL_HAS_STD_IS_VIRTUAL_BASE_OF
#undef ETL_HAS_STD_TRIVIALLY_RELOCATABLE
#undef ETL_HAS_STRING_CLEAR_AFTER_USE
#undef ETL_HAS_STRING_TRUNCATION_CHECKS
#undef ETL_HAS_VIRTUAL_MESSAGES
#undef ETL_IF_CONSTEXPR
#undef ETL_IHASH_FILE_ID
#undef ETL_INCREMENT_DEBUG_COUNT
#undef ETL_INDIRECT_VECTOR_FILE_ID
#undef ETL_INLINE_VAR
#undef ETL_INPLACE_FUNCTION_FILE_ID
#undef ETL_INTRUSIVE_AVL_TREE_FILE_ID
#undef ETL_INTRUSIVE_FORWARD_LIST_FILE_ID
#undef ETL_INTRUSIVE_LINKS_FILE_ID
#undef ETL_INTRUSIVE_LIST_FILE_ID
#undef ETL_INTRUSIVE_QUEUE_FILE_ID
#undef ETL_INTRUSIVE_STACK_FILE_ID
#undef ETL_IS_DEBUG_BUILD
#undef ETL_LANGUAGE_STANDARD
#undef ETL_LIKELY
#undef ETL_LIST_FILE_ID
#undef ETL_LVALUE_REF_QUALIFIER
#undef ETL_MAP_FILE_ID
#undef ETL_MAYBE_UNUSED
#undef ETL_MEM_CAST_FILE_ID
#undef ETL_MESSAGE_BUS_FILE_ID
#undef ETL_MESSAGE_FILE_ID
#undef ETL_MESSAGE_PACKET_FILE_ID
#undef ETL_MESSAGE_ROUTER_FILE_ID
#undef ETL_MESSAGE_ROUTER_REGISTRY_FILE_ID
#undef ETL_MESSAGE_TIMER_FILE_ID
#undef ETL_MULTIMAP_FILE_ID
#undef ETL_MULTISET_FILE_ID
#undef ETL_MULTI_LOOP_FILE_ID
#undef ETL_NODISCARD
#undef ETL_NORETURN
#undef ETL_NOT_CHECKING_EXTRA
#undef ETL_NOT_CHECKING_INDEX_OPERATOR
#undef ETL_NOT_NULL_FILE_ID
#undef ETL_NOT_USING_20BIT_TYPES
#undef ETL_NOT_USING_64BIT_TYPES
#undef ETL_NOT_USING_8BIT_TYPES
#undef ETL_NOT_USING_CPP11
#undef ETL_NOT_USING_CPP14
#undef ETL_NOT_USING_CPP17
#undef ETL_NOT_USING_CPP20
#undef ETL_NOT_USING_CPP23
#undef ETL_NOT_USING_CPP26
#undef ETL_NOT_USING_EXCEPTIONS
#undef ETL_NOT_USING_FORMAT_FLOATING_POINT
#undef ETL_NOT_USING_FORMAT_LONG_DOUBLE_MATH
#undef ETL_NOT_USING_LEGACY_VARIANT
#undef ETL_NOT_USING_LIBC_WCHAR_H
#undef ETL_NOT_USING_STD_MUTEX
#undef ETL_NOT_USING_STD_OSTREAM
#undef ETL_NOT_USING_STL
#undef ETL_NOT_USING_STLPORT
#undef ETL_NOT_USING_WIDE_CHARACTERS
#undef ETL_NO_INLINE
#undef ETL_NO_LARGE_CHAR_SUPPORT
#undef ETL_NO_NULLPTR_SUPPORT
#undef ETL_NO_SMALL_CHAR_SUPPORT
#undef ETL_NO_UNIQUE_ADDRESS
#undef ETL_NULLPTR
#undef ETL_OBSERVER_FILE_ID
#undef ETL_OPTIONAL_ENABLE_CONSTEXPR_BOOL_RETURN_CPP14
#undef ETL_OPTIONAL_ENABLE_CONSTEXPR_BOOL_RETURN_CPP20_STL
#undef ETL_OPTIONAL_ENABLE_CPP14
#undef ETL_OPTIONAL_ENABLE_CPP20_STL
#undef ETL_OR_STD
#undef ETL_OR_STD11
#undef ETL_OR_STD14
#undef ETL_OR_STD17
#undef ETL_OVERRIDE
#undef ETL_PLATFORM_16BIT
#undef ETL_PLATFORM_32BIT
#undef ETL_PLATFORM_64BIT
#undef ETL_POOL_CPP03_CODE
#undef ETL_POOL_FILE_ID
#undef ETL_PRIORITY_QUEUE_FILE_ID
#undef ETL_QUEUE_FILE_ID
#undef ETL_QUEUE_MPMC_MUTEX_FILE_ID
#undef ETL_QUEUE_SPSC_ATOMIC_FILE_ID
#undef ETL_QUEUE_SPSC_ISR_FILE_ID
#undef ETL_QUEUE_SPSC_LOCKABLE_FILE_ID
#undef ETL_QUEUE_SPSC_LOCKED_FILE_ID
#undef ETL_REFERENCE_COUNTED_OBJECT_FILE_ID
#undef ETL_REFERENCE_COUNTER_MESSAGE_POOL_FILE_ID
#undef ETL_REFERENCE_FLAT_MAP_FILE_ID
#undef ETL_REFERENCE_FLAT_MULTIMAP_FILE_ID
#undef ETL_REFERENCE_FLAT_MULTISET_FILE_ID
#undef ETL_REFERENCE_FLAT_SET_FILE_ID
#undef ETL_RESET_DEBUG_COUNT
#undef ETL_RVALUE_REF_QUALIFIER
#undef ETL_SCHEDULER_FILE_ID
#undef ETL_SET_FILE_ID
#undef ETL_SIGNAL_FILE_ID
#undef ETL_SINGLETON_BASE_FILE_ID
#undef ETL_SINGLETON_FILE_ID
#undef ETL_SPAN_FILE_ID
#undef ETL_STACK_FILE_ID
#undef ETL_STRING_VIEW_FILE_ID
#undef ETL_SUCCESSOR_FILE_ID
#undef ETL_TASK_FILE_ID
#undef ETL_TO_ARITHMETIC_FILE_ID
#undef ETL_TYPE_LOOKUP_FILE_ID
#undef ETL_TYPE_SELECT_FILE_ID
#undef ETL_UNALIGNED_TYPE_FILE_ID
#undef ETL_UNLIKELY
#undef ETL_UNORDERED_MAP_FILE_ID
#undef ETL_UNORDERED_MULTIMAP_FILE_ID
#undef ETL_UNORDERED_MULTISET_FILE_ID
#undef ETL_UNORDERED_SET_FILE_ID
#undef ETL_USING_20BIT_TYPES
#undef ETL_USING_64BIT_TYPES
#undef ETL_USING_8BIT_TYPES
#undef ETL_USING_ARM5_COMPILER
#undef ETL_USING_ARM6_COMPILER
#undef ETL_USING_ARM7_COMPILER
#undef ETL_USING_BUILTIN_BIT_CAST
#undef ETL_USING_BUILTIN_BUILTIN_IS_CPP_TRIVIALLY_RELOCATABLE
#undef ETL_USING_BUILTIN_CONSTANT_P
#undef ETL_USING_BUILTIN_HAS_TRIVIAL_CONSTRUCTOR
#undef ETL_USING_BUILTIN_HAS_TRIVIAL_DESTRUCTOR
#undef ETL_USING_BUILTIN_HAS_UNIQUE_OBJECT_REPRESENTATIONS
#undef ETL_USING_BUILTIN_HAS_VIRTUAL_DESTRUCTOR
#undef ETL_USING_BUILTIN_IS_ABSTRACT
#undef ETL_USING_BUILTIN_IS_AGGREGATE
#undef ETL_USING_BUILTIN_IS_ASSIGNABLE
#undef ETL_USING_BUILTIN_IS_CONSTANT_EVALUATED
#undef ETL_USING_BUILTIN_IS_CONSTRUCTIBLE
#undef ETL_USING_BUILTIN_IS_DESTRUCTIBLE
#undef ETL_USING_BUILTIN_IS_EMPTY
#undef ETL_USING_BUILTIN_IS_FINAL
#undef ETL_USING_BUILTIN_IS_LAYOUT_COMPATIBLE
#undef ETL_USING_BUILTIN_IS_NOTHROW_ASSIGNABLE
#undef ETL_USING_BUILTIN_IS_NOTHROW_CONSTRUCTIBLE
#undef ETL_USING_BUILTIN_IS_NOTHROW_DESTRUCTIBLE
#undef ETL_USING_BUILTIN_IS_POINTER_INTERCONVERTIBLE_BASE_OF
#undef ETL_USING_BUILTIN_IS_POLYMORPHIC
#undef ETL_USING_BUILTIN_IS_STANDARD_LAYOUT
#undef ETL_USING_BUILTIN_IS_TRIVIAL
#undef ETL_USING_BUILTIN_IS_TRIVIALLY_ASSIGNABLE
#undef ETL_USING_BUILTIN_IS_TRIVIALLY_CONSTRUCTIBLE
#undef ETL_USING_BUILTIN_IS_TRIVIALLY_COPYABLE
#undef ETL_USING_BUILTIN_IS_TRIVIALLY_DESTRUCTIBLE
#undef ETL_USING_BUILTIN_IS_TRIVIALLY_RELOCATABLE
#undef ETL_USING_BUILTIN_IS_UNION
#undef ETL_USING_BUILTIN_IS_VIRTUAL_BASE_OF
#undef ETL_USING_BUILTIN_MEMCHR
#undef ETL_USING_BUILTIN_MEMCMP
#undef ETL_USING_BUILTIN_MEMCPY
#undef ETL_USING_BUILTIN_MEMMOVE
#undef ETL_USING_BUILTIN_MEMSET
#undef ETL_USING_BUILTIN_UNDERLYING_TYPE
#undef ETL_USING_CLANG_COMPILER
#undef ETL_USING_CPP11
#undef ETL_USING_CPP14
#undef ETL_USING_CPP17
#undef ETL_USING_CPP20
#undef ETL_USING_CPP23
#undef ETL_USING_CPP26
#undef ETL_USING_ETL11_NAMESPACE
#undef ETL_USING_ETL14_NAMESPACE
#undef ETL_USING_ETL17_NAMESPACE
#undef ETL_USING_ETL_NAMESPACE
#undef ETL_USING_EXCEPTIONS
#undef ETL_USING_FORMAT_FLOATING_POINT
#undef ETL_USING_FORMAT_LONG_DOUBLE_MATH
#undef ETL_USING_GCC_COMPILER
#undef ETL_USING_GENERIC_COMPILER
#undef ETL_USING_GREEN_HILLS_COMPILER
#undef ETL_USING_IAR_COMPILER
#undef ETL_USING_INTEL_COMPILER
#undef ETL_USING_LEGACY_BITSET
#undef ETL_USING_LEGACY_VARIANT
#undef ETL_USING_LIBC_WCHAR_H
#undef ETL_USING_MICROSOFT_COMPILER
#undef ETL_USING_STD11_NAMESPACE
#undef ETL_USING_STD14_NAMESPACE
#undef ETL_USING_STD17_NAMESPACE
#undef ETL_USING_STD_EXCEPTION
#undef ETL_USING_STD_MUTEX
#undef ETL_USING_STD_NAMESPACE
#undef ETL_USING_STD_NEW
#undef ETL_USING_STD_OSTREAM
#undef ETL_USING_STL
#undef ETL_USING_STLPORT
#undef ETL_USING_TASKING_COMPILER
#undef ETL_USING_TEXAS_INSTRUMENTS_COMPILER
#undef ETL_USING_VERBOSE_CHRONO_LITERALS
#undef ETL_USING_WIDE_CHARACTERS
#undef ETL_VARIANT_FILE_ID
#undef ETL_VARIANT_POOL_FILE_ID
#undef ETL_VECTOR_FILE_ID
#undef ETL_VERSION
#undef ETL_VERSION_MAJOR
#undef ETL_VERSION_MINOR
#undef ETL_VERSION_PATCH
#undef ETL_VERSION_U16
#undef ETL_VERSION_U32
#undef ETL_VERSION_U8
#undef ETL_VERSION_VALUE
#undef ETL_VERSION_W

export module mcpplibs.mwrap.etl.macros;

export namespace mcpplibs::mwrap::etl::macros {
#ifdef MWRAP_HAS_ETL_8BIT_SUPPORT
inline constexpr auto ETL_8BIT_SUPPORT = mwrap_etl_capture::value_ETL_8BIT_SUPPORT;
#endif
#ifdef MWRAP_HAS_ETL_ALGORITHM_FILE_ID
inline constexpr auto ETL_ALGORITHM_FILE_ID = mwrap_etl_capture::value_ETL_ALGORITHM_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_ALIGNMENT_FILE_ID
inline constexpr auto ETL_ALIGNMENT_FILE_ID = mwrap_etl_capture::value_ETL_ALIGNMENT_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_ARRAY_VIEW_FILE_ID
inline constexpr auto ETL_ARRAY_VIEW_FILE_ID = mwrap_etl_capture::value_ETL_ARRAY_VIEW_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_ARRAY_WRAPPER_FILE_ID
inline constexpr auto ETL_ARRAY_WRAPPER_FILE_ID = mwrap_etl_capture::value_ETL_ARRAY_WRAPPER_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_BASE64_FILE_ID
inline constexpr auto ETL_BASE64_FILE_ID = mwrap_etl_capture::value_ETL_BASE64_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_BASIC_STRING_FILE_ID
inline constexpr auto ETL_BASIC_STRING_FILE_ID = mwrap_etl_capture::value_ETL_BASIC_STRING_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_BINARY_FILE_ID
inline constexpr auto ETL_BINARY_FILE_ID = mwrap_etl_capture::value_ETL_BINARY_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_BIP_BUFFER_SPSC_ATOMIC_FILE_ID
inline constexpr auto ETL_BIP_BUFFER_SPSC_ATOMIC_FILE_ID = mwrap_etl_capture::value_ETL_BIP_BUFFER_SPSC_ATOMIC_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_BITSET_FILE_ID
inline constexpr auto ETL_BITSET_FILE_ID = mwrap_etl_capture::value_ETL_BITSET_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_BIT_STREAM_FILE_ID
inline constexpr auto ETL_BIT_STREAM_FILE_ID = mwrap_etl_capture::value_ETL_BIT_STREAM_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_BYTE_STREAM_FILE_ID
inline constexpr auto ETL_BYTE_STREAM_FILE_ID = mwrap_etl_capture::value_ETL_BYTE_STREAM_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_CALLBACK_TIMER_FILE_ID
inline constexpr auto ETL_CALLBACK_TIMER_FILE_ID = mwrap_etl_capture::value_ETL_CALLBACK_TIMER_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_CHECKING_EXTRA
inline constexpr auto ETL_CHECKING_EXTRA = mwrap_etl_capture::value_ETL_CHECKING_EXTRA;
#endif
#ifdef MWRAP_HAS_ETL_CHECKING_INDEX_OPERATOR
inline constexpr auto ETL_CHECKING_INDEX_OPERATOR = mwrap_etl_capture::value_ETL_CHECKING_INDEX_OPERATOR;
#endif
#ifdef MWRAP_HAS_ETL_CHRONO_HIGH_RESOLUTION_CLOCK_IS_STEADY
inline constexpr auto ETL_CHRONO_HIGH_RESOLUTION_CLOCK_IS_STEADY = mwrap_etl_capture::value_ETL_CHRONO_HIGH_RESOLUTION_CLOCK_IS_STEADY;
#endif
#ifdef MWRAP_HAS_ETL_CHRONO_SYSTEM_CLOCK_IS_STEADY
inline constexpr auto ETL_CHRONO_SYSTEM_CLOCK_IS_STEADY = mwrap_etl_capture::value_ETL_CHRONO_SYSTEM_CLOCK_IS_STEADY;
#endif
#ifdef MWRAP_HAS_ETL_CIRCULAR_BUFFER_FILE_ID
inline constexpr auto ETL_CIRCULAR_BUFFER_FILE_ID = mwrap_etl_capture::value_ETL_CIRCULAR_BUFFER_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_COMPILER_FULL_VERSION
inline constexpr auto ETL_COMPILER_FULL_VERSION = mwrap_etl_capture::value_ETL_COMPILER_FULL_VERSION;
#endif
#ifdef MWRAP_HAS_ETL_COMPILER_VERSION
inline constexpr auto ETL_COMPILER_VERSION = mwrap_etl_capture::value_ETL_COMPILER_VERSION;
#endif
#ifdef MWRAP_HAS_ETL_CPP11_NOT_SUPPORTED
inline constexpr auto ETL_CPP11_NOT_SUPPORTED = mwrap_etl_capture::value_ETL_CPP11_NOT_SUPPORTED;
#endif
#ifdef MWRAP_HAS_ETL_CPP11_SUPPORTED
inline constexpr auto ETL_CPP11_SUPPORTED = mwrap_etl_capture::value_ETL_CPP11_SUPPORTED;
#endif
#ifdef MWRAP_HAS_ETL_CPP11_TYPE_TRAITS_IS_TRIVIAL_SUPPORTED
inline constexpr auto ETL_CPP11_TYPE_TRAITS_IS_TRIVIAL_SUPPORTED = mwrap_etl_capture::value_ETL_CPP11_TYPE_TRAITS_IS_TRIVIAL_SUPPORTED;
#endif
#ifdef MWRAP_HAS_ETL_CPP14_NOT_SUPPORTED
inline constexpr auto ETL_CPP14_NOT_SUPPORTED = mwrap_etl_capture::value_ETL_CPP14_NOT_SUPPORTED;
#endif
#ifdef MWRAP_HAS_ETL_CPP14_SUPPORTED
inline constexpr auto ETL_CPP14_SUPPORTED = mwrap_etl_capture::value_ETL_CPP14_SUPPORTED;
#endif
#ifdef MWRAP_HAS_ETL_CPP17_NOT_SUPPORTED
inline constexpr auto ETL_CPP17_NOT_SUPPORTED = mwrap_etl_capture::value_ETL_CPP17_NOT_SUPPORTED;
#endif
#ifdef MWRAP_HAS_ETL_CPP17_SUPPORTED
inline constexpr auto ETL_CPP17_SUPPORTED = mwrap_etl_capture::value_ETL_CPP17_SUPPORTED;
#endif
#ifdef MWRAP_HAS_ETL_CPP20_NOT_SUPPORTED
inline constexpr auto ETL_CPP20_NOT_SUPPORTED = mwrap_etl_capture::value_ETL_CPP20_NOT_SUPPORTED;
#endif
#ifdef MWRAP_HAS_ETL_CPP20_SUPPORTED
inline constexpr auto ETL_CPP20_SUPPORTED = mwrap_etl_capture::value_ETL_CPP20_SUPPORTED;
#endif
#ifdef MWRAP_HAS_ETL_CPP23_NOT_SUPPORTED
inline constexpr auto ETL_CPP23_NOT_SUPPORTED = mwrap_etl_capture::value_ETL_CPP23_NOT_SUPPORTED;
#endif
#ifdef MWRAP_HAS_ETL_CPP23_SUPPORTED
inline constexpr auto ETL_CPP23_SUPPORTED = mwrap_etl_capture::value_ETL_CPP23_SUPPORTED;
#endif
#ifdef MWRAP_HAS_ETL_CPP26_NOT_SUPPORTED
inline constexpr auto ETL_CPP26_NOT_SUPPORTED = mwrap_etl_capture::value_ETL_CPP26_NOT_SUPPORTED;
#endif
#ifdef MWRAP_HAS_ETL_CPP26_SUPPORTED
inline constexpr auto ETL_CPP26_SUPPORTED = mwrap_etl_capture::value_ETL_CPP26_SUPPORTED;
#endif
#ifdef MWRAP_HAS_ETL_DEBUG_NOT_USING_EXCEPTIONS
inline constexpr auto ETL_DEBUG_NOT_USING_EXCEPTIONS = mwrap_etl_capture::value_ETL_DEBUG_NOT_USING_EXCEPTIONS;
#endif
#ifdef MWRAP_HAS_ETL_DEBUG_USING_EXCEPTIONS
inline constexpr auto ETL_DEBUG_USING_EXCEPTIONS = mwrap_etl_capture::value_ETL_DEBUG_USING_EXCEPTIONS;
#endif
#ifdef MWRAP_HAS_ETL_DEFAULT_INPLACE_FUNCTION_ALIGNMENT
inline constexpr auto ETL_DEFAULT_INPLACE_FUNCTION_ALIGNMENT = mwrap_etl_capture::value_ETL_DEFAULT_INPLACE_FUNCTION_ALIGNMENT;
#endif
#ifdef MWRAP_HAS_ETL_DEFAULT_INPLACE_FUNCTION_SIZE
inline constexpr auto ETL_DEFAULT_INPLACE_FUNCTION_SIZE = mwrap_etl_capture::value_ETL_DEFAULT_INPLACE_FUNCTION_SIZE;
#endif
#ifdef MWRAP_HAS_ETL_DELEGATE_FILE_ID
inline constexpr auto ETL_DELEGATE_FILE_ID = mwrap_etl_capture::value_ETL_DELEGATE_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_DEQUE_FILE_ID
inline constexpr auto ETL_DEQUE_FILE_ID = mwrap_etl_capture::value_ETL_DEQUE_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_ENDIAN_BIG
inline constexpr auto ETL_ENDIAN_BIG = mwrap_etl_capture::value_ETL_ENDIAN_BIG;
#endif
#ifdef MWRAP_HAS_ETL_ENDIAN_LITTLE
inline constexpr auto ETL_ENDIAN_LITTLE = mwrap_etl_capture::value_ETL_ENDIAN_LITTLE;
#endif
#ifdef MWRAP_HAS_ETL_ENDIAN_NATIVE
inline constexpr auto ETL_ENDIAN_NATIVE = mwrap_etl_capture::value_ETL_ENDIAN_NATIVE;
#endif
#ifdef MWRAP_HAS_ETL_EXPECTED_FILE_ID
inline constexpr auto ETL_EXPECTED_FILE_ID = mwrap_etl_capture::value_ETL_EXPECTED_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_FLAT_MAP_FILE_ID
inline constexpr auto ETL_FLAT_MAP_FILE_ID = mwrap_etl_capture::value_ETL_FLAT_MAP_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_FLAT_MULTIMAP_FILE_ID
inline constexpr auto ETL_FLAT_MULTIMAP_FILE_ID = mwrap_etl_capture::value_ETL_FLAT_MULTIMAP_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_FLAT_MULTISET_FILE_ID
inline constexpr auto ETL_FLAT_MULTISET_FILE_ID = mwrap_etl_capture::value_ETL_FLAT_MULTISET_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_FLAT_SET_FILE_ID
inline constexpr auto ETL_FLAT_SET_FILE_ID = mwrap_etl_capture::value_ETL_FLAT_SET_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_FORMAT_FILE_ID
inline constexpr auto ETL_FORMAT_FILE_ID = mwrap_etl_capture::value_ETL_FORMAT_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_FORWARD_LIST_FILE_ID
inline constexpr auto ETL_FORWARD_LIST_FILE_ID = mwrap_etl_capture::value_ETL_FORWARD_LIST_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_FSM_FILE_ID
inline constexpr auto ETL_FSM_FILE_ID = mwrap_etl_capture::value_ETL_FSM_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_GET_DEBUG_COUNT
inline constexpr auto ETL_GET_DEBUG_COUNT = mwrap_etl_capture::value_ETL_GET_DEBUG_COUNT;
#endif
#ifdef MWRAP_HAS_ETL_HAS_ATOMIC
inline constexpr auto ETL_HAS_ATOMIC = mwrap_etl_capture::value_ETL_HAS_ATOMIC;
#endif
#ifdef MWRAP_HAS_ETL_HAS_ATOMIC_ALWAYS_LOCK_FREE
inline constexpr auto ETL_HAS_ATOMIC_ALWAYS_LOCK_FREE = mwrap_etl_capture::value_ETL_HAS_ATOMIC_ALWAYS_LOCK_FREE;
#endif
#ifdef MWRAP_HAS_ETL_HAS_CHAR8_T
inline constexpr auto ETL_HAS_CHAR8_T = mwrap_etl_capture::value_ETL_HAS_CHAR8_T;
#endif
#ifdef MWRAP_HAS_ETL_HAS_CHRONO_LITERALS_DAY
inline constexpr auto ETL_HAS_CHRONO_LITERALS_DAY = mwrap_etl_capture::value_ETL_HAS_CHRONO_LITERALS_DAY;
#endif
#ifdef MWRAP_HAS_ETL_HAS_CHRONO_LITERALS_DURATION
inline constexpr auto ETL_HAS_CHRONO_LITERALS_DURATION = mwrap_etl_capture::value_ETL_HAS_CHRONO_LITERALS_DURATION;
#endif
#ifdef MWRAP_HAS_ETL_HAS_CHRONO_LITERALS_YEAR
inline constexpr auto ETL_HAS_CHRONO_LITERALS_YEAR = mwrap_etl_capture::value_ETL_HAS_CHRONO_LITERALS_YEAR;
#endif
#ifdef MWRAP_HAS_ETL_HAS_COMPILE_TIME_FLOATING_POINT_CLAMPED_VALUE
inline constexpr auto ETL_HAS_COMPILE_TIME_FLOATING_POINT_CLAMPED_VALUE = mwrap_etl_capture::value_ETL_HAS_COMPILE_TIME_FLOATING_POINT_CLAMPED_VALUE;
#endif
#ifdef MWRAP_HAS_ETL_HAS_CONSTEXPR_ENDIANNESS
inline constexpr auto ETL_HAS_CONSTEXPR_ENDIANNESS = mwrap_etl_capture::value_ETL_HAS_CONSTEXPR_ENDIANNESS;
#endif
#ifdef MWRAP_HAS_ETL_HAS_ERROR_ON_STRING_TRUNCATION
inline constexpr auto ETL_HAS_ERROR_ON_STRING_TRUNCATION = mwrap_etl_capture::value_ETL_HAS_ERROR_ON_STRING_TRUNCATION;
#endif
#ifdef MWRAP_HAS_ETL_HAS_FLOATING_POINT_CLAMPED_VALUE
inline constexpr auto ETL_HAS_FLOATING_POINT_CLAMPED_VALUE = mwrap_etl_capture::value_ETL_HAS_FLOATING_POINT_CLAMPED_VALUE;
#endif
#ifdef MWRAP_HAS_ETL_HAS_ICIRCULAR_BUFFER_REPAIR
inline constexpr auto ETL_HAS_ICIRCULAR_BUFFER_REPAIR = mwrap_etl_capture::value_ETL_HAS_ICIRCULAR_BUFFER_REPAIR;
#endif
#ifdef MWRAP_HAS_ETL_HAS_IDEQUE_REPAIR
inline constexpr auto ETL_HAS_IDEQUE_REPAIR = mwrap_etl_capture::value_ETL_HAS_IDEQUE_REPAIR;
#endif
#ifdef MWRAP_HAS_ETL_HAS_INITIALIZER_LIST
inline constexpr auto ETL_HAS_INITIALIZER_LIST = mwrap_etl_capture::value_ETL_HAS_INITIALIZER_LIST;
#endif
#ifdef MWRAP_HAS_ETL_HAS_ISTRING_REPAIR
inline constexpr auto ETL_HAS_ISTRING_REPAIR = mwrap_etl_capture::value_ETL_HAS_ISTRING_REPAIR;
#endif
#ifdef MWRAP_HAS_ETL_HAS_IVECTOR_REPAIR
inline constexpr auto ETL_HAS_IVECTOR_REPAIR = mwrap_etl_capture::value_ETL_HAS_IVECTOR_REPAIR;
#endif
#ifdef MWRAP_HAS_ETL_HAS_MUTABLE_ARRAY_VIEW
inline constexpr auto ETL_HAS_MUTABLE_ARRAY_VIEW = mwrap_etl_capture::value_ETL_HAS_MUTABLE_ARRAY_VIEW;
#endif
#ifdef MWRAP_HAS_ETL_HAS_MUTEX
inline constexpr auto ETL_HAS_MUTEX = mwrap_etl_capture::value_ETL_HAS_MUTEX;
#endif
#ifdef MWRAP_HAS_ETL_HAS_NATIVE_CHAR16_T
inline constexpr auto ETL_HAS_NATIVE_CHAR16_T = mwrap_etl_capture::value_ETL_HAS_NATIVE_CHAR16_T;
#endif
#ifdef MWRAP_HAS_ETL_HAS_NATIVE_CHAR32_T
inline constexpr auto ETL_HAS_NATIVE_CHAR32_T = mwrap_etl_capture::value_ETL_HAS_NATIVE_CHAR32_T;
#endif
#ifdef MWRAP_HAS_ETL_HAS_NATIVE_CHAR8_T
inline constexpr auto ETL_HAS_NATIVE_CHAR8_T = mwrap_etl_capture::value_ETL_HAS_NATIVE_CHAR8_T;
#endif
#ifdef MWRAP_HAS_ETL_HAS_NOEXCEPT_FUNCTION_TYPE
inline constexpr auto ETL_HAS_NOEXCEPT_FUNCTION_TYPE = mwrap_etl_capture::value_ETL_HAS_NOEXCEPT_FUNCTION_TYPE;
#endif
#ifdef MWRAP_HAS_ETL_HAS_NULLPTR
inline constexpr auto ETL_HAS_NULLPTR = mwrap_etl_capture::value_ETL_HAS_NULLPTR;
#endif
#ifdef MWRAP_HAS_ETL_HAS_PACKED
inline constexpr auto ETL_HAS_PACKED = mwrap_etl_capture::value_ETL_HAS_PACKED;
#endif
#ifdef MWRAP_HAS_ETL_HAS_STD_ARRAY
inline constexpr auto ETL_HAS_STD_ARRAY = mwrap_etl_capture::value_ETL_HAS_STD_ARRAY;
#endif
#ifdef MWRAP_HAS_ETL_HAS_STD_ATOMIC_MIN_MAX
inline constexpr auto ETL_HAS_STD_ATOMIC_MIN_MAX = mwrap_etl_capture::value_ETL_HAS_STD_ATOMIC_MIN_MAX;
#endif
#ifdef MWRAP_HAS_ETL_HAS_STD_BYTESWAP
inline constexpr auto ETL_HAS_STD_BYTESWAP = mwrap_etl_capture::value_ETL_HAS_STD_BYTESWAP;
#endif
#ifdef MWRAP_HAS_ETL_HAS_STD_IS_VIRTUAL_BASE_OF
inline constexpr auto ETL_HAS_STD_IS_VIRTUAL_BASE_OF = mwrap_etl_capture::value_ETL_HAS_STD_IS_VIRTUAL_BASE_OF;
#endif
#ifdef MWRAP_HAS_ETL_HAS_STD_TRIVIALLY_RELOCATABLE
inline constexpr auto ETL_HAS_STD_TRIVIALLY_RELOCATABLE = mwrap_etl_capture::value_ETL_HAS_STD_TRIVIALLY_RELOCATABLE;
#endif
#ifdef MWRAP_HAS_ETL_HAS_STRING_CLEAR_AFTER_USE
inline constexpr auto ETL_HAS_STRING_CLEAR_AFTER_USE = mwrap_etl_capture::value_ETL_HAS_STRING_CLEAR_AFTER_USE;
#endif
#ifdef MWRAP_HAS_ETL_HAS_STRING_TRUNCATION_CHECKS
inline constexpr auto ETL_HAS_STRING_TRUNCATION_CHECKS = mwrap_etl_capture::value_ETL_HAS_STRING_TRUNCATION_CHECKS;
#endif
#ifdef MWRAP_HAS_ETL_HAS_VIRTUAL_MESSAGES
inline constexpr auto ETL_HAS_VIRTUAL_MESSAGES = mwrap_etl_capture::value_ETL_HAS_VIRTUAL_MESSAGES;
#endif
#ifdef MWRAP_HAS_ETL_IHASH_FILE_ID
inline constexpr auto ETL_IHASH_FILE_ID = mwrap_etl_capture::value_ETL_IHASH_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_INDIRECT_VECTOR_FILE_ID
inline constexpr auto ETL_INDIRECT_VECTOR_FILE_ID = mwrap_etl_capture::value_ETL_INDIRECT_VECTOR_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_INPLACE_FUNCTION_FILE_ID
inline constexpr auto ETL_INPLACE_FUNCTION_FILE_ID = mwrap_etl_capture::value_ETL_INPLACE_FUNCTION_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_INTRUSIVE_AVL_TREE_FILE_ID
inline constexpr auto ETL_INTRUSIVE_AVL_TREE_FILE_ID = mwrap_etl_capture::value_ETL_INTRUSIVE_AVL_TREE_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_INTRUSIVE_FORWARD_LIST_FILE_ID
inline constexpr auto ETL_INTRUSIVE_FORWARD_LIST_FILE_ID = mwrap_etl_capture::value_ETL_INTRUSIVE_FORWARD_LIST_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_INTRUSIVE_LINKS_FILE_ID
inline constexpr auto ETL_INTRUSIVE_LINKS_FILE_ID = mwrap_etl_capture::value_ETL_INTRUSIVE_LINKS_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_INTRUSIVE_LIST_FILE_ID
inline constexpr auto ETL_INTRUSIVE_LIST_FILE_ID = mwrap_etl_capture::value_ETL_INTRUSIVE_LIST_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_INTRUSIVE_QUEUE_FILE_ID
inline constexpr auto ETL_INTRUSIVE_QUEUE_FILE_ID = mwrap_etl_capture::value_ETL_INTRUSIVE_QUEUE_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_INTRUSIVE_STACK_FILE_ID
inline constexpr auto ETL_INTRUSIVE_STACK_FILE_ID = mwrap_etl_capture::value_ETL_INTRUSIVE_STACK_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_IS_DEBUG_BUILD
inline constexpr auto ETL_IS_DEBUG_BUILD = mwrap_etl_capture::value_ETL_IS_DEBUG_BUILD;
#endif
#ifdef MWRAP_HAS_ETL_LANGUAGE_STANDARD
inline constexpr auto ETL_LANGUAGE_STANDARD = mwrap_etl_capture::value_ETL_LANGUAGE_STANDARD;
#endif
#ifdef MWRAP_HAS_ETL_LIST_FILE_ID
inline constexpr auto ETL_LIST_FILE_ID = mwrap_etl_capture::value_ETL_LIST_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_MAP_FILE_ID
inline constexpr auto ETL_MAP_FILE_ID = mwrap_etl_capture::value_ETL_MAP_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_MEM_CAST_FILE_ID
inline constexpr auto ETL_MEM_CAST_FILE_ID = mwrap_etl_capture::value_ETL_MEM_CAST_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_MESSAGE_BUS_FILE_ID
inline constexpr auto ETL_MESSAGE_BUS_FILE_ID = mwrap_etl_capture::value_ETL_MESSAGE_BUS_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_MESSAGE_FILE_ID
inline constexpr auto ETL_MESSAGE_FILE_ID = mwrap_etl_capture::value_ETL_MESSAGE_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_MESSAGE_PACKET_FILE_ID
inline constexpr auto ETL_MESSAGE_PACKET_FILE_ID = mwrap_etl_capture::value_ETL_MESSAGE_PACKET_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_MESSAGE_ROUTER_FILE_ID
inline constexpr auto ETL_MESSAGE_ROUTER_FILE_ID = mwrap_etl_capture::value_ETL_MESSAGE_ROUTER_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_MESSAGE_ROUTER_REGISTRY_FILE_ID
inline constexpr auto ETL_MESSAGE_ROUTER_REGISTRY_FILE_ID = mwrap_etl_capture::value_ETL_MESSAGE_ROUTER_REGISTRY_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_MESSAGE_TIMER_FILE_ID
inline constexpr auto ETL_MESSAGE_TIMER_FILE_ID = mwrap_etl_capture::value_ETL_MESSAGE_TIMER_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_MULTIMAP_FILE_ID
inline constexpr auto ETL_MULTIMAP_FILE_ID = mwrap_etl_capture::value_ETL_MULTIMAP_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_MULTISET_FILE_ID
inline constexpr auto ETL_MULTISET_FILE_ID = mwrap_etl_capture::value_ETL_MULTISET_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_MULTI_LOOP_FILE_ID
inline constexpr auto ETL_MULTI_LOOP_FILE_ID = mwrap_etl_capture::value_ETL_MULTI_LOOP_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_NOT_CHECKING_EXTRA
inline constexpr auto ETL_NOT_CHECKING_EXTRA = mwrap_etl_capture::value_ETL_NOT_CHECKING_EXTRA;
#endif
#ifdef MWRAP_HAS_ETL_NOT_CHECKING_INDEX_OPERATOR
inline constexpr auto ETL_NOT_CHECKING_INDEX_OPERATOR = mwrap_etl_capture::value_ETL_NOT_CHECKING_INDEX_OPERATOR;
#endif
#ifdef MWRAP_HAS_ETL_NOT_NULL_FILE_ID
inline constexpr auto ETL_NOT_NULL_FILE_ID = mwrap_etl_capture::value_ETL_NOT_NULL_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_20BIT_TYPES
inline constexpr auto ETL_NOT_USING_20BIT_TYPES = mwrap_etl_capture::value_ETL_NOT_USING_20BIT_TYPES;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_64BIT_TYPES
inline constexpr auto ETL_NOT_USING_64BIT_TYPES = mwrap_etl_capture::value_ETL_NOT_USING_64BIT_TYPES;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_8BIT_TYPES
inline constexpr auto ETL_NOT_USING_8BIT_TYPES = mwrap_etl_capture::value_ETL_NOT_USING_8BIT_TYPES;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_CPP11
inline constexpr auto ETL_NOT_USING_CPP11 = mwrap_etl_capture::value_ETL_NOT_USING_CPP11;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_CPP14
inline constexpr auto ETL_NOT_USING_CPP14 = mwrap_etl_capture::value_ETL_NOT_USING_CPP14;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_CPP17
inline constexpr auto ETL_NOT_USING_CPP17 = mwrap_etl_capture::value_ETL_NOT_USING_CPP17;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_CPP20
inline constexpr auto ETL_NOT_USING_CPP20 = mwrap_etl_capture::value_ETL_NOT_USING_CPP20;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_CPP23
inline constexpr auto ETL_NOT_USING_CPP23 = mwrap_etl_capture::value_ETL_NOT_USING_CPP23;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_CPP26
inline constexpr auto ETL_NOT_USING_CPP26 = mwrap_etl_capture::value_ETL_NOT_USING_CPP26;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_EXCEPTIONS
inline constexpr auto ETL_NOT_USING_EXCEPTIONS = mwrap_etl_capture::value_ETL_NOT_USING_EXCEPTIONS;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_FORMAT_FLOATING_POINT
inline constexpr auto ETL_NOT_USING_FORMAT_FLOATING_POINT = mwrap_etl_capture::value_ETL_NOT_USING_FORMAT_FLOATING_POINT;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_FORMAT_LONG_DOUBLE_MATH
inline constexpr auto ETL_NOT_USING_FORMAT_LONG_DOUBLE_MATH = mwrap_etl_capture::value_ETL_NOT_USING_FORMAT_LONG_DOUBLE_MATH;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_LEGACY_VARIANT
inline constexpr auto ETL_NOT_USING_LEGACY_VARIANT = mwrap_etl_capture::value_ETL_NOT_USING_LEGACY_VARIANT;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_LIBC_WCHAR_H
inline constexpr auto ETL_NOT_USING_LIBC_WCHAR_H = mwrap_etl_capture::value_ETL_NOT_USING_LIBC_WCHAR_H;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_STD_MUTEX
inline constexpr auto ETL_NOT_USING_STD_MUTEX = mwrap_etl_capture::value_ETL_NOT_USING_STD_MUTEX;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_STD_OSTREAM
inline constexpr auto ETL_NOT_USING_STD_OSTREAM = mwrap_etl_capture::value_ETL_NOT_USING_STD_OSTREAM;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_STL
inline constexpr auto ETL_NOT_USING_STL = mwrap_etl_capture::value_ETL_NOT_USING_STL;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_STLPORT
inline constexpr auto ETL_NOT_USING_STLPORT = mwrap_etl_capture::value_ETL_NOT_USING_STLPORT;
#endif
#ifdef MWRAP_HAS_ETL_NOT_USING_WIDE_CHARACTERS
inline constexpr auto ETL_NOT_USING_WIDE_CHARACTERS = mwrap_etl_capture::value_ETL_NOT_USING_WIDE_CHARACTERS;
#endif
#ifdef MWRAP_HAS_ETL_NO_LARGE_CHAR_SUPPORT
inline constexpr auto ETL_NO_LARGE_CHAR_SUPPORT = mwrap_etl_capture::value_ETL_NO_LARGE_CHAR_SUPPORT;
#endif
#ifdef MWRAP_HAS_ETL_NO_NULLPTR_SUPPORT
inline constexpr auto ETL_NO_NULLPTR_SUPPORT = mwrap_etl_capture::value_ETL_NO_NULLPTR_SUPPORT;
#endif
#ifdef MWRAP_HAS_ETL_NO_SMALL_CHAR_SUPPORT
inline constexpr auto ETL_NO_SMALL_CHAR_SUPPORT = mwrap_etl_capture::value_ETL_NO_SMALL_CHAR_SUPPORT;
#endif
#ifdef MWRAP_HAS_ETL_NULLPTR
inline constexpr auto ETL_NULLPTR = mwrap_etl_capture::value_ETL_NULLPTR;
#endif
#ifdef MWRAP_HAS_ETL_OBSERVER_FILE_ID
inline constexpr auto ETL_OBSERVER_FILE_ID = mwrap_etl_capture::value_ETL_OBSERVER_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_PLATFORM_16BIT
inline constexpr auto ETL_PLATFORM_16BIT = mwrap_etl_capture::value_ETL_PLATFORM_16BIT;
#endif
#ifdef MWRAP_HAS_ETL_PLATFORM_32BIT
inline constexpr auto ETL_PLATFORM_32BIT = mwrap_etl_capture::value_ETL_PLATFORM_32BIT;
#endif
#ifdef MWRAP_HAS_ETL_PLATFORM_64BIT
inline constexpr auto ETL_PLATFORM_64BIT = mwrap_etl_capture::value_ETL_PLATFORM_64BIT;
#endif
#ifdef MWRAP_HAS_ETL_POOL_CPP03_CODE
inline constexpr auto ETL_POOL_CPP03_CODE = mwrap_etl_capture::value_ETL_POOL_CPP03_CODE;
#endif
#ifdef MWRAP_HAS_ETL_POOL_FILE_ID
inline constexpr auto ETL_POOL_FILE_ID = mwrap_etl_capture::value_ETL_POOL_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_PRIORITY_QUEUE_FILE_ID
inline constexpr auto ETL_PRIORITY_QUEUE_FILE_ID = mwrap_etl_capture::value_ETL_PRIORITY_QUEUE_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_QUEUE_FILE_ID
inline constexpr auto ETL_QUEUE_FILE_ID = mwrap_etl_capture::value_ETL_QUEUE_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_QUEUE_MPMC_MUTEX_FILE_ID
inline constexpr auto ETL_QUEUE_MPMC_MUTEX_FILE_ID = mwrap_etl_capture::value_ETL_QUEUE_MPMC_MUTEX_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_QUEUE_SPSC_ATOMIC_FILE_ID
inline constexpr auto ETL_QUEUE_SPSC_ATOMIC_FILE_ID = mwrap_etl_capture::value_ETL_QUEUE_SPSC_ATOMIC_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_QUEUE_SPSC_ISR_FILE_ID
inline constexpr auto ETL_QUEUE_SPSC_ISR_FILE_ID = mwrap_etl_capture::value_ETL_QUEUE_SPSC_ISR_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_QUEUE_SPSC_LOCKABLE_FILE_ID
inline constexpr auto ETL_QUEUE_SPSC_LOCKABLE_FILE_ID = mwrap_etl_capture::value_ETL_QUEUE_SPSC_LOCKABLE_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_QUEUE_SPSC_LOCKED_FILE_ID
inline constexpr auto ETL_QUEUE_SPSC_LOCKED_FILE_ID = mwrap_etl_capture::value_ETL_QUEUE_SPSC_LOCKED_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_REFERENCE_COUNTED_OBJECT_FILE_ID
inline constexpr auto ETL_REFERENCE_COUNTED_OBJECT_FILE_ID = mwrap_etl_capture::value_ETL_REFERENCE_COUNTED_OBJECT_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_REFERENCE_COUNTER_MESSAGE_POOL_FILE_ID
inline constexpr auto ETL_REFERENCE_COUNTER_MESSAGE_POOL_FILE_ID = mwrap_etl_capture::value_ETL_REFERENCE_COUNTER_MESSAGE_POOL_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_REFERENCE_FLAT_MAP_FILE_ID
inline constexpr auto ETL_REFERENCE_FLAT_MAP_FILE_ID = mwrap_etl_capture::value_ETL_REFERENCE_FLAT_MAP_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_REFERENCE_FLAT_MULTIMAP_FILE_ID
inline constexpr auto ETL_REFERENCE_FLAT_MULTIMAP_FILE_ID = mwrap_etl_capture::value_ETL_REFERENCE_FLAT_MULTIMAP_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_REFERENCE_FLAT_MULTISET_FILE_ID
inline constexpr auto ETL_REFERENCE_FLAT_MULTISET_FILE_ID = mwrap_etl_capture::value_ETL_REFERENCE_FLAT_MULTISET_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_REFERENCE_FLAT_SET_FILE_ID
inline constexpr auto ETL_REFERENCE_FLAT_SET_FILE_ID = mwrap_etl_capture::value_ETL_REFERENCE_FLAT_SET_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_SCHEDULER_FILE_ID
inline constexpr auto ETL_SCHEDULER_FILE_ID = mwrap_etl_capture::value_ETL_SCHEDULER_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_SET_FILE_ID
inline constexpr auto ETL_SET_FILE_ID = mwrap_etl_capture::value_ETL_SET_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_SIGNAL_FILE_ID
inline constexpr auto ETL_SIGNAL_FILE_ID = mwrap_etl_capture::value_ETL_SIGNAL_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_SINGLETON_BASE_FILE_ID
inline constexpr auto ETL_SINGLETON_BASE_FILE_ID = mwrap_etl_capture::value_ETL_SINGLETON_BASE_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_SINGLETON_FILE_ID
inline constexpr auto ETL_SINGLETON_FILE_ID = mwrap_etl_capture::value_ETL_SINGLETON_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_SPAN_FILE_ID
inline constexpr auto ETL_SPAN_FILE_ID = mwrap_etl_capture::value_ETL_SPAN_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_STACK_FILE_ID
inline constexpr auto ETL_STACK_FILE_ID = mwrap_etl_capture::value_ETL_STACK_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_STRING_VIEW_FILE_ID
inline constexpr auto ETL_STRING_VIEW_FILE_ID = mwrap_etl_capture::value_ETL_STRING_VIEW_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_SUCCESSOR_FILE_ID
inline constexpr auto ETL_SUCCESSOR_FILE_ID = mwrap_etl_capture::value_ETL_SUCCESSOR_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_TASK_FILE_ID
inline constexpr auto ETL_TASK_FILE_ID = mwrap_etl_capture::value_ETL_TASK_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_TO_ARITHMETIC_FILE_ID
inline constexpr auto ETL_TO_ARITHMETIC_FILE_ID = mwrap_etl_capture::value_ETL_TO_ARITHMETIC_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_TYPE_LOOKUP_FILE_ID
inline constexpr auto ETL_TYPE_LOOKUP_FILE_ID = mwrap_etl_capture::value_ETL_TYPE_LOOKUP_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_TYPE_SELECT_FILE_ID
inline constexpr auto ETL_TYPE_SELECT_FILE_ID = mwrap_etl_capture::value_ETL_TYPE_SELECT_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_UNALIGNED_TYPE_FILE_ID
inline constexpr auto ETL_UNALIGNED_TYPE_FILE_ID = mwrap_etl_capture::value_ETL_UNALIGNED_TYPE_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_UNORDERED_MAP_FILE_ID
inline constexpr auto ETL_UNORDERED_MAP_FILE_ID = mwrap_etl_capture::value_ETL_UNORDERED_MAP_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_UNORDERED_MULTIMAP_FILE_ID
inline constexpr auto ETL_UNORDERED_MULTIMAP_FILE_ID = mwrap_etl_capture::value_ETL_UNORDERED_MULTIMAP_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_UNORDERED_MULTISET_FILE_ID
inline constexpr auto ETL_UNORDERED_MULTISET_FILE_ID = mwrap_etl_capture::value_ETL_UNORDERED_MULTISET_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_UNORDERED_SET_FILE_ID
inline constexpr auto ETL_UNORDERED_SET_FILE_ID = mwrap_etl_capture::value_ETL_UNORDERED_SET_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_USING_20BIT_TYPES
inline constexpr auto ETL_USING_20BIT_TYPES = mwrap_etl_capture::value_ETL_USING_20BIT_TYPES;
#endif
#ifdef MWRAP_HAS_ETL_USING_64BIT_TYPES
inline constexpr auto ETL_USING_64BIT_TYPES = mwrap_etl_capture::value_ETL_USING_64BIT_TYPES;
#endif
#ifdef MWRAP_HAS_ETL_USING_8BIT_TYPES
inline constexpr auto ETL_USING_8BIT_TYPES = mwrap_etl_capture::value_ETL_USING_8BIT_TYPES;
#endif
#ifdef MWRAP_HAS_ETL_USING_ARM5_COMPILER
inline constexpr auto ETL_USING_ARM5_COMPILER = mwrap_etl_capture::value_ETL_USING_ARM5_COMPILER;
#endif
#ifdef MWRAP_HAS_ETL_USING_ARM6_COMPILER
inline constexpr auto ETL_USING_ARM6_COMPILER = mwrap_etl_capture::value_ETL_USING_ARM6_COMPILER;
#endif
#ifdef MWRAP_HAS_ETL_USING_ARM7_COMPILER
inline constexpr auto ETL_USING_ARM7_COMPILER = mwrap_etl_capture::value_ETL_USING_ARM7_COMPILER;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_BIT_CAST
inline constexpr auto ETL_USING_BUILTIN_BIT_CAST = mwrap_etl_capture::value_ETL_USING_BUILTIN_BIT_CAST;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_BUILTIN_IS_CPP_TRIVIALLY_RELOCATABLE
inline constexpr auto ETL_USING_BUILTIN_BUILTIN_IS_CPP_TRIVIALLY_RELOCATABLE = mwrap_etl_capture::value_ETL_USING_BUILTIN_BUILTIN_IS_CPP_TRIVIALLY_RELOCATABLE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_CONSTANT_P
inline constexpr auto ETL_USING_BUILTIN_CONSTANT_P = mwrap_etl_capture::value_ETL_USING_BUILTIN_CONSTANT_P;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_HAS_TRIVIAL_CONSTRUCTOR
inline constexpr auto ETL_USING_BUILTIN_HAS_TRIVIAL_CONSTRUCTOR = mwrap_etl_capture::value_ETL_USING_BUILTIN_HAS_TRIVIAL_CONSTRUCTOR;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_HAS_TRIVIAL_DESTRUCTOR
inline constexpr auto ETL_USING_BUILTIN_HAS_TRIVIAL_DESTRUCTOR = mwrap_etl_capture::value_ETL_USING_BUILTIN_HAS_TRIVIAL_DESTRUCTOR;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_HAS_UNIQUE_OBJECT_REPRESENTATIONS
inline constexpr auto ETL_USING_BUILTIN_HAS_UNIQUE_OBJECT_REPRESENTATIONS = mwrap_etl_capture::value_ETL_USING_BUILTIN_HAS_UNIQUE_OBJECT_REPRESENTATIONS;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_HAS_VIRTUAL_DESTRUCTOR
inline constexpr auto ETL_USING_BUILTIN_HAS_VIRTUAL_DESTRUCTOR = mwrap_etl_capture::value_ETL_USING_BUILTIN_HAS_VIRTUAL_DESTRUCTOR;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_ABSTRACT
inline constexpr auto ETL_USING_BUILTIN_IS_ABSTRACT = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_ABSTRACT;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_AGGREGATE
inline constexpr auto ETL_USING_BUILTIN_IS_AGGREGATE = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_AGGREGATE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_ASSIGNABLE
inline constexpr auto ETL_USING_BUILTIN_IS_ASSIGNABLE = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_ASSIGNABLE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_CONSTANT_EVALUATED
inline constexpr auto ETL_USING_BUILTIN_IS_CONSTANT_EVALUATED = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_CONSTANT_EVALUATED;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_CONSTRUCTIBLE
inline constexpr auto ETL_USING_BUILTIN_IS_CONSTRUCTIBLE = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_CONSTRUCTIBLE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_DESTRUCTIBLE
inline constexpr auto ETL_USING_BUILTIN_IS_DESTRUCTIBLE = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_DESTRUCTIBLE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_EMPTY
inline constexpr auto ETL_USING_BUILTIN_IS_EMPTY = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_EMPTY;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_FINAL
inline constexpr auto ETL_USING_BUILTIN_IS_FINAL = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_FINAL;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_LAYOUT_COMPATIBLE
inline constexpr auto ETL_USING_BUILTIN_IS_LAYOUT_COMPATIBLE = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_LAYOUT_COMPATIBLE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_NOTHROW_ASSIGNABLE
inline constexpr auto ETL_USING_BUILTIN_IS_NOTHROW_ASSIGNABLE = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_NOTHROW_ASSIGNABLE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_NOTHROW_CONSTRUCTIBLE
inline constexpr auto ETL_USING_BUILTIN_IS_NOTHROW_CONSTRUCTIBLE = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_NOTHROW_CONSTRUCTIBLE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_NOTHROW_DESTRUCTIBLE
inline constexpr auto ETL_USING_BUILTIN_IS_NOTHROW_DESTRUCTIBLE = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_NOTHROW_DESTRUCTIBLE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_POINTER_INTERCONVERTIBLE_BASE_OF
inline constexpr auto ETL_USING_BUILTIN_IS_POINTER_INTERCONVERTIBLE_BASE_OF = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_POINTER_INTERCONVERTIBLE_BASE_OF;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_POLYMORPHIC
inline constexpr auto ETL_USING_BUILTIN_IS_POLYMORPHIC = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_POLYMORPHIC;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_STANDARD_LAYOUT
inline constexpr auto ETL_USING_BUILTIN_IS_STANDARD_LAYOUT = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_STANDARD_LAYOUT;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_TRIVIAL
inline constexpr auto ETL_USING_BUILTIN_IS_TRIVIAL = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_TRIVIAL;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_TRIVIALLY_ASSIGNABLE
inline constexpr auto ETL_USING_BUILTIN_IS_TRIVIALLY_ASSIGNABLE = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_TRIVIALLY_ASSIGNABLE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_TRIVIALLY_CONSTRUCTIBLE
inline constexpr auto ETL_USING_BUILTIN_IS_TRIVIALLY_CONSTRUCTIBLE = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_TRIVIALLY_CONSTRUCTIBLE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_TRIVIALLY_COPYABLE
inline constexpr auto ETL_USING_BUILTIN_IS_TRIVIALLY_COPYABLE = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_TRIVIALLY_COPYABLE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_TRIVIALLY_DESTRUCTIBLE
inline constexpr auto ETL_USING_BUILTIN_IS_TRIVIALLY_DESTRUCTIBLE = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_TRIVIALLY_DESTRUCTIBLE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_TRIVIALLY_RELOCATABLE
inline constexpr auto ETL_USING_BUILTIN_IS_TRIVIALLY_RELOCATABLE = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_TRIVIALLY_RELOCATABLE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_UNION
inline constexpr auto ETL_USING_BUILTIN_IS_UNION = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_UNION;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_IS_VIRTUAL_BASE_OF
inline constexpr auto ETL_USING_BUILTIN_IS_VIRTUAL_BASE_OF = mwrap_etl_capture::value_ETL_USING_BUILTIN_IS_VIRTUAL_BASE_OF;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_MEMCHR
inline constexpr auto ETL_USING_BUILTIN_MEMCHR = mwrap_etl_capture::value_ETL_USING_BUILTIN_MEMCHR;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_MEMCMP
inline constexpr auto ETL_USING_BUILTIN_MEMCMP = mwrap_etl_capture::value_ETL_USING_BUILTIN_MEMCMP;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_MEMCPY
inline constexpr auto ETL_USING_BUILTIN_MEMCPY = mwrap_etl_capture::value_ETL_USING_BUILTIN_MEMCPY;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_MEMMOVE
inline constexpr auto ETL_USING_BUILTIN_MEMMOVE = mwrap_etl_capture::value_ETL_USING_BUILTIN_MEMMOVE;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_MEMSET
inline constexpr auto ETL_USING_BUILTIN_MEMSET = mwrap_etl_capture::value_ETL_USING_BUILTIN_MEMSET;
#endif
#ifdef MWRAP_HAS_ETL_USING_BUILTIN_UNDERLYING_TYPE
inline constexpr auto ETL_USING_BUILTIN_UNDERLYING_TYPE = mwrap_etl_capture::value_ETL_USING_BUILTIN_UNDERLYING_TYPE;
#endif
#ifdef MWRAP_HAS_ETL_USING_CLANG_COMPILER
inline constexpr auto ETL_USING_CLANG_COMPILER = mwrap_etl_capture::value_ETL_USING_CLANG_COMPILER;
#endif
#ifdef MWRAP_HAS_ETL_USING_CPP11
inline constexpr auto ETL_USING_CPP11 = mwrap_etl_capture::value_ETL_USING_CPP11;
#endif
#ifdef MWRAP_HAS_ETL_USING_CPP14
inline constexpr auto ETL_USING_CPP14 = mwrap_etl_capture::value_ETL_USING_CPP14;
#endif
#ifdef MWRAP_HAS_ETL_USING_CPP17
inline constexpr auto ETL_USING_CPP17 = mwrap_etl_capture::value_ETL_USING_CPP17;
#endif
#ifdef MWRAP_HAS_ETL_USING_CPP20
inline constexpr auto ETL_USING_CPP20 = mwrap_etl_capture::value_ETL_USING_CPP20;
#endif
#ifdef MWRAP_HAS_ETL_USING_CPP23
inline constexpr auto ETL_USING_CPP23 = mwrap_etl_capture::value_ETL_USING_CPP23;
#endif
#ifdef MWRAP_HAS_ETL_USING_CPP26
inline constexpr auto ETL_USING_CPP26 = mwrap_etl_capture::value_ETL_USING_CPP26;
#endif
#ifdef MWRAP_HAS_ETL_USING_ETL11_NAMESPACE
inline constexpr auto ETL_USING_ETL11_NAMESPACE = mwrap_etl_capture::value_ETL_USING_ETL11_NAMESPACE;
#endif
#ifdef MWRAP_HAS_ETL_USING_ETL14_NAMESPACE
inline constexpr auto ETL_USING_ETL14_NAMESPACE = mwrap_etl_capture::value_ETL_USING_ETL14_NAMESPACE;
#endif
#ifdef MWRAP_HAS_ETL_USING_ETL17_NAMESPACE
inline constexpr auto ETL_USING_ETL17_NAMESPACE = mwrap_etl_capture::value_ETL_USING_ETL17_NAMESPACE;
#endif
#ifdef MWRAP_HAS_ETL_USING_ETL_NAMESPACE
inline constexpr auto ETL_USING_ETL_NAMESPACE = mwrap_etl_capture::value_ETL_USING_ETL_NAMESPACE;
#endif
#ifdef MWRAP_HAS_ETL_USING_EXCEPTIONS
inline constexpr auto ETL_USING_EXCEPTIONS = mwrap_etl_capture::value_ETL_USING_EXCEPTIONS;
#endif
#ifdef MWRAP_HAS_ETL_USING_FORMAT_FLOATING_POINT
inline constexpr auto ETL_USING_FORMAT_FLOATING_POINT = mwrap_etl_capture::value_ETL_USING_FORMAT_FLOATING_POINT;
#endif
#ifdef MWRAP_HAS_ETL_USING_FORMAT_LONG_DOUBLE_MATH
inline constexpr auto ETL_USING_FORMAT_LONG_DOUBLE_MATH = mwrap_etl_capture::value_ETL_USING_FORMAT_LONG_DOUBLE_MATH;
#endif
#ifdef MWRAP_HAS_ETL_USING_GCC_COMPILER
inline constexpr auto ETL_USING_GCC_COMPILER = mwrap_etl_capture::value_ETL_USING_GCC_COMPILER;
#endif
#ifdef MWRAP_HAS_ETL_USING_GENERIC_COMPILER
inline constexpr auto ETL_USING_GENERIC_COMPILER = mwrap_etl_capture::value_ETL_USING_GENERIC_COMPILER;
#endif
#ifdef MWRAP_HAS_ETL_USING_GREEN_HILLS_COMPILER
inline constexpr auto ETL_USING_GREEN_HILLS_COMPILER = mwrap_etl_capture::value_ETL_USING_GREEN_HILLS_COMPILER;
#endif
#ifdef MWRAP_HAS_ETL_USING_IAR_COMPILER
inline constexpr auto ETL_USING_IAR_COMPILER = mwrap_etl_capture::value_ETL_USING_IAR_COMPILER;
#endif
#ifdef MWRAP_HAS_ETL_USING_INTEL_COMPILER
inline constexpr auto ETL_USING_INTEL_COMPILER = mwrap_etl_capture::value_ETL_USING_INTEL_COMPILER;
#endif
#ifdef MWRAP_HAS_ETL_USING_LEGACY_BITSET
inline constexpr auto ETL_USING_LEGACY_BITSET = mwrap_etl_capture::value_ETL_USING_LEGACY_BITSET;
#endif
#ifdef MWRAP_HAS_ETL_USING_LEGACY_VARIANT
inline constexpr auto ETL_USING_LEGACY_VARIANT = mwrap_etl_capture::value_ETL_USING_LEGACY_VARIANT;
#endif
#ifdef MWRAP_HAS_ETL_USING_LIBC_WCHAR_H
inline constexpr auto ETL_USING_LIBC_WCHAR_H = mwrap_etl_capture::value_ETL_USING_LIBC_WCHAR_H;
#endif
#ifdef MWRAP_HAS_ETL_USING_MICROSOFT_COMPILER
inline constexpr auto ETL_USING_MICROSOFT_COMPILER = mwrap_etl_capture::value_ETL_USING_MICROSOFT_COMPILER;
#endif
#ifdef MWRAP_HAS_ETL_USING_STD11_NAMESPACE
inline constexpr auto ETL_USING_STD11_NAMESPACE = mwrap_etl_capture::value_ETL_USING_STD11_NAMESPACE;
#endif
#ifdef MWRAP_HAS_ETL_USING_STD14_NAMESPACE
inline constexpr auto ETL_USING_STD14_NAMESPACE = mwrap_etl_capture::value_ETL_USING_STD14_NAMESPACE;
#endif
#ifdef MWRAP_HAS_ETL_USING_STD17_NAMESPACE
inline constexpr auto ETL_USING_STD17_NAMESPACE = mwrap_etl_capture::value_ETL_USING_STD17_NAMESPACE;
#endif
#ifdef MWRAP_HAS_ETL_USING_STD_EXCEPTION
inline constexpr auto ETL_USING_STD_EXCEPTION = mwrap_etl_capture::value_ETL_USING_STD_EXCEPTION;
#endif
#ifdef MWRAP_HAS_ETL_USING_STD_MUTEX
inline constexpr auto ETL_USING_STD_MUTEX = mwrap_etl_capture::value_ETL_USING_STD_MUTEX;
#endif
#ifdef MWRAP_HAS_ETL_USING_STD_NAMESPACE
inline constexpr auto ETL_USING_STD_NAMESPACE = mwrap_etl_capture::value_ETL_USING_STD_NAMESPACE;
#endif
#ifdef MWRAP_HAS_ETL_USING_STD_NEW
inline constexpr auto ETL_USING_STD_NEW = mwrap_etl_capture::value_ETL_USING_STD_NEW;
#endif
#ifdef MWRAP_HAS_ETL_USING_STD_OSTREAM
inline constexpr auto ETL_USING_STD_OSTREAM = mwrap_etl_capture::value_ETL_USING_STD_OSTREAM;
#endif
#ifdef MWRAP_HAS_ETL_USING_STL
inline constexpr auto ETL_USING_STL = mwrap_etl_capture::value_ETL_USING_STL;
#endif
#ifdef MWRAP_HAS_ETL_USING_STLPORT
inline constexpr auto ETL_USING_STLPORT = mwrap_etl_capture::value_ETL_USING_STLPORT;
#endif
#ifdef MWRAP_HAS_ETL_USING_TASKING_COMPILER
inline constexpr auto ETL_USING_TASKING_COMPILER = mwrap_etl_capture::value_ETL_USING_TASKING_COMPILER;
#endif
#ifdef MWRAP_HAS_ETL_USING_TEXAS_INSTRUMENTS_COMPILER
inline constexpr auto ETL_USING_TEXAS_INSTRUMENTS_COMPILER = mwrap_etl_capture::value_ETL_USING_TEXAS_INSTRUMENTS_COMPILER;
#endif
#ifdef MWRAP_HAS_ETL_USING_VERBOSE_CHRONO_LITERALS
inline constexpr auto ETL_USING_VERBOSE_CHRONO_LITERALS = mwrap_etl_capture::value_ETL_USING_VERBOSE_CHRONO_LITERALS;
#endif
#ifdef MWRAP_HAS_ETL_USING_WIDE_CHARACTERS
inline constexpr auto ETL_USING_WIDE_CHARACTERS = mwrap_etl_capture::value_ETL_USING_WIDE_CHARACTERS;
#endif
#ifdef MWRAP_HAS_ETL_VARIANT_FILE_ID
inline constexpr auto ETL_VARIANT_FILE_ID = mwrap_etl_capture::value_ETL_VARIANT_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_VARIANT_POOL_FILE_ID
inline constexpr auto ETL_VARIANT_POOL_FILE_ID = mwrap_etl_capture::value_ETL_VARIANT_POOL_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_VECTOR_FILE_ID
inline constexpr auto ETL_VECTOR_FILE_ID = mwrap_etl_capture::value_ETL_VECTOR_FILE_ID;
#endif
#ifdef MWRAP_HAS_ETL_VERSION
inline constexpr auto ETL_VERSION = mwrap_etl_capture::value_ETL_VERSION;
#endif
#ifdef MWRAP_HAS_ETL_VERSION_MAJOR
inline constexpr auto ETL_VERSION_MAJOR = mwrap_etl_capture::value_ETL_VERSION_MAJOR;
#endif
#ifdef MWRAP_HAS_ETL_VERSION_MINOR
inline constexpr auto ETL_VERSION_MINOR = mwrap_etl_capture::value_ETL_VERSION_MINOR;
#endif
#ifdef MWRAP_HAS_ETL_VERSION_PATCH
inline constexpr auto ETL_VERSION_PATCH = mwrap_etl_capture::value_ETL_VERSION_PATCH;
#endif
#ifdef MWRAP_HAS_ETL_VERSION_U16
inline constexpr auto ETL_VERSION_U16 = mwrap_etl_capture::value_ETL_VERSION_U16;
#endif
#ifdef MWRAP_HAS_ETL_VERSION_U32
inline constexpr auto ETL_VERSION_U32 = mwrap_etl_capture::value_ETL_VERSION_U32;
#endif
#ifdef MWRAP_HAS_ETL_VERSION_U8
inline constexpr auto ETL_VERSION_U8 = mwrap_etl_capture::value_ETL_VERSION_U8;
#endif
#ifdef MWRAP_HAS_ETL_VERSION_VALUE
inline constexpr auto ETL_VERSION_VALUE = mwrap_etl_capture::value_ETL_VERSION_VALUE;
#endif
#ifdef MWRAP_HAS_ETL_VERSION_W
inline constexpr auto ETL_VERSION_W = mwrap_etl_capture::value_ETL_VERSION_W;
#endif

}  // namespace mcpplibs::mwrap::etl::macros
