// mcpplibs.mwrap.lexbor.macros — the macros of lexbor's headers that are values, casts or computations, under
// their original names in mcpplibs::mwrap::lexbor::macros (a named module cannot export a macro).
module;
#include <climits>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <lexbor/core/array.h>
#include <lexbor/core/array_obj.h>
#include <lexbor/core/avl.h>
#include <lexbor/core/base.h>
#include <lexbor/core/bst.h>
#include <lexbor/core/bst_map.h>
#include <lexbor/core/conv.h>
#include <lexbor/core/core.h>
#include <lexbor/core/def.h>
#include <lexbor/core/diyfp.h>
#include <lexbor/core/dobject.h>
#include <lexbor/core/dtoa.h>
#include <lexbor/core/fs.h>
#include <lexbor/core/hash.h>
#include <lexbor/core/in.h>
#include <lexbor/core/lexbor.h>
#include <lexbor/core/mem.h>
#include <lexbor/core/mraw.h>
#include <lexbor/core/perf.h>
#include <lexbor/core/plog.h>
#include <lexbor/core/print.h>
#include <lexbor/core/sbst.h>
#include <lexbor/core/serialize.h>
#include <lexbor/core/shs.h>
#include <lexbor/core/str.h>
#include <lexbor/core/strtod.h>
#include <lexbor/core/types.h>
#include <lexbor/core/utils.h>
#include <lexbor/css/at_rule.h>
#include <lexbor/css/at_rule/const.h>
#include <lexbor/css/at_rule/state.h>
#include <lexbor/css/base.h>
#include <lexbor/css/blank.h>
#include <lexbor/css/css.h>
#include <lexbor/css/declaration.h>
#include <lexbor/css/log.h>
#include <lexbor/css/parser.h>
#include <lexbor/css/property.h>
#include <lexbor/css/property/const.h>
#include <lexbor/css/property/state.h>
#include <lexbor/css/property/types.h>
#include <lexbor/css/rule.h>
#include <lexbor/css/selectors/base.h>
#include <lexbor/css/selectors/pseudo.h>
#include <lexbor/css/selectors/pseudo_const.h>
#include <lexbor/css/selectors/pseudo_state.h>
#include <lexbor/css/selectors/selector.h>
#include <lexbor/css/selectors/selectors.h>
#include <lexbor/css/selectors/state.h>
#include <lexbor/css/state.h>
#include <lexbor/css/stylesheet.h>
#include <lexbor/css/syntax/anb.h>
#include <lexbor/css/syntax/base.h>
#include <lexbor/css/syntax/parser.h>
#include <lexbor/css/syntax/state.h>
#include <lexbor/css/syntax/syntax.h>
#include <lexbor/css/syntax/token.h>
#include <lexbor/css/syntax/tokenizer.h>
#include <lexbor/css/syntax/tokenizer/error.h>
#include <lexbor/css/unit.h>
#include <lexbor/css/unit/const.h>
#include <lexbor/css/value.h>
#include <lexbor/css/value/const.h>
#include <lexbor/dom/base.h>
#include <lexbor/dom/collection.h>
#include <lexbor/dom/dom.h>
#include <lexbor/dom/exception.h>
#include <lexbor/dom/interface.h>
#include <lexbor/dom/interfaces/attr.h>
#include <lexbor/dom/interfaces/attr_const.h>
#include <lexbor/dom/interfaces/cdata_section.h>
#include <lexbor/dom/interfaces/character_data.h>
#include <lexbor/dom/interfaces/comment.h>
#include <lexbor/dom/interfaces/document.h>
#include <lexbor/dom/interfaces/document_fragment.h>
#include <lexbor/dom/interfaces/document_type.h>
#include <lexbor/dom/interfaces/element.h>
#include <lexbor/dom/interfaces/event_target.h>
#include <lexbor/dom/interfaces/node.h>
#include <lexbor/dom/interfaces/processing_instruction.h>
#include <lexbor/dom/interfaces/shadow_root.h>
#include <lexbor/dom/interfaces/text.h>
#include <lexbor/encoding/base.h>
#include <lexbor/encoding/const.h>
#include <lexbor/encoding/decode.h>
#include <lexbor/encoding/encode.h>
#include <lexbor/encoding/encoding.h>
#include <lexbor/encoding/multi.h>
#include <lexbor/encoding/range.h>
#include <lexbor/encoding/single.h>
#include <lexbor/engine/base.h>
#include <lexbor/engine/engine.h>
#include <lexbor/html/attribute_steps.h>
#include <lexbor/html/base.h>
#include <lexbor/html/common.h>
#include <lexbor/html/element_steps.h>
#include <lexbor/html/encoding.h>
#include <lexbor/html/html.h>
#include <lexbor/html/interface.h>
#include <lexbor/html/interfaces/anchor_element.h>
#include <lexbor/html/interfaces/area_element.h>
#include <lexbor/html/interfaces/audio_element.h>
#include <lexbor/html/interfaces/base_element.h>
#include <lexbor/html/interfaces/body_element.h>
#include <lexbor/html/interfaces/br_element.h>
#include <lexbor/html/interfaces/button_element.h>
#include <lexbor/html/interfaces/canvas_element.h>
#include <lexbor/html/interfaces/d_list_element.h>
#include <lexbor/html/interfaces/data_element.h>
#include <lexbor/html/interfaces/data_list_element.h>
#include <lexbor/html/interfaces/details_element.h>
#include <lexbor/html/interfaces/dialog_element.h>
#include <lexbor/html/interfaces/directory_element.h>
#include <lexbor/html/interfaces/div_element.h>
#include <lexbor/html/interfaces/document.h>
#include <lexbor/html/interfaces/element.h>
#include <lexbor/html/interfaces/embed_element.h>
#include <lexbor/html/interfaces/field_set_element.h>
#include <lexbor/html/interfaces/font_element.h>
#include <lexbor/html/interfaces/form_element.h>
#include <lexbor/html/interfaces/frame_element.h>
#include <lexbor/html/interfaces/frame_set_element.h>
#include <lexbor/html/interfaces/head_element.h>
#include <lexbor/html/interfaces/heading_element.h>
#include <lexbor/html/interfaces/hr_element.h>
#include <lexbor/html/interfaces/html_element.h>
#include <lexbor/html/interfaces/iframe_element.h>
#include <lexbor/html/interfaces/image_element.h>
#include <lexbor/html/interfaces/input_element.h>
#include <lexbor/html/interfaces/label_element.h>
#include <lexbor/html/interfaces/legend_element.h>
#include <lexbor/html/interfaces/li_element.h>
#include <lexbor/html/interfaces/link_element.h>
#include <lexbor/html/interfaces/map_element.h>
#include <lexbor/html/interfaces/marquee_element.h>
#include <lexbor/html/interfaces/media_element.h>
#include <lexbor/html/interfaces/menu_element.h>
#include <lexbor/html/interfaces/meta_element.h>
#include <lexbor/html/interfaces/meter_element.h>
#include <lexbor/html/interfaces/mod_element.h>
#include <lexbor/html/interfaces/o_list_element.h>
#include <lexbor/html/interfaces/object_element.h>
#include <lexbor/html/interfaces/opt_group_element.h>
#include <lexbor/html/interfaces/option_element.h>
#include <lexbor/html/interfaces/output_element.h>
#include <lexbor/html/interfaces/paragraph_element.h>
#include <lexbor/html/interfaces/param_element.h>
#include <lexbor/html/interfaces/picture_element.h>
#include <lexbor/html/interfaces/pre_element.h>
#include <lexbor/html/interfaces/progress_element.h>
#include <lexbor/html/interfaces/quote_element.h>
#include <lexbor/html/interfaces/script_element.h>
#include <lexbor/html/interfaces/search_element.h>
#include <lexbor/html/interfaces/select_element.h>
#include <lexbor/html/interfaces/selectedcontent_element.h>
#include <lexbor/html/interfaces/slot_element.h>
#include <lexbor/html/interfaces/source_element.h>
#include <lexbor/html/interfaces/span_element.h>
#include <lexbor/html/interfaces/style_element.h>
#include <lexbor/html/interfaces/table_caption_element.h>
#include <lexbor/html/interfaces/table_cell_element.h>
#include <lexbor/html/interfaces/table_col_element.h>
#include <lexbor/html/interfaces/table_element.h>
#include <lexbor/html/interfaces/table_row_element.h>
#include <lexbor/html/interfaces/table_section_element.h>
#include <lexbor/html/interfaces/template_element.h>
#include <lexbor/html/interfaces/text_area_element.h>
#include <lexbor/html/interfaces/time_element.h>
#include <lexbor/html/interfaces/title_element.h>
#include <lexbor/html/interfaces/track_element.h>
#include <lexbor/html/interfaces/u_list_element.h>
#include <lexbor/html/interfaces/unknown_element.h>
#include <lexbor/html/interfaces/video_element.h>
#include <lexbor/html/interfaces/window.h>
#include <lexbor/html/node.h>
#include <lexbor/html/parser.h>
#include <lexbor/html/serialize.h>
#include <lexbor/html/serialize_ext.h>
#include <lexbor/html/tag.h>
#include <lexbor/html/token.h>
#include <lexbor/html/token_attr.h>
#include <lexbor/html/tokenizer.h>
#include <lexbor/html/tokenizer/error.h>
#include <lexbor/html/tokenizer/state.h>
#include <lexbor/html/tokenizer/state_comment.h>
#include <lexbor/html/tokenizer/state_doctype.h>
#include <lexbor/html/tokenizer/state_rawtext.h>
#include <lexbor/html/tokenizer/state_rcdata.h>
#include <lexbor/html/tokenizer/state_script.h>
#include <lexbor/html/tree.h>
#include <lexbor/html/tree/active_formatting.h>
#include <lexbor/html/tree/error.h>
#include <lexbor/html/tree/insertion_mode.h>
#include <lexbor/html/tree/open_elements.h>
#include <lexbor/html/tree/template_insertion.h>
#include <lexbor/ns/base.h>
#include <lexbor/ns/const.h>
#include <lexbor/ns/ns.h>
#include <lexbor/punycode/base.h>
#include <lexbor/punycode/punycode.h>
#include <lexbor/selectors/base.h>
#include <lexbor/selectors/selectors.h>
#include <lexbor/style/attribute_steps.h>
#include <lexbor/style/base.h>
#include <lexbor/style/dom/interfaces/document.h>
#include <lexbor/style/dom/interfaces/element.h>
#include <lexbor/style/element_steps.h>
#include <lexbor/style/html/interfaces/document.h>
#include <lexbor/style/html/interfaces/element.h>
#include <lexbor/style/html/interfaces/option_element.h>
#include <lexbor/style/html/interfaces/style_element.h>
#include <lexbor/style/style.h>
#include <lexbor/tag/base.h>
#include <lexbor/tag/const.h>
#include <lexbor/tag/tag.h>
#include <lexbor/unicode/base.h>
#include <lexbor/unicode/idna.h>
#include <lexbor/unicode/unicode.h>
#include <lexbor/url/base.h>
#include <lexbor/url/url.h>
#include <lexbor/utils/base.h>
#include <lexbor/utils/http.h>
#include <lexbor/utils/utils.h>
#include <lexbor/utils/warc.h>

