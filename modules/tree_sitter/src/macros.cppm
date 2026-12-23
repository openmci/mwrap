// mcpplibs.mwrap.tree_sitter.macros — the grammar ABI versions of <tree_sitter/api.h> under their original
// names in mcpplibs::mwrap::tree_sitter::macros (a named module cannot export a macro).
module;
#include <tree_sitter/api.h>

namespace mwrap_tree_sitter_capture {
inline constexpr auto value_TREE_SITTER_LANGUAGE_VERSION = (TREE_SITTER_LANGUAGE_VERSION);
inline constexpr auto value_TREE_SITTER_MIN_COMPATIBLE_LANGUAGE_VERSION = (TREE_SITTER_MIN_COMPATIBLE_LANGUAGE_VERSION);
}  // namespace mwrap_tree_sitter_capture

#undef TREE_SITTER_LANGUAGE_VERSION
#undef TREE_SITTER_MIN_COMPATIBLE_LANGUAGE_VERSION

export module mcpplibs.mwrap.tree_sitter.macros;

export namespace mcpplibs::mwrap::tree_sitter::macros {
inline constexpr auto TREE_SITTER_LANGUAGE_VERSION = mwrap_tree_sitter_capture::value_TREE_SITTER_LANGUAGE_VERSION;
inline constexpr auto TREE_SITTER_MIN_COMPATIBLE_LANGUAGE_VERSION = mwrap_tree_sitter_capture::value_TREE_SITTER_MIN_COMPATIBLE_LANGUAGE_VERSION;
}  // namespace mcpplibs::mwrap::tree_sitter::macros
