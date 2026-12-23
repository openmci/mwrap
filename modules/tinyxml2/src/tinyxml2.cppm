// mcpplibs.mwrap.tinyxml2 — TinyXML-2 (a DOM XML parser and printer) as a C++ module. Every exported name is the
// upstream entity of namespace tinyxml2, unchanged. The constants tinyxml2.h declares `static const` at global
// scope have internal linkage and cannot be exported: they are declared again in mcpplibs::mwrap::tinyxml2.
module;
#include <tinyxml2.h>

namespace mwrap_tinyxml2_constants {
inline constexpr int major = ::TIXML2_MAJOR_VERSION;
inline constexpr int minor = ::TIXML2_MINOR_VERSION;
inline constexpr int patch = ::TIXML2_PATCH_VERSION;
inline constexpr int max_element_depth = ::TINYXML2_MAX_ELEMENT_DEPTH;
}  // namespace mwrap_tinyxml2_constants

export module mcpplibs.mwrap.tinyxml2;

export import mcpplibs.mwrap.tinyxml2.macros;

export namespace tinyxml2 {
// types
using ::tinyxml2::DynArray;
using ::tinyxml2::MemPool;
using ::tinyxml2::MemPoolT;
using ::tinyxml2::StrPair;
using ::tinyxml2::Whitespace;
using ::tinyxml2::XMLAttribute;
using ::tinyxml2::XMLComment;
using ::tinyxml2::XMLConstHandle;
using ::tinyxml2::XMLDeclaration;
using ::tinyxml2::XMLDocument;
using ::tinyxml2::XMLElement;
using ::tinyxml2::XMLError;
using ::tinyxml2::XMLHandle;
using ::tinyxml2::XMLNode;
using ::tinyxml2::XMLPrinter;
using ::tinyxml2::XMLText;
using ::tinyxml2::XMLUnknown;
using ::tinyxml2::XMLUtil;
using ::tinyxml2::XMLVisitor;
// enumerators
using ::tinyxml2::COLLAPSE_WHITESPACE;
using ::tinyxml2::PEDANTIC_WHITESPACE;
using ::tinyxml2::PRESERVE_WHITESPACE;
using ::tinyxml2::XML_CAN_NOT_CONVERT_TEXT;
using ::tinyxml2::XML_ELEMENT_DEPTH_EXCEEDED;
using ::tinyxml2::XML_ERROR_COUNT;
using ::tinyxml2::XML_ERROR_EMPTY_DOCUMENT;
using ::tinyxml2::XML_ERROR_FILE_COULD_NOT_BE_OPENED;
using ::tinyxml2::XML_ERROR_FILE_NOT_FOUND;
using ::tinyxml2::XML_ERROR_FILE_READ_ERROR;
using ::tinyxml2::XML_ERROR_MISMATCHED_ELEMENT;
using ::tinyxml2::XML_ERROR_PARSING;
using ::tinyxml2::XML_ERROR_PARSING_ATTRIBUTE;
using ::tinyxml2::XML_ERROR_PARSING_CDATA;
using ::tinyxml2::XML_ERROR_PARSING_COMMENT;
using ::tinyxml2::XML_ERROR_PARSING_DECLARATION;
using ::tinyxml2::XML_ERROR_PARSING_ELEMENT;
using ::tinyxml2::XML_ERROR_PARSING_TEXT;
using ::tinyxml2::XML_ERROR_PARSING_UNKNOWN;
using ::tinyxml2::XML_NO_ATTRIBUTE;
using ::tinyxml2::XML_NO_TEXT_NODE;
using ::tinyxml2::XML_SUCCESS;
using ::tinyxml2::XML_WRONG_ATTRIBUTE_TYPE;
}

export namespace mcpplibs::mwrap::tinyxml2 {
inline constexpr int TIXML2_MAJOR_VERSION = mwrap_tinyxml2_constants::major;
inline constexpr int TIXML2_MINOR_VERSION = mwrap_tinyxml2_constants::minor;
inline constexpr int TIXML2_PATCH_VERSION = mwrap_tinyxml2_constants::patch;
inline constexpr int TINYXML2_MAX_ELEMENT_DEPTH = mwrap_tinyxml2_constants::max_element_depth;
}  // namespace mcpplibs::mwrap::tinyxml2
