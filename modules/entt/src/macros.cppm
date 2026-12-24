// mcpplibs.mwrap.entt.macros — the macros of EnTT that are values or types (version, page sizes, identifier
// type), under their original names in mcpplibs::mwrap::entt::macros. The module is built with the defaults.
module;
#include <entt/config/config.h>
#include <entt/config/macro.h>
#include <entt/config/version.h>
#include <entt/container/dense_map.hpp>
#include <entt/container/dense_set.hpp>
#include <entt/container/table.hpp>
#include <entt/core/algorithm.hpp>
#include <entt/core/any.hpp>
#include <entt/core/bit.hpp>
#include <entt/core/compressed_pair.hpp>
#include <entt/core/concepts.hpp>
#include <entt/core/enum.hpp>
#include <entt/core/family.hpp>
#include <entt/core/hashed_string.hpp>
#include <entt/core/ident.hpp>
#include <entt/core/iterator.hpp>
#include <entt/core/memory.hpp>
#include <entt/core/monostate.hpp>
#include <entt/core/ranges.hpp>
#include <entt/core/tuple.hpp>
#include <entt/core/type_info.hpp>
#include <entt/core/type_traits.hpp>
#include <entt/core/utility.hpp>
#include <entt/entity/component.hpp>
#include <entt/entity/entity.hpp>
#include <entt/entity/group.hpp>
#include <entt/entity/handle.hpp>
#include <entt/entity/helper.hpp>
#include <entt/entity/mixin.hpp>
#include <entt/entity/organizer.hpp>
#include <entt/entity/ranges.hpp>
#include <entt/entity/registry.hpp>
#include <entt/entity/runtime_view.hpp>
#include <entt/entity/snapshot.hpp>
#include <entt/entity/sparse_set.hpp>
#include <entt/entity/storage.hpp>
#include <entt/entity/view.hpp>
#include <entt/entt.hpp>
#include <entt/graph/adjacency_matrix.hpp>
#include <entt/graph/dot.hpp>
#include <entt/graph/flow.hpp>
#include <entt/locator/locator.hpp>
#include <entt/meta/adl_pointer.hpp>
#include <entt/meta/container.hpp>
#include <entt/meta/context.hpp>
#include <entt/meta/factory.hpp>
#include <entt/meta/meta.hpp>
#include <entt/meta/node.hpp>
#include <entt/meta/pointer.hpp>
#include <entt/meta/policy.hpp>
#include <entt/meta/range.hpp>
#include <entt/meta/resolve.hpp>
#include <entt/meta/template.hpp>
#include <entt/meta/type_traits.hpp>
#include <entt/meta/utility.hpp>
#include <entt/poly/poly.hpp>
#include <entt/process/process.hpp>
#include <entt/process/scheduler.hpp>
#include <entt/resource/cache.hpp>
#include <entt/resource/loader.hpp>
#include <entt/resource/resource.hpp>
#include <entt/signal/delegate.hpp>
#include <entt/signal/dispatcher.hpp>
#include <entt/signal/emitter.hpp>
#include <entt/signal/sigh.hpp>
#include <entt/stl/algorithm.hpp>
#include <entt/stl/array.hpp>
#include <entt/stl/atomic.hpp>
#include <entt/stl/bit.hpp>
#include <entt/stl/cmath.hpp>
#include <entt/stl/concepts.hpp>
#include <entt/stl/cstddef.hpp>
#include <entt/stl/cstdint.hpp>
#include <entt/stl/functional.hpp>
#include <entt/stl/ios.hpp>
#include <entt/stl/iterator.hpp>
#include <entt/stl/limits.hpp>
#include <entt/stl/memory.hpp>
#include <entt/stl/ostream.hpp>
#include <entt/stl/sstream.hpp>
#include <entt/stl/string.hpp>
#include <entt/stl/string_view.hpp>
#include <entt/stl/tuple.hpp>
#include <entt/stl/type_traits.hpp>
#include <entt/stl/utility.hpp>
#include <entt/stl/vector.hpp>

namespace mwrap_entt_capture {
inline constexpr auto value_ENTT_NONSTD = (ENTT_NONSTD);
inline constexpr auto value_ENTT_PACKED_PAGE = (ENTT_PACKED_PAGE);
inline constexpr auto value_ENTT_SPARSE_PAGE = (ENTT_SPARSE_PAGE);
inline constexpr auto value_ENTT_VERSION = (ENTT_VERSION);
inline constexpr auto value_ENTT_VERSION_MAJOR = (ENTT_VERSION_MAJOR);
inline constexpr auto value_ENTT_VERSION_MINOR = (ENTT_VERSION_MINOR);
inline constexpr auto value_ENTT_VERSION_PATCH = (ENTT_VERSION_PATCH);
// ENTT_ID_TYPE is spelled inside namespace entt; entt::id_type is declared as it.
using id_type_macro = ::entt::id_type;
}  // namespace mwrap_entt_capture

#undef ENTT_ID_TYPE
#undef ENTT_NONSTD
#undef ENTT_PACKED_PAGE
#undef ENTT_SPARSE_PAGE
#undef ENTT_VERSION
#undef ENTT_VERSION_MAJOR
#undef ENTT_VERSION_MINOR
#undef ENTT_VERSION_PATCH

export module mcpplibs.mwrap.entt.macros;

export namespace mcpplibs::mwrap::entt::macros {
using ENTT_ID_TYPE = mwrap_entt_capture::id_type_macro;
inline constexpr auto ENTT_NONSTD = mwrap_entt_capture::value_ENTT_NONSTD;
inline constexpr auto ENTT_PACKED_PAGE = mwrap_entt_capture::value_ENTT_PACKED_PAGE;
inline constexpr auto ENTT_SPARSE_PAGE = mwrap_entt_capture::value_ENTT_SPARSE_PAGE;
inline constexpr auto ENTT_VERSION = mwrap_entt_capture::value_ENTT_VERSION;
inline constexpr auto ENTT_VERSION_MAJOR = mwrap_entt_capture::value_ENTT_VERSION_MAJOR;
inline constexpr auto ENTT_VERSION_MINOR = mwrap_entt_capture::value_ENTT_VERSION_MINOR;
inline constexpr auto ENTT_VERSION_PATCH = mwrap_entt_capture::value_ENTT_VERSION_PATCH;
}  // namespace mcpplibs::mwrap::entt::macros