namespace mwrap_lexbor_capture {
inline constexpr auto value_LEXBOR_DBL_EXPONENT_BIAS = (LEXBOR_DBL_EXPONENT_BIAS);
inline constexpr auto value_LEXBOR_DBL_EXPONENT_DENORMAL = (LEXBOR_DBL_EXPONENT_DENORMAL);
inline constexpr auto value_LEXBOR_DBL_EXPONENT_MASK = (LEXBOR_DBL_EXPONENT_MASK);
inline constexpr auto value_LEXBOR_DBL_EXPONENT_MAX = (LEXBOR_DBL_EXPONENT_MAX);
inline constexpr auto value_LEXBOR_DBL_EXPONENT_MIN = (LEXBOR_DBL_EXPONENT_MIN);
inline constexpr auto value_LEXBOR_DBL_HIDDEN_BIT = (LEXBOR_DBL_HIDDEN_BIT);
inline constexpr auto value_LEXBOR_DBL_SIGNIFICAND_MASK = (LEXBOR_DBL_SIGNIFICAND_MASK);
inline constexpr auto value_LEXBOR_DBL_SIGNIFICAND_SIZE = (LEXBOR_DBL_SIGNIFICAND_SIZE);
inline constexpr auto value_LEXBOR_DECIMAL_EXPONENT_DIST = (LEXBOR_DECIMAL_EXPONENT_DIST);
inline constexpr auto value_LEXBOR_DECIMAL_EXPONENT_MAX = (LEXBOR_DECIMAL_EXPONENT_MAX);
inline constexpr auto value_LEXBOR_DECIMAL_EXPONENT_MIN = (LEXBOR_DECIMAL_EXPONENT_MIN);
inline constexpr auto value_LEXBOR_DECIMAL_EXPONENT_OFF = (LEXBOR_DECIMAL_EXPONENT_OFF);
inline constexpr auto value_LEXBOR_DIYFP_SIGNIFICAND_SIZE = (LEXBOR_DIYFP_SIGNIFICAND_SIZE);
inline constexpr auto value_LEXBOR_FORMAT_Z = (LEXBOR_FORMAT_Z);
inline constexpr auto value_LEXBOR_HASH_SHORT_SIZE = (LEXBOR_HASH_SHORT_SIZE);
inline constexpr auto value_LEXBOR_HASH_TABLE_MIN_SIZE = (LEXBOR_HASH_TABLE_MIN_SIZE);
inline constexpr auto value_LEXBOR_MEM_ALIGN_STEP = (LEXBOR_MEM_ALIGN_STEP);
inline constexpr auto value_LEXBOR_PUNYCODE_VERSION_STRING = (LEXBOR_PUNYCODE_VERSION_STRING);
inline constexpr auto value_LEXBOR_SIGNIFICAND_SHIFT = (LEXBOR_SIGNIFICAND_SHIFT);
inline constexpr auto value_LEXBOR_SIGNIFICAND_SIZE = (LEXBOR_SIGNIFICAND_SIZE);
inline constexpr auto value_LEXBOR_STR_RES_MAP_CHAR_A_Z_a_z = (LEXBOR_STR_RES_MAP_CHAR_A_Z_a_z);
inline constexpr auto value_LEXBOR_STR_RES_MAP_CHAR_OTHER = (LEXBOR_STR_RES_MAP_CHAR_OTHER);
inline constexpr auto value_LEXBOR_STR_RES_MAP_CHAR_WHITESPACE = (LEXBOR_STR_RES_MAP_CHAR_WHITESPACE);
inline constexpr auto value_LEXBOR_STR_RES_SLIP = (LEXBOR_STR_RES_SLIP);
inline constexpr auto value_LEXBOR_VERSION_MAJOR = (LEXBOR_VERSION_MAJOR);
inline constexpr auto value_LEXBOR_VERSION_MINOR = (LEXBOR_VERSION_MINOR);
inline constexpr auto value_LEXBOR_VERSION_PATCH = (LEXBOR_VERSION_PATCH);
inline constexpr auto value_LEXBOR_VERSION_STRING = (LEXBOR_VERSION_STRING);
inline constexpr auto value_LXB_CSS_SELECTORS_VERSION_MAJOR = (LXB_CSS_SELECTORS_VERSION_MAJOR);
inline constexpr auto value_LXB_CSS_SELECTORS_VERSION_MINOR = (LXB_CSS_SELECTORS_VERSION_MINOR);
inline constexpr auto value_LXB_CSS_SELECTORS_VERSION_PATCH = (LXB_CSS_SELECTORS_VERSION_PATCH);
inline constexpr auto value_LXB_CSS_SELECTORS_VERSION_STRING = (LXB_CSS_SELECTORS_VERSION_STRING);
inline constexpr auto value_LXB_CSS_SELECTOR_SPECIFICITY_MASK = (LXB_CSS_SELECTOR_SPECIFICITY_MASK);
inline constexpr auto value_LXB_CSS_SELECTOR_SP_A_MAX = (LXB_CSS_SELECTOR_SP_A_MAX);
inline constexpr auto value_LXB_CSS_SELECTOR_SP_B_MAX = (LXB_CSS_SELECTOR_SP_B_MAX);
inline constexpr auto value_LXB_CSS_SELECTOR_SP_C_MAX = (LXB_CSS_SELECTOR_SP_C_MAX);
inline constexpr auto value_LXB_CSS_SELECTOR_SP_S_MAX = (LXB_CSS_SELECTOR_SP_S_MAX);
inline constexpr auto value_LXB_CSS_SYNTAX_VERSION_MAJOR = (LXB_CSS_SYNTAX_VERSION_MAJOR);
inline constexpr auto value_LXB_CSS_SYNTAX_VERSION_MINOR = (LXB_CSS_SYNTAX_VERSION_MINOR);
inline constexpr auto value_LXB_CSS_SYNTAX_VERSION_PATCH = (LXB_CSS_SYNTAX_VERSION_PATCH);
inline constexpr auto value_LXB_CSS_SYNTAX_VERSION_STRING = (LXB_CSS_SYNTAX_VERSION_STRING);
inline constexpr auto value_LXB_CSS_VERSION_MAJOR = (LXB_CSS_VERSION_MAJOR);
inline constexpr auto value_LXB_CSS_VERSION_MINOR = (LXB_CSS_VERSION_MINOR);
inline constexpr auto value_LXB_CSS_VERSION_PATCH = (LXB_CSS_VERSION_PATCH);
inline constexpr auto value_LXB_CSS_VERSION_STRING = (LXB_CSS_VERSION_STRING);
inline constexpr auto value_LXB_DOM_VERSION_MAJOR = (LXB_DOM_VERSION_MAJOR);
inline constexpr auto value_LXB_DOM_VERSION_MINOR = (LXB_DOM_VERSION_MINOR);
inline constexpr auto value_LXB_DOM_VERSION_PATCH = (LXB_DOM_VERSION_PATCH);
inline constexpr auto value_LXB_DOM_VERSION_STRING = (LXB_DOM_VERSION_STRING);
inline constexpr auto value_LXB_ENCODING_RANGE_INDEX_GB18030_SIZE = (LXB_ENCODING_RANGE_INDEX_GB18030_SIZE);
inline constexpr auto value_LXB_ENCODING_REPLACEMENT_BUFFER_LEN = (LXB_ENCODING_REPLACEMENT_BUFFER_LEN);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_IBM866_SIZE = (LXB_ENCODING_SINGLE_HASH_IBM866_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_ISO_8859_10_SIZE = (LXB_ENCODING_SINGLE_HASH_ISO_8859_10_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_ISO_8859_13_SIZE = (LXB_ENCODING_SINGLE_HASH_ISO_8859_13_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_ISO_8859_14_SIZE = (LXB_ENCODING_SINGLE_HASH_ISO_8859_14_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_ISO_8859_15_SIZE = (LXB_ENCODING_SINGLE_HASH_ISO_8859_15_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_ISO_8859_16_SIZE = (LXB_ENCODING_SINGLE_HASH_ISO_8859_16_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_ISO_8859_2_SIZE = (LXB_ENCODING_SINGLE_HASH_ISO_8859_2_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_ISO_8859_3_SIZE = (LXB_ENCODING_SINGLE_HASH_ISO_8859_3_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_ISO_8859_4_SIZE = (LXB_ENCODING_SINGLE_HASH_ISO_8859_4_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_ISO_8859_5_SIZE = (LXB_ENCODING_SINGLE_HASH_ISO_8859_5_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_ISO_8859_6_SIZE = (LXB_ENCODING_SINGLE_HASH_ISO_8859_6_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_ISO_8859_7_SIZE = (LXB_ENCODING_SINGLE_HASH_ISO_8859_7_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_ISO_8859_8_SIZE = (LXB_ENCODING_SINGLE_HASH_ISO_8859_8_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_KOI8_R_SIZE = (LXB_ENCODING_SINGLE_HASH_KOI8_R_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_KOI8_U_SIZE = (LXB_ENCODING_SINGLE_HASH_KOI8_U_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_MACINTOSH_SIZE = (LXB_ENCODING_SINGLE_HASH_MACINTOSH_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1250_SIZE = (LXB_ENCODING_SINGLE_HASH_WINDOWS_1250_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1251_SIZE = (LXB_ENCODING_SINGLE_HASH_WINDOWS_1251_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1252_SIZE = (LXB_ENCODING_SINGLE_HASH_WINDOWS_1252_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1253_SIZE = (LXB_ENCODING_SINGLE_HASH_WINDOWS_1253_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1254_SIZE = (LXB_ENCODING_SINGLE_HASH_WINDOWS_1254_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1255_SIZE = (LXB_ENCODING_SINGLE_HASH_WINDOWS_1255_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1256_SIZE = (LXB_ENCODING_SINGLE_HASH_WINDOWS_1256_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1257_SIZE = (LXB_ENCODING_SINGLE_HASH_WINDOWS_1257_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1258_SIZE = (LXB_ENCODING_SINGLE_HASH_WINDOWS_1258_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_WINDOWS_874_SIZE = (LXB_ENCODING_SINGLE_HASH_WINDOWS_874_SIZE);
inline constexpr auto value_LXB_ENCODING_SINGLE_HASH_X_MAC_CYRILLIC_SIZE = (LXB_ENCODING_SINGLE_HASH_X_MAC_CYRILLIC_SIZE);
inline constexpr auto value_LXB_ENCODING_VERSION_MAJOR = (LXB_ENCODING_VERSION_MAJOR);
inline constexpr auto value_LXB_ENCODING_VERSION_MINOR = (LXB_ENCODING_VERSION_MINOR);
inline constexpr auto value_LXB_ENCODING_VERSION_PATCH = (LXB_ENCODING_VERSION_PATCH);
inline constexpr auto value_LXB_ENCODING_VERSION_STRING = (LXB_ENCODING_VERSION_STRING);
inline constexpr auto value_LXB_ENGINE_VERSION_MAJOR = (LXB_ENGINE_VERSION_MAJOR);
inline constexpr auto value_LXB_ENGINE_VERSION_MINOR = (LXB_ENGINE_VERSION_MINOR);
inline constexpr auto value_LXB_ENGINE_VERSION_PATCH = (LXB_ENGINE_VERSION_PATCH);
inline constexpr auto value_LXB_ENGINE_VERSION_STRING = (LXB_ENGINE_VERSION_STRING);
inline constexpr auto value_LXB_HTML_VERSION_MAJOR = (LXB_HTML_VERSION_MAJOR);
inline constexpr auto value_LXB_HTML_VERSION_MINOR = (LXB_HTML_VERSION_MINOR);
inline constexpr auto value_LXB_HTML_VERSION_PATCH = (LXB_HTML_VERSION_PATCH);
inline constexpr auto value_LXB_HTML_VERSION_STRING = (LXB_HTML_VERSION_STRING);
inline constexpr auto value_LXB_NS_CONST_VERSION = (LXB_NS_CONST_VERSION);
inline constexpr auto value_LXB_NS_VERSION_MAJOR = (LXB_NS_VERSION_MAJOR);
inline constexpr auto value_LXB_NS_VERSION_MINOR = (LXB_NS_VERSION_MINOR);
inline constexpr auto value_LXB_NS_VERSION_PATCH = (LXB_NS_VERSION_PATCH);
inline constexpr auto value_LXB_NS_VERSION_STRING = (LXB_NS_VERSION_STRING);
inline constexpr auto value_LXB_PRINT_ERROR = (LXB_PRINT_ERROR);
inline constexpr auto value_LXB_PUNYCODE_VERSION_MAJOR = (LXB_PUNYCODE_VERSION_MAJOR);
inline constexpr auto value_LXB_PUNYCODE_VERSION_MINOR = (LXB_PUNYCODE_VERSION_MINOR);
inline constexpr auto value_LXB_PUNYCODE_VERSION_PATCH = (LXB_PUNYCODE_VERSION_PATCH);
inline constexpr auto value_LXB_SELECTORS_VERSION_MAJOR = (LXB_SELECTORS_VERSION_MAJOR);
inline constexpr auto value_LXB_SELECTORS_VERSION_MINOR = (LXB_SELECTORS_VERSION_MINOR);
inline constexpr auto value_LXB_SELECTORS_VERSION_PATCH = (LXB_SELECTORS_VERSION_PATCH);
inline constexpr auto value_LXB_SELECTORS_VERSION_STRING = (LXB_SELECTORS_VERSION_STRING);
inline constexpr auto value_LXB_STYLE_VERSION_MAJOR = (LXB_STYLE_VERSION_MAJOR);
inline constexpr auto value_LXB_STYLE_VERSION_MINOR = (LXB_STYLE_VERSION_MINOR);
inline constexpr auto value_LXB_STYLE_VERSION_PATCH = (LXB_STYLE_VERSION_PATCH);
inline constexpr auto value_LXB_STYLE_VERSION_STRING = (LXB_STYLE_VERSION_STRING);
inline constexpr auto value_LXB_TAG_CONST_VERSION = (LXB_TAG_CONST_VERSION);
inline constexpr auto value_LXB_TAG_VERSION_MAJOR = (LXB_TAG_VERSION_MAJOR);
inline constexpr auto value_LXB_TAG_VERSION_MINOR = (LXB_TAG_VERSION_MINOR);
inline constexpr auto value_LXB_TAG_VERSION_PATCH = (LXB_TAG_VERSION_PATCH);
inline constexpr auto value_LXB_TAG_VERSION_STRING = (LXB_TAG_VERSION_STRING);
inline constexpr auto value_LXB_UNICODE_CANONICAL_SEPARATELY = (LXB_UNICODE_CANONICAL_SEPARATELY);
inline constexpr auto value_LXB_UNICODE_VERSION_MAJOR = (LXB_UNICODE_VERSION_MAJOR);
inline constexpr auto value_LXB_UNICODE_VERSION_MINOR = (LXB_UNICODE_VERSION_MINOR);
inline constexpr auto value_LXB_UNICODE_VERSION_PATCH = (LXB_UNICODE_VERSION_PATCH);
inline constexpr auto value_LXB_UNICODE_VERSION_STRING = (LXB_UNICODE_VERSION_STRING);
inline constexpr auto value_LXB_URL_VERSION_MAJOR = (LXB_URL_VERSION_MAJOR);
inline constexpr auto value_LXB_URL_VERSION_MINOR = (LXB_URL_VERSION_MINOR);
inline constexpr auto value_LXB_URL_VERSION_PATCH = (LXB_URL_VERSION_PATCH);
inline constexpr auto value_LXB_URL_VERSION_STRING = (LXB_URL_VERSION_STRING);
inline constexpr auto value_LXB_UTILS_VERSION_MAJOR = (LXB_UTILS_VERSION_MAJOR);
inline constexpr auto value_LXB_UTILS_VERSION_MINOR = (LXB_UTILS_VERSION_MINOR);
inline constexpr auto value_LXB_UTILS_VERSION_PATCH = (LXB_UTILS_VERSION_PATCH);
inline constexpr auto value_LXB_UTILS_VERSION_STRING = (LXB_UTILS_VERSION_STRING);
}  // namespace mwrap_lexbor_capture

#undef LEXBOR_DBL_EXPONENT_BIAS
#undef LEXBOR_DBL_EXPONENT_DENORMAL
#undef LEXBOR_DBL_EXPONENT_MASK
#undef LEXBOR_DBL_EXPONENT_MAX
#undef LEXBOR_DBL_EXPONENT_MIN
#undef LEXBOR_DBL_HIDDEN_BIT
#undef LEXBOR_DBL_SIGNIFICAND_MASK
#undef LEXBOR_DBL_SIGNIFICAND_SIZE
#undef LEXBOR_DECIMAL_EXPONENT_DIST
#undef LEXBOR_DECIMAL_EXPONENT_MAX
#undef LEXBOR_DECIMAL_EXPONENT_MIN
#undef LEXBOR_DECIMAL_EXPONENT_OFF
#undef LEXBOR_DIYFP_SIGNIFICAND_SIZE
#undef LEXBOR_FORMAT_Z
#undef LEXBOR_HASH_SHORT_SIZE
#undef LEXBOR_HASH_TABLE_MIN_SIZE
#undef LEXBOR_MEM_ALIGN_STEP
#undef LEXBOR_PUNYCODE_VERSION_STRING
#undef LEXBOR_SIGNIFICAND_SHIFT
#undef LEXBOR_SIGNIFICAND_SIZE
#undef LEXBOR_STR_RES_MAP_CHAR_A_Z_a_z
#undef LEXBOR_STR_RES_MAP_CHAR_OTHER
#undef LEXBOR_STR_RES_MAP_CHAR_WHITESPACE
#undef LEXBOR_STR_RES_SLIP
#undef LEXBOR_VERSION_MAJOR
#undef LEXBOR_VERSION_MINOR
#undef LEXBOR_VERSION_PATCH
#undef LEXBOR_VERSION_STRING
#undef LXB_CSS_SELECTORS_VERSION_MAJOR
#undef LXB_CSS_SELECTORS_VERSION_MINOR
#undef LXB_CSS_SELECTORS_VERSION_PATCH
#undef LXB_CSS_SELECTORS_VERSION_STRING
#undef LXB_CSS_SELECTOR_SPECIFICITY_MASK
#undef LXB_CSS_SELECTOR_SP_A_MAX
#undef LXB_CSS_SELECTOR_SP_B_MAX
#undef LXB_CSS_SELECTOR_SP_C_MAX
#undef LXB_CSS_SELECTOR_SP_S_MAX
#undef LXB_CSS_SYNTAX_VERSION_MAJOR
#undef LXB_CSS_SYNTAX_VERSION_MINOR
#undef LXB_CSS_SYNTAX_VERSION_PATCH
#undef LXB_CSS_SYNTAX_VERSION_STRING
#undef LXB_CSS_VERSION_MAJOR
#undef LXB_CSS_VERSION_MINOR
#undef LXB_CSS_VERSION_PATCH
#undef LXB_CSS_VERSION_STRING
#undef LXB_DOM_VERSION_MAJOR
#undef LXB_DOM_VERSION_MINOR
#undef LXB_DOM_VERSION_PATCH
#undef LXB_DOM_VERSION_STRING
#undef LXB_ENCODING_RANGE_INDEX_GB18030_SIZE
#undef LXB_ENCODING_REPLACEMENT_BUFFER
#undef LXB_ENCODING_REPLACEMENT_BUFFER_LEN
#undef LXB_ENCODING_REPLACEMENT_BYTES
#undef LXB_ENCODING_SINGLE_HASH_IBM866_SIZE
#undef LXB_ENCODING_SINGLE_HASH_ISO_8859_10_SIZE
#undef LXB_ENCODING_SINGLE_HASH_ISO_8859_13_SIZE
#undef LXB_ENCODING_SINGLE_HASH_ISO_8859_14_SIZE
#undef LXB_ENCODING_SINGLE_HASH_ISO_8859_15_SIZE
#undef LXB_ENCODING_SINGLE_HASH_ISO_8859_16_SIZE
#undef LXB_ENCODING_SINGLE_HASH_ISO_8859_2_SIZE
#undef LXB_ENCODING_SINGLE_HASH_ISO_8859_3_SIZE
#undef LXB_ENCODING_SINGLE_HASH_ISO_8859_4_SIZE
#undef LXB_ENCODING_SINGLE_HASH_ISO_8859_5_SIZE
#undef LXB_ENCODING_SINGLE_HASH_ISO_8859_6_SIZE
#undef LXB_ENCODING_SINGLE_HASH_ISO_8859_7_SIZE
#undef LXB_ENCODING_SINGLE_HASH_ISO_8859_8_SIZE
#undef LXB_ENCODING_SINGLE_HASH_KOI8_R_SIZE
#undef LXB_ENCODING_SINGLE_HASH_KOI8_U_SIZE
#undef LXB_ENCODING_SINGLE_HASH_MACINTOSH_SIZE
#undef LXB_ENCODING_SINGLE_HASH_WINDOWS_1250_SIZE
#undef LXB_ENCODING_SINGLE_HASH_WINDOWS_1251_SIZE
#undef LXB_ENCODING_SINGLE_HASH_WINDOWS_1252_SIZE
#undef LXB_ENCODING_SINGLE_HASH_WINDOWS_1253_SIZE
#undef LXB_ENCODING_SINGLE_HASH_WINDOWS_1254_SIZE
#undef LXB_ENCODING_SINGLE_HASH_WINDOWS_1255_SIZE
#undef LXB_ENCODING_SINGLE_HASH_WINDOWS_1256_SIZE
#undef LXB_ENCODING_SINGLE_HASH_WINDOWS_1257_SIZE
#undef LXB_ENCODING_SINGLE_HASH_WINDOWS_1258_SIZE
#undef LXB_ENCODING_SINGLE_HASH_WINDOWS_874_SIZE
#undef LXB_ENCODING_SINGLE_HASH_X_MAC_CYRILLIC_SIZE
#undef LXB_ENCODING_VERSION_MAJOR
#undef LXB_ENCODING_VERSION_MINOR
#undef LXB_ENCODING_VERSION_PATCH
#undef LXB_ENCODING_VERSION_STRING
#undef LXB_ENGINE_VERSION_MAJOR
#undef LXB_ENGINE_VERSION_MINOR
#undef LXB_ENGINE_VERSION_PATCH
#undef LXB_ENGINE_VERSION_STRING
#undef LXB_HTML_VERSION_MAJOR
#undef LXB_HTML_VERSION_MINOR
#undef LXB_HTML_VERSION_PATCH
#undef LXB_HTML_VERSION_STRING
#undef LXB_NS_CONST_VERSION
#undef LXB_NS_VERSION_MAJOR
#undef LXB_NS_VERSION_MINOR
#undef LXB_NS_VERSION_PATCH
#undef LXB_NS_VERSION_STRING
#undef LXB_PRINT_ERROR
#undef LXB_PUNYCODE_VERSION_MAJOR
#undef LXB_PUNYCODE_VERSION_MINOR
#undef LXB_PUNYCODE_VERSION_PATCH
#undef LXB_SELECTORS_VERSION_MAJOR
#undef LXB_SELECTORS_VERSION_MINOR
#undef LXB_SELECTORS_VERSION_PATCH
#undef LXB_SELECTORS_VERSION_STRING
#undef LXB_STYLE_VERSION_MAJOR
#undef LXB_STYLE_VERSION_MINOR
#undef LXB_STYLE_VERSION_PATCH
#undef LXB_STYLE_VERSION_STRING
#undef LXB_TAG_CONST_VERSION
#undef LXB_TAG_VERSION_MAJOR
#undef LXB_TAG_VERSION_MINOR
#undef LXB_TAG_VERSION_PATCH
#undef LXB_TAG_VERSION_STRING
#undef LXB_UNICODE_CANONICAL_SEPARATELY
#undef LXB_UNICODE_VERSION_MAJOR
#undef LXB_UNICODE_VERSION_MINOR
#undef LXB_UNICODE_VERSION_PATCH
#undef LXB_UNICODE_VERSION_STRING
#undef LXB_URL_VERSION_MAJOR
#undef LXB_URL_VERSION_MINOR
#undef LXB_URL_VERSION_PATCH
#undef LXB_URL_VERSION_STRING
#undef LXB_UTILS_VERSION_MAJOR
#undef LXB_UTILS_VERSION_MINOR
#undef LXB_UTILS_VERSION_PATCH
#undef LXB_UTILS_VERSION_STRING

#undef lxb_css_rule
#undef lxb_css_rule_at
#undef lxb_css_rule_bad_style
#undef lxb_css_rule_declaration
#undef lxb_css_rule_declaration_list
#undef lxb_css_rule_list
#undef lxb_css_rule_style
#undef lxb_css_syntax_token_at_keyword
#undef lxb_css_syntax_token_bad_string
#undef lxb_css_syntax_token_bad_url
#undef lxb_css_syntax_token_base
#undef lxb_css_syntax_token_cdc
#undef lxb_css_syntax_token_cdo
#undef lxb_css_syntax_token_colon
#undef lxb_css_syntax_token_comma
#undef lxb_css_syntax_token_comment
#undef lxb_css_syntax_token_delim
#undef lxb_css_syntax_token_dimension
#undef lxb_css_syntax_token_function
#undef lxb_css_syntax_token_hash
#undef lxb_css_syntax_token_ident
#undef lxb_css_syntax_token_l_parenthesis
#undef lxb_css_syntax_token_lc_bracket
#undef lxb_css_syntax_token_ls_bracket
#undef lxb_css_syntax_token_number
#undef lxb_css_syntax_token_percentage
#undef lxb_css_syntax_token_r_parenthesis
#undef lxb_css_syntax_token_rc_bracket
#undef lxb_css_syntax_token_rs_bracket
#undef lxb_css_syntax_token_semicolon
#undef lxb_css_syntax_token_string
#undef lxb_css_syntax_token_unicode_range
#undef lxb_css_syntax_token_url
#undef lxb_css_syntax_token_whitespace
#undef lxb_dom_interface_attr
#undef lxb_dom_interface_cdata_section
#undef lxb_dom_interface_character_data
#undef lxb_dom_interface_comment
#undef lxb_dom_interface_document
#undef lxb_dom_interface_document_fragment
#undef lxb_dom_interface_document_type
#undef lxb_dom_interface_element
#undef lxb_dom_interface_event_target
#undef lxb_dom_interface_node
#undef lxb_dom_interface_processing_instruction
#undef lxb_dom_interface_shadow_root
#undef lxb_dom_interface_text
#undef lxb_html_interface_anchor
#undef lxb_html_interface_area
#undef lxb_html_interface_audio
#undef lxb_html_interface_base
#undef lxb_html_interface_body
#undef lxb_html_interface_br
#undef lxb_html_interface_button
#undef lxb_html_interface_canvas
#undef lxb_html_interface_d_list
#undef lxb_html_interface_data
#undef lxb_html_interface_data_list
#undef lxb_html_interface_details
#undef lxb_html_interface_dialog
#undef lxb_html_interface_directory
#undef lxb_html_interface_div
#undef lxb_html_interface_document
#undef lxb_html_interface_element
#undef lxb_html_interface_embed
#undef lxb_html_interface_field_set
#undef lxb_html_interface_font
#undef lxb_html_interface_form
#undef lxb_html_interface_frame
#undef lxb_html_interface_frame_set
#undef lxb_html_interface_head
#undef lxb_html_interface_heading
#undef lxb_html_interface_hr
#undef lxb_html_interface_html
#undef lxb_html_interface_iframe
#undef lxb_html_interface_image
#undef lxb_html_interface_input
#undef lxb_html_interface_label
#undef lxb_html_interface_legend
#undef lxb_html_interface_li
#undef lxb_html_interface_link
#undef lxb_html_interface_map
#undef lxb_html_interface_marquee
#undef lxb_html_interface_media
#undef lxb_html_interface_menu
#undef lxb_html_interface_meta
#undef lxb_html_interface_meter
#undef lxb_html_interface_mod
#undef lxb_html_interface_o_list
#undef lxb_html_interface_object
#undef lxb_html_interface_opt_group
#undef lxb_html_interface_option
#undef lxb_html_interface_output
#undef lxb_html_interface_paragraph
#undef lxb_html_interface_param
#undef lxb_html_interface_picture
#undef lxb_html_interface_pre
#undef lxb_html_interface_progress
#undef lxb_html_interface_quote
#undef lxb_html_interface_script
#undef lxb_html_interface_select
#undef lxb_html_interface_selectedcontent
#undef lxb_html_interface_slot
#undef lxb_html_interface_source
#undef lxb_html_interface_span
#undef lxb_html_interface_style
#undef lxb_html_interface_table
#undef lxb_html_interface_table_caption
#undef lxb_html_interface_table_cell
#undef lxb_html_interface_table_col
#undef lxb_html_interface_table_row
#undef lxb_html_interface_table_section
#undef lxb_html_interface_template
#undef lxb_html_interface_text_area
#undef lxb_html_interface_time
#undef lxb_html_interface_title
#undef lxb_html_interface_track
#undef lxb_html_interface_u_list
#undef lxb_html_interface_unknown
#undef lxb_html_interface_video
#undef lxb_html_interface_window
#undef LXB_CSS_SELECTOR_SPECIFICITY_MASK_N
#undef LXB_UNICODE_DECOMPOSITION_TYPE
#undef LXB_UNICODE_IS_CANONICAL_SEPARATELY
#undef lexbor_bst_root
#undef lexbor_bst_root_ref
#undef lexbor_max
#undef lexbor_min
#undef lexbor_mraw_meta_size
#undef lexbor_str_len
#undef lexbor_uint64_hl
#undef lxb_css_selector_sp_a
#undef lxb_css_selector_sp_add_a
#undef lxb_css_selector_sp_add_b
#undef lxb_css_selector_sp_add_c
#undef lxb_css_selector_sp_add_s
#undef lxb_css_selector_sp_b
#undef lxb_css_selector_sp_c
#undef lxb_css_selector_sp_i
#undef lxb_css_selector_sp_s
#undef lxb_css_selector_sp_set_a
#undef lxb_css_selector_sp_set_b
#undef lxb_css_selector_sp_set_c
#undef lxb_css_selector_sp_set_i
#undef lxb_css_selector_sp_set_s
#undef lxb_css_selector_sp_up_i
#undef lxb_css_selector_sp_up_s
#undef lxb_css_syntax_token_delim_char
#undef lxb_css_syntax_token_dimension_string
#undef lxb_size

export module mcpplibs.mwrap.lexbor.macros;

export namespace mcpplibs::mwrap::lexbor::macros {
inline constexpr auto LEXBOR_DBL_EXPONENT_BIAS = mwrap_lexbor_capture::value_LEXBOR_DBL_EXPONENT_BIAS;
inline constexpr auto LEXBOR_DBL_EXPONENT_DENORMAL = mwrap_lexbor_capture::value_LEXBOR_DBL_EXPONENT_DENORMAL;
inline constexpr auto LEXBOR_DBL_EXPONENT_MASK = mwrap_lexbor_capture::value_LEXBOR_DBL_EXPONENT_MASK;
inline constexpr auto LEXBOR_DBL_EXPONENT_MAX = mwrap_lexbor_capture::value_LEXBOR_DBL_EXPONENT_MAX;
inline constexpr auto LEXBOR_DBL_EXPONENT_MIN = mwrap_lexbor_capture::value_LEXBOR_DBL_EXPONENT_MIN;
inline constexpr auto LEXBOR_DBL_HIDDEN_BIT = mwrap_lexbor_capture::value_LEXBOR_DBL_HIDDEN_BIT;
inline constexpr auto LEXBOR_DBL_SIGNIFICAND_MASK = mwrap_lexbor_capture::value_LEXBOR_DBL_SIGNIFICAND_MASK;
inline constexpr auto LEXBOR_DBL_SIGNIFICAND_SIZE = mwrap_lexbor_capture::value_LEXBOR_DBL_SIGNIFICAND_SIZE;
inline constexpr auto LEXBOR_DECIMAL_EXPONENT_DIST = mwrap_lexbor_capture::value_LEXBOR_DECIMAL_EXPONENT_DIST;
inline constexpr auto LEXBOR_DECIMAL_EXPONENT_MAX = mwrap_lexbor_capture::value_LEXBOR_DECIMAL_EXPONENT_MAX;
inline constexpr auto LEXBOR_DECIMAL_EXPONENT_MIN = mwrap_lexbor_capture::value_LEXBOR_DECIMAL_EXPONENT_MIN;
inline constexpr auto LEXBOR_DECIMAL_EXPONENT_OFF = mwrap_lexbor_capture::value_LEXBOR_DECIMAL_EXPONENT_OFF;
inline constexpr auto LEXBOR_DIYFP_SIGNIFICAND_SIZE = mwrap_lexbor_capture::value_LEXBOR_DIYFP_SIGNIFICAND_SIZE;
inline constexpr auto LEXBOR_FORMAT_Z = mwrap_lexbor_capture::value_LEXBOR_FORMAT_Z;
inline constexpr auto LEXBOR_HASH_SHORT_SIZE = mwrap_lexbor_capture::value_LEXBOR_HASH_SHORT_SIZE;
inline constexpr auto LEXBOR_HASH_TABLE_MIN_SIZE = mwrap_lexbor_capture::value_LEXBOR_HASH_TABLE_MIN_SIZE;
inline constexpr auto LEXBOR_MEM_ALIGN_STEP = mwrap_lexbor_capture::value_LEXBOR_MEM_ALIGN_STEP;
inline constexpr auto LEXBOR_PUNYCODE_VERSION_STRING = mwrap_lexbor_capture::value_LEXBOR_PUNYCODE_VERSION_STRING;
inline constexpr auto LEXBOR_SIGNIFICAND_SHIFT = mwrap_lexbor_capture::value_LEXBOR_SIGNIFICAND_SHIFT;
inline constexpr auto LEXBOR_SIGNIFICAND_SIZE = mwrap_lexbor_capture::value_LEXBOR_SIGNIFICAND_SIZE;
inline constexpr auto LEXBOR_STR_RES_MAP_CHAR_A_Z_a_z = mwrap_lexbor_capture::value_LEXBOR_STR_RES_MAP_CHAR_A_Z_a_z;
inline constexpr auto LEXBOR_STR_RES_MAP_CHAR_OTHER = mwrap_lexbor_capture::value_LEXBOR_STR_RES_MAP_CHAR_OTHER;
inline constexpr auto LEXBOR_STR_RES_MAP_CHAR_WHITESPACE = mwrap_lexbor_capture::value_LEXBOR_STR_RES_MAP_CHAR_WHITESPACE;
inline constexpr auto LEXBOR_STR_RES_SLIP = mwrap_lexbor_capture::value_LEXBOR_STR_RES_SLIP;
inline constexpr auto LEXBOR_VERSION_MAJOR = mwrap_lexbor_capture::value_LEXBOR_VERSION_MAJOR;
inline constexpr auto LEXBOR_VERSION_MINOR = mwrap_lexbor_capture::value_LEXBOR_VERSION_MINOR;
inline constexpr auto LEXBOR_VERSION_PATCH = mwrap_lexbor_capture::value_LEXBOR_VERSION_PATCH;
inline constexpr auto LEXBOR_VERSION_STRING = mwrap_lexbor_capture::value_LEXBOR_VERSION_STRING;
inline constexpr auto LXB_CSS_SELECTORS_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_CSS_SELECTORS_VERSION_MAJOR;
inline constexpr auto LXB_CSS_SELECTORS_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_CSS_SELECTORS_VERSION_MINOR;
inline constexpr auto LXB_CSS_SELECTORS_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_CSS_SELECTORS_VERSION_PATCH;
inline constexpr auto LXB_CSS_SELECTORS_VERSION_STRING = mwrap_lexbor_capture::value_LXB_CSS_SELECTORS_VERSION_STRING;
inline constexpr auto LXB_CSS_SELECTOR_SPECIFICITY_MASK = mwrap_lexbor_capture::value_LXB_CSS_SELECTOR_SPECIFICITY_MASK;
inline constexpr auto LXB_CSS_SELECTOR_SP_A_MAX = mwrap_lexbor_capture::value_LXB_CSS_SELECTOR_SP_A_MAX;
inline constexpr auto LXB_CSS_SELECTOR_SP_B_MAX = mwrap_lexbor_capture::value_LXB_CSS_SELECTOR_SP_B_MAX;
inline constexpr auto LXB_CSS_SELECTOR_SP_C_MAX = mwrap_lexbor_capture::value_LXB_CSS_SELECTOR_SP_C_MAX;
inline constexpr auto LXB_CSS_SELECTOR_SP_S_MAX = mwrap_lexbor_capture::value_LXB_CSS_SELECTOR_SP_S_MAX;
inline constexpr auto LXB_CSS_SYNTAX_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_CSS_SYNTAX_VERSION_MAJOR;
inline constexpr auto LXB_CSS_SYNTAX_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_CSS_SYNTAX_VERSION_MINOR;
inline constexpr auto LXB_CSS_SYNTAX_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_CSS_SYNTAX_VERSION_PATCH;
inline constexpr auto LXB_CSS_SYNTAX_VERSION_STRING = mwrap_lexbor_capture::value_LXB_CSS_SYNTAX_VERSION_STRING;
inline constexpr auto LXB_CSS_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_CSS_VERSION_MAJOR;
inline constexpr auto LXB_CSS_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_CSS_VERSION_MINOR;
inline constexpr auto LXB_CSS_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_CSS_VERSION_PATCH;
inline constexpr auto LXB_CSS_VERSION_STRING = mwrap_lexbor_capture::value_LXB_CSS_VERSION_STRING;
inline constexpr auto LXB_DOM_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_DOM_VERSION_MAJOR;
inline constexpr auto LXB_DOM_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_DOM_VERSION_MINOR;
inline constexpr auto LXB_DOM_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_DOM_VERSION_PATCH;
inline constexpr auto LXB_DOM_VERSION_STRING = mwrap_lexbor_capture::value_LXB_DOM_VERSION_STRING;
inline constexpr auto LXB_ENCODING_RANGE_INDEX_GB18030_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_RANGE_INDEX_GB18030_SIZE;
inline const ::lxb_codepoint_t* const LXB_ENCODING_REPLACEMENT_BUFFER = [] { static const ::lxb_codepoint_t point = 0xFFFD; return &point; }();
inline constexpr auto LXB_ENCODING_REPLACEMENT_BUFFER_LEN = mwrap_lexbor_capture::value_LXB_ENCODING_REPLACEMENT_BUFFER_LEN;
inline const ::lxb_char_t* const LXB_ENCODING_REPLACEMENT_BYTES = reinterpret_cast<const ::lxb_char_t*>("\xEF\xBF\xBD");
inline constexpr auto LXB_ENCODING_SINGLE_HASH_IBM866_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_IBM866_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_ISO_8859_10_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_ISO_8859_10_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_ISO_8859_13_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_ISO_8859_13_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_ISO_8859_14_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_ISO_8859_14_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_ISO_8859_15_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_ISO_8859_15_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_ISO_8859_16_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_ISO_8859_16_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_ISO_8859_2_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_ISO_8859_2_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_ISO_8859_3_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_ISO_8859_3_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_ISO_8859_4_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_ISO_8859_4_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_ISO_8859_5_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_ISO_8859_5_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_ISO_8859_6_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_ISO_8859_6_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_ISO_8859_7_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_ISO_8859_7_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_ISO_8859_8_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_ISO_8859_8_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_KOI8_R_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_KOI8_R_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_KOI8_U_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_KOI8_U_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_MACINTOSH_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_MACINTOSH_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_WINDOWS_1250_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1250_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_WINDOWS_1251_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1251_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_WINDOWS_1252_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1252_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_WINDOWS_1253_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1253_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_WINDOWS_1254_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1254_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_WINDOWS_1255_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1255_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_WINDOWS_1256_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1256_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_WINDOWS_1257_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1257_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_WINDOWS_1258_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_WINDOWS_1258_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_WINDOWS_874_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_WINDOWS_874_SIZE;
inline constexpr auto LXB_ENCODING_SINGLE_HASH_X_MAC_CYRILLIC_SIZE = mwrap_lexbor_capture::value_LXB_ENCODING_SINGLE_HASH_X_MAC_CYRILLIC_SIZE;
inline constexpr auto LXB_ENCODING_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_ENCODING_VERSION_MAJOR;
inline constexpr auto LXB_ENCODING_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_ENCODING_VERSION_MINOR;
inline constexpr auto LXB_ENCODING_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_ENCODING_VERSION_PATCH;
inline constexpr auto LXB_ENCODING_VERSION_STRING = mwrap_lexbor_capture::value_LXB_ENCODING_VERSION_STRING;
inline constexpr auto LXB_ENGINE_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_ENGINE_VERSION_MAJOR;
inline constexpr auto LXB_ENGINE_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_ENGINE_VERSION_MINOR;
inline constexpr auto LXB_ENGINE_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_ENGINE_VERSION_PATCH;
inline constexpr auto LXB_ENGINE_VERSION_STRING = mwrap_lexbor_capture::value_LXB_ENGINE_VERSION_STRING;
inline constexpr auto LXB_HTML_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_HTML_VERSION_MAJOR;
inline constexpr auto LXB_HTML_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_HTML_VERSION_MINOR;
inline constexpr auto LXB_HTML_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_HTML_VERSION_PATCH;
inline constexpr auto LXB_HTML_VERSION_STRING = mwrap_lexbor_capture::value_LXB_HTML_VERSION_STRING;
inline constexpr auto LXB_NS_CONST_VERSION = mwrap_lexbor_capture::value_LXB_NS_CONST_VERSION;
inline constexpr auto LXB_NS_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_NS_VERSION_MAJOR;
inline constexpr auto LXB_NS_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_NS_VERSION_MINOR;
inline constexpr auto LXB_NS_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_NS_VERSION_PATCH;
inline constexpr auto LXB_NS_VERSION_STRING = mwrap_lexbor_capture::value_LXB_NS_VERSION_STRING;
inline constexpr auto LXB_PRINT_ERROR = mwrap_lexbor_capture::value_LXB_PRINT_ERROR;
inline constexpr auto LXB_PUNYCODE_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_PUNYCODE_VERSION_MAJOR;
inline constexpr auto LXB_PUNYCODE_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_PUNYCODE_VERSION_MINOR;
inline constexpr auto LXB_PUNYCODE_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_PUNYCODE_VERSION_PATCH;
inline constexpr auto LXB_SELECTORS_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_SELECTORS_VERSION_MAJOR;
inline constexpr auto LXB_SELECTORS_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_SELECTORS_VERSION_MINOR;
inline constexpr auto LXB_SELECTORS_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_SELECTORS_VERSION_PATCH;
inline constexpr auto LXB_SELECTORS_VERSION_STRING = mwrap_lexbor_capture::value_LXB_SELECTORS_VERSION_STRING;
inline constexpr auto LXB_STYLE_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_STYLE_VERSION_MAJOR;
inline constexpr auto LXB_STYLE_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_STYLE_VERSION_MINOR;
inline constexpr auto LXB_STYLE_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_STYLE_VERSION_PATCH;
inline constexpr auto LXB_STYLE_VERSION_STRING = mwrap_lexbor_capture::value_LXB_STYLE_VERSION_STRING;
inline constexpr auto LXB_TAG_CONST_VERSION = mwrap_lexbor_capture::value_LXB_TAG_CONST_VERSION;
inline constexpr auto LXB_TAG_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_TAG_VERSION_MAJOR;
inline constexpr auto LXB_TAG_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_TAG_VERSION_MINOR;
inline constexpr auto LXB_TAG_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_TAG_VERSION_PATCH;
inline constexpr auto LXB_TAG_VERSION_STRING = mwrap_lexbor_capture::value_LXB_TAG_VERSION_STRING;
inline constexpr auto LXB_UNICODE_CANONICAL_SEPARATELY = mwrap_lexbor_capture::value_LXB_UNICODE_CANONICAL_SEPARATELY;
inline constexpr auto LXB_UNICODE_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_UNICODE_VERSION_MAJOR;
inline constexpr auto LXB_UNICODE_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_UNICODE_VERSION_MINOR;
inline constexpr auto LXB_UNICODE_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_UNICODE_VERSION_PATCH;
inline constexpr auto LXB_UNICODE_VERSION_STRING = mwrap_lexbor_capture::value_LXB_UNICODE_VERSION_STRING;
inline constexpr auto LXB_URL_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_URL_VERSION_MAJOR;
inline constexpr auto LXB_URL_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_URL_VERSION_MINOR;
inline constexpr auto LXB_URL_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_URL_VERSION_PATCH;
inline constexpr auto LXB_URL_VERSION_STRING = mwrap_lexbor_capture::value_LXB_URL_VERSION_STRING;
inline constexpr auto LXB_UTILS_VERSION_MAJOR = mwrap_lexbor_capture::value_LXB_UTILS_VERSION_MAJOR;
inline constexpr auto LXB_UTILS_VERSION_MINOR = mwrap_lexbor_capture::value_LXB_UTILS_VERSION_MINOR;
inline constexpr auto LXB_UTILS_VERSION_PATCH = mwrap_lexbor_capture::value_LXB_UTILS_VERSION_PATCH;
inline constexpr auto LXB_UTILS_VERSION_STRING = mwrap_lexbor_capture::value_LXB_UTILS_VERSION_STRING;

template <class T> inline ::lxb_css_rule_t* lxb_css_rule(T object) { return (::lxb_css_rule_t*) object; }
template <class T> inline ::lxb_css_rule_at_t* lxb_css_rule_at(T object) { return (::lxb_css_rule_at_t*) object; }
template <class T> inline ::lxb_css_rule_bad_style_t* lxb_css_rule_bad_style(T object) { return (::lxb_css_rule_bad_style_t*) object; }
template <class T> inline ::lxb_css_rule_declaration_t* lxb_css_rule_declaration(T object) { return (::lxb_css_rule_declaration_t*) object; }
template <class T> inline ::lxb_css_rule_declaration_list_t* lxb_css_rule_declaration_list(T object) { return (::lxb_css_rule_declaration_list_t*) object; }
template <class T> inline ::lxb_css_rule_list_t* lxb_css_rule_list(T object) { return (::lxb_css_rule_list_t*) object; }
template <class T> inline ::lxb_css_rule_style_t* lxb_css_rule_style(T object) { return (::lxb_css_rule_style_t*) object; }
template <class T> inline ::lxb_css_syntax_token_at_keyword_t* lxb_css_syntax_token_at_keyword(T object) { return (::lxb_css_syntax_token_at_keyword_t*) object; }
template <class T> inline ::lxb_css_syntax_token_bad_string_t* lxb_css_syntax_token_bad_string(T object) { return (::lxb_css_syntax_token_bad_string_t*) object; }
template <class T> inline ::lxb_css_syntax_token_bad_url_t* lxb_css_syntax_token_bad_url(T object) { return (::lxb_css_syntax_token_bad_url_t*) object; }
template <class T> inline ::lxb_css_syntax_token_base_t* lxb_css_syntax_token_base(T object) { return (::lxb_css_syntax_token_base_t*) object; }
template <class T> inline ::lxb_css_syntax_token_cdc_t* lxb_css_syntax_token_cdc(T object) { return (::lxb_css_syntax_token_cdc_t*) object; }
template <class T> inline ::lxb_css_syntax_token_cdo_t* lxb_css_syntax_token_cdo(T object) { return (::lxb_css_syntax_token_cdo_t*) object; }
template <class T> inline ::lxb_css_syntax_token_colon_t* lxb_css_syntax_token_colon(T object) { return (::lxb_css_syntax_token_colon_t*) object; }
template <class T> inline ::lxb_css_syntax_token_comma_t* lxb_css_syntax_token_comma(T object) { return (::lxb_css_syntax_token_comma_t*) object; }
template <class T> inline ::lxb_css_syntax_token_comment_t* lxb_css_syntax_token_comment(T object) { return (::lxb_css_syntax_token_comment_t*) object; }
template <class T> inline ::lxb_css_syntax_token_delim_t* lxb_css_syntax_token_delim(T object) { return (::lxb_css_syntax_token_delim_t*) object; }
template <class T> inline ::lxb_css_syntax_token_dimension_t* lxb_css_syntax_token_dimension(T object) { return (::lxb_css_syntax_token_dimension_t*) object; }
template <class T> inline ::lxb_css_syntax_token_function_t* lxb_css_syntax_token_function(T object) { return (::lxb_css_syntax_token_function_t*) object; }
template <class T> inline ::lxb_css_syntax_token_hash_t* lxb_css_syntax_token_hash(T object) { return (::lxb_css_syntax_token_hash_t*) object; }
template <class T> inline ::lxb_css_syntax_token_ident_t* lxb_css_syntax_token_ident(T object) { return (::lxb_css_syntax_token_ident_t*) object; }
template <class T> inline ::lxb_css_syntax_token_l_parenthesis_t* lxb_css_syntax_token_l_parenthesis(T object) { return (::lxb_css_syntax_token_l_parenthesis_t*) object; }
template <class T> inline ::lxb_css_syntax_token_lc_bracket_t* lxb_css_syntax_token_lc_bracket(T object) { return (::lxb_css_syntax_token_lc_bracket_t*) object; }
template <class T> inline ::lxb_css_syntax_token_ls_bracket_t* lxb_css_syntax_token_ls_bracket(T object) { return (::lxb_css_syntax_token_ls_bracket_t*) object; }
template <class T> inline ::lxb_css_syntax_token_number_t* lxb_css_syntax_token_number(T object) { return (::lxb_css_syntax_token_number_t*) object; }
template <class T> inline ::lxb_css_syntax_token_percentage_t* lxb_css_syntax_token_percentage(T object) { return (::lxb_css_syntax_token_percentage_t*) object; }
template <class T> inline ::lxb_css_syntax_token_r_parenthesis_t* lxb_css_syntax_token_r_parenthesis(T object) { return (::lxb_css_syntax_token_r_parenthesis_t*) object; }
template <class T> inline ::lxb_css_syntax_token_rc_bracket_t* lxb_css_syntax_token_rc_bracket(T object) { return (::lxb_css_syntax_token_rc_bracket_t*) object; }
template <class T> inline ::lxb_css_syntax_token_rs_bracket_t* lxb_css_syntax_token_rs_bracket(T object) { return (::lxb_css_syntax_token_rs_bracket_t*) object; }
template <class T> inline ::lxb_css_syntax_token_semicolon_t* lxb_css_syntax_token_semicolon(T object) { return (::lxb_css_syntax_token_semicolon_t*) object; }
template <class T> inline ::lxb_css_syntax_token_string_t* lxb_css_syntax_token_string(T object) { return (::lxb_css_syntax_token_string_t*) object; }
template <class T> inline ::lxb_css_syntax_token_unicode_range_t* lxb_css_syntax_token_unicode_range(T object) { return (::lxb_css_syntax_token_unicode_range_t*) object; }
template <class T> inline ::lxb_css_syntax_token_url_t* lxb_css_syntax_token_url(T object) { return (::lxb_css_syntax_token_url_t*) object; }
template <class T> inline ::lxb_css_syntax_token_whitespace_t* lxb_css_syntax_token_whitespace(T object) { return (::lxb_css_syntax_token_whitespace_t*) object; }
template <class T> inline ::lxb_dom_attr_t* lxb_dom_interface_attr(T object) { return (::lxb_dom_attr_t*) object; }
template <class T> inline ::lxb_dom_cdata_section_t* lxb_dom_interface_cdata_section(T object) { return (::lxb_dom_cdata_section_t*) object; }
template <class T> inline ::lxb_dom_character_data_t* lxb_dom_interface_character_data(T object) { return (::lxb_dom_character_data_t*) object; }
template <class T> inline ::lxb_dom_comment_t* lxb_dom_interface_comment(T object) { return (::lxb_dom_comment_t*) object; }
template <class T> inline ::lxb_dom_document_t* lxb_dom_interface_document(T object) { return (::lxb_dom_document_t*) object; }
template <class T> inline ::lxb_dom_document_fragment_t* lxb_dom_interface_document_fragment(T object) { return (::lxb_dom_document_fragment_t*) object; }
template <class T> inline ::lxb_dom_document_type_t* lxb_dom_interface_document_type(T object) { return (::lxb_dom_document_type_t*) object; }
template <class T> inline ::lxb_dom_element_t* lxb_dom_interface_element(T object) { return (::lxb_dom_element_t*) object; }
template <class T> inline ::lxb_dom_event_target_t* lxb_dom_interface_event_target(T object) { return (::lxb_dom_event_target_t*) object; }
template <class T> inline ::lxb_dom_node_t* lxb_dom_interface_node(T object) { return (::lxb_dom_node_t*) object; }
template <class T> inline ::lxb_dom_processing_instruction_t* lxb_dom_interface_processing_instruction(T object) { return (::lxb_dom_processing_instruction_t*) object; }
template <class T> inline ::lxb_dom_shadow_root_t* lxb_dom_interface_shadow_root(T object) { return (::lxb_dom_shadow_root_t*) object; }
template <class T> inline ::lxb_dom_text_t* lxb_dom_interface_text(T object) { return (::lxb_dom_text_t*) object; }
template <class T> inline ::lxb_html_anchor_element_t* lxb_html_interface_anchor(T object) { return (::lxb_html_anchor_element_t*) object; }
template <class T> inline ::lxb_html_area_element_t* lxb_html_interface_area(T object) { return (::lxb_html_area_element_t*) object; }
template <class T> inline ::lxb_html_audio_element_t* lxb_html_interface_audio(T object) { return (::lxb_html_audio_element_t*) object; }
template <class T> inline ::lxb_html_base_element_t* lxb_html_interface_base(T object) { return (::lxb_html_base_element_t*) object; }
template <class T> inline ::lxb_html_body_element_t* lxb_html_interface_body(T object) { return (::lxb_html_body_element_t*) object; }
template <class T> inline ::lxb_html_br_element_t* lxb_html_interface_br(T object) { return (::lxb_html_br_element_t*) object; }
template <class T> inline ::lxb_html_button_element_t* lxb_html_interface_button(T object) { return (::lxb_html_button_element_t*) object; }
template <class T> inline ::lxb_html_canvas_element_t* lxb_html_interface_canvas(T object) { return (::lxb_html_canvas_element_t*) object; }
template <class T> inline ::lxb_html_d_list_element_t* lxb_html_interface_d_list(T object) { return (::lxb_html_d_list_element_t*) object; }
template <class T> inline ::lxb_html_data_element_t* lxb_html_interface_data(T object) { return (::lxb_html_data_element_t*) object; }
template <class T> inline ::lxb_html_data_list_element_t* lxb_html_interface_data_list(T object) { return (::lxb_html_data_list_element_t*) object; }
template <class T> inline ::lxb_html_details_element_t* lxb_html_interface_details(T object) { return (::lxb_html_details_element_t*) object; }
template <class T> inline ::lxb_html_dialog_element_t* lxb_html_interface_dialog(T object) { return (::lxb_html_dialog_element_t*) object; }
template <class T> inline ::lxb_html_directory_element_t* lxb_html_interface_directory(T object) { return (::lxb_html_directory_element_t*) object; }
template <class T> inline ::lxb_html_div_element_t* lxb_html_interface_div(T object) { return (::lxb_html_div_element_t*) object; }
template <class T> inline ::lxb_html_document_t* lxb_html_interface_document(T object) { return (::lxb_html_document_t*) object; }
template <class T> inline ::lxb_html_element_t* lxb_html_interface_element(T object) { return (::lxb_html_element_t*) object; }
template <class T> inline ::lxb_html_embed_element_t* lxb_html_interface_embed(T object) { return (::lxb_html_embed_element_t*) object; }
template <class T> inline ::lxb_html_field_set_element_t* lxb_html_interface_field_set(T object) { return (::lxb_html_field_set_element_t*) object; }
template <class T> inline ::lxb_html_font_element_t* lxb_html_interface_font(T object) { return (::lxb_html_font_element_t*) object; }
template <class T> inline ::lxb_html_form_element_t* lxb_html_interface_form(T object) { return (::lxb_html_form_element_t*) object; }
template <class T> inline ::lxb_html_frame_element_t* lxb_html_interface_frame(T object) { return (::lxb_html_frame_element_t*) object; }
template <class T> inline ::lxb_html_frame_set_element_t* lxb_html_interface_frame_set(T object) { return (::lxb_html_frame_set_element_t*) object; }
template <class T> inline ::lxb_html_head_element_t* lxb_html_interface_head(T object) { return (::lxb_html_head_element_t*) object; }
template <class T> inline ::lxb_html_heading_element_t* lxb_html_interface_heading(T object) { return (::lxb_html_heading_element_t*) object; }
template <class T> inline ::lxb_html_hr_element_t* lxb_html_interface_hr(T object) { return (::lxb_html_hr_element_t*) object; }
template <class T> inline ::lxb_html_html_element_t* lxb_html_interface_html(T object) { return (::lxb_html_html_element_t*) object; }
template <class T> inline ::lxb_html_iframe_element_t* lxb_html_interface_iframe(T object) { return (::lxb_html_iframe_element_t*) object; }
template <class T> inline ::lxb_html_image_element_t* lxb_html_interface_image(T object) { return (::lxb_html_image_element_t*) object; }
template <class T> inline ::lxb_html_input_element_t* lxb_html_interface_input(T object) { return (::lxb_html_input_element_t*) object; }
template <class T> inline ::lxb_html_label_element_t* lxb_html_interface_label(T object) { return (::lxb_html_label_element_t*) object; }
template <class T> inline ::lxb_html_legend_element_t* lxb_html_interface_legend(T object) { return (::lxb_html_legend_element_t*) object; }
template <class T> inline ::lxb_html_li_element_t* lxb_html_interface_li(T object) { return (::lxb_html_li_element_t*) object; }
template <class T> inline ::lxb_html_link_element_t* lxb_html_interface_link(T object) { return (::lxb_html_link_element_t*) object; }
template <class T> inline ::lxb_html_map_element_t* lxb_html_interface_map(T object) { return (::lxb_html_map_element_t*) object; }
template <class T> inline ::lxb_html_marquee_element_t* lxb_html_interface_marquee(T object) { return (::lxb_html_marquee_element_t*) object; }
template <class T> inline ::lxb_html_media_element_t* lxb_html_interface_media(T object) { return (::lxb_html_media_element_t*) object; }
template <class T> inline ::lxb_html_menu_element_t* lxb_html_interface_menu(T object) { return (::lxb_html_menu_element_t*) object; }
template <class T> inline ::lxb_html_meta_element_t* lxb_html_interface_meta(T object) { return (::lxb_html_meta_element_t*) object; }
template <class T> inline ::lxb_html_meter_element_t* lxb_html_interface_meter(T object) { return (::lxb_html_meter_element_t*) object; }
template <class T> inline ::lxb_html_mod_element_t* lxb_html_interface_mod(T object) { return (::lxb_html_mod_element_t*) object; }
template <class T> inline ::lxb_html_o_list_element_t* lxb_html_interface_o_list(T object) { return (::lxb_html_o_list_element_t*) object; }
template <class T> inline ::lxb_html_object_element_t* lxb_html_interface_object(T object) { return (::lxb_html_object_element_t*) object; }
template <class T> inline ::lxb_html_opt_group_element_t* lxb_html_interface_opt_group(T object) { return (::lxb_html_opt_group_element_t*) object; }
template <class T> inline ::lxb_html_option_element_t* lxb_html_interface_option(T object) { return (::lxb_html_option_element_t*) object; }
template <class T> inline ::lxb_html_output_element_t* lxb_html_interface_output(T object) { return (::lxb_html_output_element_t*) object; }
template <class T> inline ::lxb_html_paragraph_element_t* lxb_html_interface_paragraph(T object) { return (::lxb_html_paragraph_element_t*) object; }
template <class T> inline ::lxb_html_param_element_t* lxb_html_interface_param(T object) { return (::lxb_html_param_element_t*) object; }
template <class T> inline ::lxb_html_picture_element_t* lxb_html_interface_picture(T object) { return (::lxb_html_picture_element_t*) object; }
template <class T> inline ::lxb_html_pre_element_t* lxb_html_interface_pre(T object) { return (::lxb_html_pre_element_t*) object; }
template <class T> inline ::lxb_html_progress_element_t* lxb_html_interface_progress(T object) { return (::lxb_html_progress_element_t*) object; }
template <class T> inline ::lxb_html_quote_element_t* lxb_html_interface_quote(T object) { return (::lxb_html_quote_element_t*) object; }
template <class T> inline ::lxb_html_script_element_t* lxb_html_interface_script(T object) { return (::lxb_html_script_element_t*) object; }
template <class T> inline ::lxb_html_select_element_t* lxb_html_interface_select(T object) { return (::lxb_html_select_element_t*) object; }
template <class T> inline ::lxb_html_selectedcontent_element_t* lxb_html_interface_selectedcontent(T object) { return (::lxb_html_selectedcontent_element_t*) object; }
template <class T> inline ::lxb_html_slot_element_t* lxb_html_interface_slot(T object) { return (::lxb_html_slot_element_t*) object; }
template <class T> inline ::lxb_html_source_element_t* lxb_html_interface_source(T object) { return (::lxb_html_source_element_t*) object; }
template <class T> inline ::lxb_html_span_element_t* lxb_html_interface_span(T object) { return (::lxb_html_span_element_t*) object; }
template <class T> inline ::lxb_html_style_element_t* lxb_html_interface_style(T object) { return (::lxb_html_style_element_t*) object; }
template <class T> inline ::lxb_html_table_element_t* lxb_html_interface_table(T object) { return (::lxb_html_table_element_t*) object; }
template <class T> inline ::lxb_html_table_caption_element_t* lxb_html_interface_table_caption(T object) { return (::lxb_html_table_caption_element_t*) object; }
template <class T> inline ::lxb_html_table_cell_element_t* lxb_html_interface_table_cell(T object) { return (::lxb_html_table_cell_element_t*) object; }
template <class T> inline ::lxb_html_table_col_element_t* lxb_html_interface_table_col(T object) { return (::lxb_html_table_col_element_t*) object; }
template <class T> inline ::lxb_html_table_row_element_t* lxb_html_interface_table_row(T object) { return (::lxb_html_table_row_element_t*) object; }
template <class T> inline ::lxb_html_table_section_element_t* lxb_html_interface_table_section(T object) { return (::lxb_html_table_section_element_t*) object; }
template <class T> inline ::lxb_html_template_element_t* lxb_html_interface_template(T object) { return (::lxb_html_template_element_t*) object; }
template <class T> inline ::lxb_html_text_area_element_t* lxb_html_interface_text_area(T object) { return (::lxb_html_text_area_element_t*) object; }
template <class T> inline ::lxb_html_time_element_t* lxb_html_interface_time(T object) { return (::lxb_html_time_element_t*) object; }
template <class T> inline ::lxb_html_title_element_t* lxb_html_interface_title(T object) { return (::lxb_html_title_element_t*) object; }
template <class T> inline ::lxb_html_track_element_t* lxb_html_interface_track(T object) { return (::lxb_html_track_element_t*) object; }
template <class T> inline ::lxb_html_u_list_element_t* lxb_html_interface_u_list(T object) { return (::lxb_html_u_list_element_t*) object; }
template <class T> inline ::lxb_html_unknown_element_t* lxb_html_interface_unknown(T object) { return (::lxb_html_unknown_element_t*) object; }
template <class T> inline ::lxb_html_video_element_t* lxb_html_interface_video(T object) { return (::lxb_html_video_element_t*) object; }
template <class T> inline ::lxb_html_window_t* lxb_html_interface_window(T object) { return (::lxb_html_window_t*) object; }

template <class T> constexpr auto LXB_UNICODE_IS_CANONICAL_SEPARATELY(T a) { return a >> 7; }
template <class T> constexpr auto LXB_UNICODE_DECOMPOSITION_TYPE(T a) { return a & ~(1 << 7); }
template <class T, class U>
constexpr auto lexbor_max(T val1, U val2) { return val1 > val2 ? val1 : val2; }
template <class T, class U>
constexpr auto lexbor_min(T val1, U val2) { return val1 < val2 ? val1 : val2; }
template <class T> constexpr ::size_t lxb_size(T size) { return static_cast<::size_t>(size); }
template <class T> inline auto& lexbor_bst_root(T* bst) { return bst->root; }
template <class T> inline auto lexbor_bst_root_ref(T* bst) { return &bst->root; }
template <class T> inline auto& lexbor_str_len(T* str) { return str->length; }
constexpr ::uint64_t lexbor_uint64_hl(::uint64_t h, ::uint64_t l) { return (h << 32) + l; }
inline ::size_t lexbor_mraw_meta_size() {
    return sizeof(::size_t) % LEXBOR_MEM_ALIGN_STEP != 0
        ? sizeof(::size_t) + (LEXBOR_MEM_ALIGN_STEP - sizeof(::size_t) % LEXBOR_MEM_ALIGN_STEP)
        : sizeof(::size_t);
}
template <class T> inline auto& lxb_css_syntax_token_delim_char(T* token) {
    return ((::lxb_css_syntax_token_delim_t*) token)->character;
}
template <class T> inline auto lxb_css_syntax_token_dimension_string(T* token) {
    return &((::lxb_css_syntax_token_dimension_t*) token)->str;
}
constexpr ::uint32_t LXB_CSS_SELECTOR_SPECIFICITY_MASK_N(::uint32_t sp, int n) {
    return sp & ~(((static_cast<::uint32_t>(1) << 9) - 1) << n);
}
constexpr ::uint32_t lxb_css_selector_sp_i(::uint32_t sp) { return sp >> 28; }
constexpr ::uint32_t lxb_css_selector_sp_s(::uint32_t sp) {
    return (sp >> 27) & ~(((static_cast<::uint32_t>(1) << 31) - 1) << 1);
}
constexpr ::uint32_t lxb_css_selector_sp_a(::uint32_t sp) { return (sp >> 18) & ~LXB_CSS_SELECTOR_SPECIFICITY_MASK; }
constexpr ::uint32_t lxb_css_selector_sp_b(::uint32_t sp) { return (sp >> 9) & ~LXB_CSS_SELECTOR_SPECIFICITY_MASK; }
constexpr ::uint32_t lxb_css_selector_sp_c(::uint32_t sp) { return sp & ~LXB_CSS_SELECTOR_SPECIFICITY_MASK; }
template <class T> constexpr void lxb_css_selector_sp_set_i(T& sp, ::uint32_t num) {
    sp = LXB_CSS_SELECTOR_SPECIFICITY_MASK_N(sp, 28) | (num << 28);
}
template <class T> constexpr void lxb_css_selector_sp_set_s(T& sp, ::uint32_t num) {
    sp = LXB_CSS_SELECTOR_SPECIFICITY_MASK_N(sp, 27) | (num << 27);
}
template <class T> constexpr void lxb_css_selector_sp_set_a(T& sp, ::uint32_t num) {
    sp = LXB_CSS_SELECTOR_SPECIFICITY_MASK_N(sp, 18) | (num << 18);
}
template <class T> constexpr void lxb_css_selector_sp_set_b(T& sp, ::uint32_t num) {
    sp = LXB_CSS_SELECTOR_SPECIFICITY_MASK_N(sp, 9) | (num << 9);
}
template <class T> constexpr void lxb_css_selector_sp_set_c(T& sp, ::uint32_t num) {
    sp = LXB_CSS_SELECTOR_SPECIFICITY_MASK_N(sp, 0) | num;
}
template <class T> constexpr void lxb_css_selector_sp_add_s(T& sp, ::uint32_t num) {
    lxb_css_selector_sp_set_s(sp, lxb_css_selector_sp_s(sp) + num);
}
template <class T> constexpr void lxb_css_selector_sp_add_a(T& sp, ::uint32_t num) {
    lxb_css_selector_sp_set_a(sp, lxb_css_selector_sp_a(sp) + num);
}
template <class T> constexpr void lxb_css_selector_sp_add_b(T& sp, ::uint32_t num) {
    lxb_css_selector_sp_set_b(sp, lxb_css_selector_sp_b(sp) + num);
}
template <class T> constexpr void lxb_css_selector_sp_add_c(T& sp, ::uint32_t num) {
    lxb_css_selector_sp_set_c(sp, lxb_css_selector_sp_c(sp) + num);
}
constexpr ::uint32_t lxb_css_selector_sp_up_i(::uint32_t num) { return num | (1u << 28); }
constexpr ::uint32_t lxb_css_selector_sp_up_s(::uint32_t num) { return num | (1u << 27); }
}  // namespace mcpplibs::mwrap::lexbor::macros
