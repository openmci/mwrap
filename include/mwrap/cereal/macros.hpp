// <mwrap/cereal/macros.hpp> --- the macros of cereal that a named module cannot give: CEREAL_NVP, CEREAL_CLASS_VERSION,
// CEREAL_REGISTER_TYPE and their kin. Include this header before `import mcpplibs.mwrap.cereal;`. They are upstream's own
// definitions, with the archives, so that a registered polymorphic type is bound to each of them.
// kept: CEREAL_NVP CEREAL_NVP_ CEREAL_CLASS_VERSION CEREAL_REGISTER_TYPE CEREAL_REGISTER_TYPE_WITH_NAME
// kept: CEREAL_REGISTER_POLYMORPHIC_RELATION CEREAL_REGISTER_ARCHIVE CEREAL_REGISTER_DYNAMIC_INIT CEREAL_FORCE_DYNAMIC_INIT
// kept: CEREAL_SETUP_ARCHIVE_TRAITS CEREAL_SPECIALIZE_FOR_ARCHIVE CEREAL_SPECIALIZE_FOR_ALL_ARCHIVES CEREAL_ARCHIVE_RESTRICT
#ifndef MWRAP_CEREAL_MACROS_HPP
#define MWRAP_CEREAL_MACROS_HPP

#include <cereal/archives/binary.hpp>
#include <cereal/archives/json.hpp>
#include <cereal/archives/portable_binary.hpp>
#include <cereal/archives/xml.hpp>
#include <cereal/cereal.hpp>
#include <cereal/types/polymorphic.hpp>

#endif  // MWRAP_CEREAL_MACROS_HPP
