// mcpplibs.mwrap.cereal.macros — the version and setting macros of cereal as the module was built, under their original
// names in mcpplibs::mwrap::cereal::macros (a named module cannot export a macro). CEREAL_NVP, CEREAL_REGISTER_TYPE and
// the like are in <mwrap/cereal/macros.hpp>.
module;
#include <cereal/cereal.hpp>
#include <cereal/access.hpp>
#include <cereal/specialize.hpp>
#include <cereal/version.hpp>
#include <cereal/details/helpers.hpp>
#include <cereal/details/traits.hpp>
#include <cereal/details/util.hpp>
#include <cereal/macros.hpp>
#include <cereal/archives/adapters.hpp>
#include <cereal/archives/binary.hpp>
#include <cereal/archives/json.hpp>
#include <cereal/archives/portable_binary.hpp>
#include <cereal/archives/xml.hpp>
#include <cereal/types/array.hpp>
#include <cereal/types/atomic.hpp>
#include <cereal/types/base_class.hpp>
#include <cereal/types/bitset.hpp>
#include <cereal/types/chrono.hpp>
#include <cereal/types/common.hpp>
#include <cereal/types/complex.hpp>
#include <cereal/types/deque.hpp>
#include <cereal/types/forward_list.hpp>
#include <cereal/types/functional.hpp>
#include <cereal/types/list.hpp>
#include <cereal/types/map.hpp>
#include <cereal/types/memory.hpp>
#include <cereal/types/optional.hpp>
#include <cereal/types/polymorphic.hpp>
#include <cereal/types/queue.hpp>
#include <cereal/types/set.hpp>
#include <cereal/types/stack.hpp>
#include <cereal/types/string.hpp>
#include <cereal/types/tuple.hpp>
#include <cereal/types/unordered_map.hpp>
#include <cereal/types/unordered_set.hpp>
#include <cereal/types/utility.hpp>
#include <cereal/types/valarray.hpp>
#include <cereal/types/variant.hpp>
#include <cereal/types/vector.hpp>
#include <cereal/types/concepts/pair_associative_container.hpp>

namespace mwrap_cereal_capture {
inline constexpr auto value_CEREAL_THREAD_SAFE = (CEREAL_THREAD_SAFE);
inline constexpr auto value_CEREAL_VERSION = (CEREAL_VERSION);
inline constexpr auto value_CEREAL_VERSION_MAJOR = (CEREAL_VERSION_MAJOR);
inline constexpr auto value_CEREAL_VERSION_MINOR = (CEREAL_VERSION_MINOR);
inline constexpr auto value_CEREAL_VERSION_PATCH = (CEREAL_VERSION_PATCH);
inline constexpr auto value_CEREAL_XML_STRING_VALUE = (CEREAL_XML_STRING_VALUE);
}  // namespace mwrap_cereal_capture

#undef CEREAL_THREAD_SAFE
#undef CEREAL_VERSION
#undef CEREAL_VERSION_MAJOR
#undef CEREAL_VERSION_MINOR
#undef CEREAL_VERSION_PATCH
#undef CEREAL_XML_STRING_VALUE

export module mcpplibs.mwrap.cereal.macros;

export namespace mcpplibs::mwrap::cereal::macros {
inline constexpr auto CEREAL_THREAD_SAFE = mwrap_cereal_capture::value_CEREAL_THREAD_SAFE;
inline constexpr auto CEREAL_VERSION = mwrap_cereal_capture::value_CEREAL_VERSION;
inline constexpr auto CEREAL_VERSION_MAJOR = mwrap_cereal_capture::value_CEREAL_VERSION_MAJOR;
inline constexpr auto CEREAL_VERSION_MINOR = mwrap_cereal_capture::value_CEREAL_VERSION_MINOR;
inline constexpr auto CEREAL_VERSION_PATCH = mwrap_cereal_capture::value_CEREAL_VERSION_PATCH;
inline constexpr auto CEREAL_XML_STRING_VALUE = mwrap_cereal_capture::value_CEREAL_XML_STRING_VALUE;

}  // namespace mcpplibs::mwrap::cereal::macros
