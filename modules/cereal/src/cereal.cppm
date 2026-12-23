// mcpplibs.mwrap.cereal — cereal (serialization to binary, portable binary, JSON and XML archives; header only), as a
// C++ module. Every exported name is the upstream entity of namespace cereal, unchanged, as tools/surface.py derives it
// (the detail namespaces and the bundled parsers left out). The version macros are in the .macros module, re-exported
// here; the macros that declare or name things are in <mwrap/cereal/macros.hpp>.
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

export module mcpplibs.mwrap.cereal;

export import mcpplibs.mwrap.cereal.macros;

export namespace cereal {
// types
using ::cereal::BinaryData;
using ::cereal::BinaryInputArchive;
using ::cereal::BinaryOutputArchive;
using ::cereal::DeferredData;
using ::cereal::Exception;
using ::cereal::Flags;
using ::cereal::InputArchive;
using ::cereal::JSONInputArchive;
using ::cereal::JSONOutputArchive;
using ::cereal::LoadAndConstruct;
using ::cereal::MapItem;
using ::cereal::NameValuePair;
using ::cereal::OutputArchive;
using ::cereal::PortableBinaryInputArchive;
using ::cereal::PortableBinaryOutputArchive;
using ::cereal::RapidJSONException;
using ::cereal::SizeTag;
using ::cereal::XMLInputArchive;
using ::cereal::XMLOutputArchive;
using ::cereal::access;
using ::cereal::base_class;
using ::cereal::construct;
using ::cereal::size_type;
using ::cereal::specialization;
using ::cereal::specialize;
using ::cereal::virtual_base_class;
// enumerators
using ::cereal::AllowEmptyClassElision;
// functions
using ::cereal::binary_data;
using ::cereal::defer;
using ::cereal::epilogue;
using ::cereal::load;
using ::cereal::load_minimal;
using ::cereal::make_map_item;
using ::cereal::make_nvp;
using ::cereal::make_size_tag;
using ::cereal::prologue;
using ::cereal::save;
using ::cereal::save_minimal;
using ::cereal::serialize;
}

export namespace cereal::traits {
// types
using ::cereal::traits::DisableIf;
using ::cereal::traits::EnableIf;
using ::cereal::traits::TextArchive;
using ::cereal::traits::get_shared_from_this_base;
using ::cereal::traits::has_invalid_input_versioning;
using ::cereal::traits::has_invalid_output_versioning;
using ::cereal::traits::has_load_and_construct;
using ::cereal::traits::has_member_load;
using ::cereal::traits::has_member_load_and_construct;
using ::cereal::traits::has_member_load_minimal;
using ::cereal::traits::has_member_save;
using ::cereal::traits::has_member_save_minimal;
using ::cereal::traits::has_member_serialize;
using ::cereal::traits::has_member_split;
using ::cereal::traits::has_member_versioned_load;
using ::cereal::traits::has_member_versioned_load_and_construct;
using ::cereal::traits::has_member_versioned_load_minimal;
using ::cereal::traits::has_member_versioned_save;
using ::cereal::traits::has_member_versioned_save_minimal;
using ::cereal::traits::has_member_versioned_serialize;
using ::cereal::traits::has_minimal_base_class_serialization;
using ::cereal::traits::has_minimal_input_serialization;
using ::cereal::traits::has_minimal_output_serialization;
using ::cereal::traits::has_non_member_load;
using ::cereal::traits::has_non_member_load_and_construct;
using ::cereal::traits::has_non_member_load_minimal;
using ::cereal::traits::has_non_member_save;
using ::cereal::traits::has_non_member_save_minimal;
using ::cereal::traits::has_non_member_serialize;
using ::cereal::traits::has_non_member_split;
using ::cereal::traits::has_non_member_versioned_load;
using ::cereal::traits::has_non_member_versioned_load_and_construct;
using ::cereal::traits::has_non_member_versioned_load_minimal;
using ::cereal::traits::has_non_member_versioned_save;
using ::cereal::traits::has_non_member_versioned_save_minimal;
using ::cereal::traits::has_non_member_versioned_serialize;
using ::cereal::traits::has_shared_from_this;
using ::cereal::traits::is_default_constructible;
using ::cereal::traits::is_input_serializable;
using ::cereal::traits::is_minimal_type;
using ::cereal::traits::is_output_serializable;
using ::cereal::traits::is_same_archive;
using ::cereal::traits::is_specialized;
using ::cereal::traits::is_specialized_member_load;
using ::cereal::traits::is_specialized_member_load_minimal;
using ::cereal::traits::is_specialized_member_save;
using ::cereal::traits::is_specialized_member_save_minimal;
using ::cereal::traits::is_specialized_member_serialize;
using ::cereal::traits::is_specialized_member_versioned_load;
using ::cereal::traits::is_specialized_member_versioned_load_minimal;
using ::cereal::traits::is_specialized_member_versioned_save;
using ::cereal::traits::is_specialized_member_versioned_save_minimal;
using ::cereal::traits::is_specialized_member_versioned_serialize;
using ::cereal::traits::is_specialized_non_member_load;
using ::cereal::traits::is_specialized_non_member_load_minimal;
using ::cereal::traits::is_specialized_non_member_save;
using ::cereal::traits::is_specialized_non_member_save_minimal;
using ::cereal::traits::is_specialized_non_member_serialize;
using ::cereal::traits::is_specialized_non_member_versioned_load;
using ::cereal::traits::is_specialized_non_member_versioned_load_minimal;
using ::cereal::traits::is_specialized_non_member_versioned_save;
using ::cereal::traits::is_specialized_non_member_versioned_save_minimal;
using ::cereal::traits::is_specialized_non_member_versioned_serialize;
using ::cereal::traits::is_text_archive;
using ::cereal::traits::no;
using ::cereal::traits::strip_minimal;
using ::cereal::traits::yes;
}

// cereal::access befriends these two by their qualified names, in templates instantiated in the importer: Clang finds
// them there only when the module exports them.
export namespace cereal::memory_detail {
using ::cereal::memory_detail::LoadAndConstructLoadWrapper;
}  // namespace cereal::memory_detail
export namespace cereal::boost_variant_detail {
using ::cereal::boost_variant_detail::LoadAndConstructLoadWrapper;
}  // namespace cereal::boost_variant_detail

// cereal::traits::sfinae is `static const` (internal linkage), so it is declared again with upstream's value:
// `cereal::traits::EnableIf<condition> = mcpplibs::mwrap::cereal::sfinae`.
export namespace mcpplibs::mwrap::cereal {
inline constexpr auto sfinae = ::cereal::traits::sfinae;
}  // namespace mcpplibs::mwrap::cereal
