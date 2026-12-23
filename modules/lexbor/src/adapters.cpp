// The static inline functions of lexbor's headers, as functions of the module (see lexbor.cppm).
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

module mcpplibs.mwrap.lexbor;

namespace mcpplibs::mwrap::lexbor {

void * lexbor_array_get(lexbor_array_t *array, size_t idx) { return ::lexbor_array_get(array, idx); }
size_t lexbor_array_length(lexbor_array_t *array) { return ::lexbor_array_length(array); }
void lexbor_array_obj_erase(lexbor_array_obj_t *array) { ::lexbor_array_obj_erase(array); }
void * lexbor_array_obj_get(const lexbor_array_obj_t *array, size_t idx) { return ::lexbor_array_obj_get(array, idx); }
void * lexbor_array_obj_last(lexbor_array_obj_t *array) { return ::lexbor_array_obj_last(array); }
size_t lexbor_array_obj_length(lexbor_array_obj_t *array) { return ::lexbor_array_obj_length(array); }
size_t lexbor_array_obj_size(lexbor_array_obj_t *array) { return ::lexbor_array_obj_size(array); }
size_t lexbor_array_obj_struct_size(lexbor_array_obj_t *array) { return ::lexbor_array_obj_struct_size(array); }
size_t lexbor_array_size(lexbor_array_t *array) { return ::lexbor_array_size(array); }
lexbor_mraw_t * lexbor_bst_map_mraw(lexbor_bst_map_t *bst_map) { return ::lexbor_bst_map_mraw(bst_map); }
long lexbor_conv_double_to_long(double number) { return ::lexbor_conv_double_to_long(number); }
double lexbor_diyfp_2d(lexbor_diyfp_t v) { return ::lexbor_diyfp_2d(v); }
lexbor_diyfp_t lexbor_diyfp_from_d2(double d) { return ::lexbor_diyfp_from_d2(d); }
uint64_t lexbor_diyfp_leading_zeros64(uint64_t x) { return ::lexbor_diyfp_leading_zeros64(x); }
lexbor_diyfp_t lexbor_diyfp_mul(lexbor_diyfp_t lhs, lexbor_diyfp_t rhs) { return ::lexbor_diyfp_mul(lhs, rhs); }
lexbor_diyfp_t lexbor_diyfp_normalize(lexbor_diyfp_t v) { return ::lexbor_diyfp_normalize(v); }
lexbor_diyfp_t lexbor_diyfp_shift_left(lexbor_diyfp_t v, unsigned shift) { return ::lexbor_diyfp_shift_left(v, shift); }
lexbor_diyfp_t lexbor_diyfp_shift_right(lexbor_diyfp_t v, unsigned shift) { return ::lexbor_diyfp_shift_right(v, shift); }
lexbor_diyfp_t lexbor_diyfp_sub(lexbor_diyfp_t lhs, lexbor_diyfp_t rhs) { return ::lexbor_diyfp_sub(lhs, rhs); }
size_t lexbor_dobject_allocated(lexbor_dobject_t *dobject) { return ::lexbor_dobject_allocated(dobject); }
size_t lexbor_dobject_cache_length(lexbor_dobject_t *dobject) { return ::lexbor_dobject_cache_length(dobject); }
size_t lexbor_hash_entries_count(lexbor_hash_t *hash) { return ::lexbor_hash_entries_count(hash); }
lexbor_hash_entry_t * lexbor_hash_entry_create(lexbor_hash_t *hash) { return ::lexbor_hash_entry_create(hash); }
lexbor_hash_entry_t * lexbor_hash_entry_destroy(lexbor_hash_t *hash, lexbor_hash_entry_t *entry) { return ::lexbor_hash_entry_destroy(hash, entry); }
lxb_char_t * lexbor_hash_entry_str(const lexbor_hash_entry_t *entry) { return ::lexbor_hash_entry_str(entry); }
void lexbor_hash_entry_str_free(lexbor_hash_t *hash, lexbor_hash_entry_t *entry) { ::lexbor_hash_entry_str_free(hash, entry); }
lxb_char_t * lexbor_hash_entry_str_set(lexbor_hash_entry_t *entry, lxb_char_t *data, size_t length) { return ::lexbor_hash_entry_str_set(entry, data, length); }
lexbor_mraw_t * lexbor_hash_mraw(const lexbor_hash_t *hash) { return ::lexbor_hash_mraw(hash); }
const lxb_char_t * lexbor_in_node_begin(const lexbor_in_node_t *node) { return ::lexbor_in_node_begin(node); }
const lxb_char_t * lexbor_in_node_end(const lexbor_in_node_t *node) { return ::lexbor_in_node_end(node); }
lexbor_in_t * lexbor_in_node_in(const lexbor_in_node_t *node) { return ::lexbor_in_node_in(node); }
lexbor_in_node_t * lexbor_in_node_next(const lexbor_in_node_t *node) { return ::lexbor_in_node_next(node); }
size_t lexbor_in_node_offset(const lexbor_in_node_t *node) { return ::lexbor_in_node_offset(node); }
lexbor_in_node_t * lexbor_in_node_prev(const lexbor_in_node_t *node) { return ::lexbor_in_node_prev(node); }
bool lexbor_in_segment(const lexbor_in_node_t *node, const lxb_char_t *data) { return ::lexbor_in_segment(node, data); }
size_t lexbor_mem_align(size_t size) { return ::lexbor_mem_align(size); }
size_t lexbor_mem_align_floor(size_t size) { return ::lexbor_mem_align_floor(size); }
size_t lexbor_mem_chunk_length(lexbor_mem_t *mem) { return ::lexbor_mem_chunk_length(mem); }
size_t lexbor_mem_current_length(lexbor_mem_t *mem) { return ::lexbor_mem_current_length(mem); }
size_t lexbor_mem_current_size(lexbor_mem_t *mem) { return ::lexbor_mem_current_size(mem); }
size_t lexbor_mraw_data_size(void *data) { return ::lexbor_mraw_data_size(data); }
void lexbor_mraw_data_size_set(void *data, size_t size) { ::lexbor_mraw_data_size_set(data, size); }
void * lexbor_mraw_dup(lexbor_mraw_t *mraw, const void *src, size_t size) { return ::lexbor_mraw_dup(mraw, src, size); }
size_t lexbor_mraw_reference_count(lexbor_mraw_t *mraw) { return ::lexbor_mraw_reference_count(mraw); }
void lexbor_plog_clean(lexbor_plog_t *plog) { ::lexbor_plog_clean(plog); }
lexbor_plog_t * lexbor_plog_create() { return ::lexbor_plog_create(); }
size_t lexbor_plog_length(lexbor_plog_t *plog) { return ::lexbor_plog_length(plog); }
void * lexbor_plog_push(lexbor_plog_t *plog, const lxb_char_t *data, void *ctx, unsigned id) { return ::lexbor_plog_push(plog, data, ctx, id); }
const lexbor_sbst_entry_static_t * lexbor_sbst_entry_static_find(const lexbor_sbst_entry_static_t *strt, const lexbor_sbst_entry_static_t *root, const lxb_char_t key) { return ::lexbor_sbst_entry_static_find(strt, root, key); }
const lexbor_shs_hash_t * lexbor_shs_hash_get_static(const lexbor_shs_hash_t *table, const size_t table_size, const uint32_t key) { return ::lexbor_shs_hash_get_static(table, table_size, key); }
lxb_char_t * lexbor_str_data(lexbor_str_t *str) { return ::lexbor_str_data(str); }
void lexbor_str_data_set(lexbor_str_t *str, lxb_char_t *data) { ::lexbor_str_data_set(str, data); }
size_t lexbor_str_length(lexbor_str_t *str) { return ::lexbor_str_length(str); }
lxb_char_t * lexbor_str_length_set(lexbor_str_t *str, lexbor_mraw_t *mraw, size_t length) { return ::lexbor_str_length_set(str, mraw, length); }
size_t lexbor_str_size(lexbor_str_t *str) { return ::lexbor_str_size(str); }
size_t lxb_css_log_length(lxb_css_log_t *log) { return ::lxb_css_log_length(log); }
const lxb_char_t * lxb_css_parser_buffer(lxb_css_parser_t *parser, size_t *length) { return ::lxb_css_parser_buffer(parser, length); }
void lxb_css_parser_buffer_set(lxb_css_parser_t *parser, const lxb_char_t *data, size_t length) { ::lxb_css_parser_buffer_set(parser, data, length); }
lxb_css_syntax_rule_t * lxb_css_parser_current_rule(lxb_css_parser_t *parser) { return ::lxb_css_parser_current_rule(parser); }
void lxb_css_parser_failed_set(lxb_css_parser_t *parser, bool is) { ::lxb_css_parser_failed_set(parser, is); }
void lxb_css_parser_failed_set_by_id(lxb_css_parser_t *parser, int idx, bool is) { ::lxb_css_parser_failed_set_by_id(parser, idx, is); }
bool lxb_css_parser_is_failed(lxb_css_parser_t *parser) { return ::lxb_css_parser_is_failed(parser); }
bool lxb_css_parser_is_running(lxb_css_parser_t *parser) { return ::lxb_css_parser_is_running(parser); }
lxb_css_log_t * lxb_css_parser_log(lxb_css_parser_t *parser) { return ::lxb_css_parser_log(parser); }
lxb_css_memory_t * lxb_css_parser_memory(lxb_css_parser_t *parser) { return ::lxb_css_parser_memory(parser); }
void lxb_css_parser_memory_set(lxb_css_parser_t *parser, lxb_css_memory_t *memory) { ::lxb_css_parser_memory_set(parser, memory); }
size_t lxb_css_parser_rule_deep(lxb_css_parser_t *parser) { return ::lxb_css_parser_rule_deep(parser); }
lxb_css_selectors_t * lxb_css_parser_selectors(lxb_css_parser_t *parser) { return ::lxb_css_parser_selectors(parser); }
void lxb_css_parser_selectors_set(lxb_css_parser_t *parser, lxb_css_selectors_t *selectors) { ::lxb_css_parser_selectors_set(parser, selectors); }
void lxb_css_parser_set_context(lxb_css_parser_t *parser, void *ctx) { ::lxb_css_parser_set_context(parser, ctx); }
void lxb_css_parser_set_ok(lxb_css_parser_t *parser) { ::lxb_css_parser_set_ok(parser); }
lxb_css_parser_state_f lxb_css_parser_state(lxb_css_parser_t *parser) { return ::lxb_css_parser_state(parser); }
void lxb_css_parser_state_set(lxb_css_parser_t *parser, lxb_css_parser_state_f state) { ::lxb_css_parser_state_set(parser, state); }
void lxb_css_parser_states_clean(lxb_css_parser_t *parser) { ::lxb_css_parser_states_clean(parser); }
lxb_css_parser_state_t * lxb_css_parser_states_current(lxb_css_parser_t *parser) { return ::lxb_css_parser_states_current(parser); }
void lxb_css_parser_states_down(lxb_css_parser_t *parser) { ::lxb_css_parser_states_down(parser); }
lxb_css_parser_state_t * lxb_css_parser_states_pop(lxb_css_parser_t *parser) { return ::lxb_css_parser_states_pop(parser); }
void lxb_css_parser_states_set(lxb_css_parser_state_t *states, lxb_css_parser_state_f state, void *context) { ::lxb_css_parser_states_set(states, state, context); }
bool lxb_css_parser_states_set_back(lxb_css_parser_t *parser) { return ::lxb_css_parser_states_set_back(parser); }
lxb_css_parser_state_t * lxb_css_parser_states_to_root(lxb_css_parser_t *parser) { return ::lxb_css_parser_states_to_root(parser); }
void lxb_css_parser_states_up(lxb_css_parser_t *parser) { ::lxb_css_parser_states_up(parser); }
lxb_status_t lxb_css_parser_status(lxb_css_parser_t *parser) { return ::lxb_css_parser_status(parser); }
bool lxb_css_parser_status_is_unexpected_data(lxb_css_parser_t *parser) { return ::lxb_css_parser_status_is_unexpected_data(parser); }
const lxb_css_syntax_token_t * lxb_css_parser_token_end(lxb_css_parser_t *parser, size_t offset) { return ::lxb_css_parser_token_end(parser, offset); }
lxb_css_rule_at_t * lxb_css_rule_at_create(lxb_css_memory_t *memory) { return ::lxb_css_rule_at_create(memory); }
lxb_css_rule_bad_style_t * lxb_css_rule_bad_style_create(lxb_css_memory_t *memory) { return ::lxb_css_rule_bad_style_create(memory); }
lxb_css_rule_t * lxb_css_rule_create(lxb_css_memory_t *memory, size_t size, lxb_css_rule_type_t type) { return ::lxb_css_rule_create(memory, size, type); }
lxb_css_rule_declaration_t * lxb_css_rule_declaration_create(lxb_css_memory_t *memory) { return ::lxb_css_rule_declaration_create(memory); }
void lxb_css_rule_declaration_list_append(lxb_css_rule_declaration_list_t *list, lxb_css_rule_t *rule) { ::lxb_css_rule_declaration_list_append(list, rule); }
lxb_css_rule_declaration_list_t * lxb_css_rule_declaration_list_create(lxb_css_memory_t *memory) { return ::lxb_css_rule_declaration_list_create(memory); }
void lxb_css_rule_insert_next(lxb_css_rule_t *root, lxb_css_rule_t *rule) { ::lxb_css_rule_insert_next(root, rule); }
void lxb_css_rule_list_append(lxb_css_rule_list_t *list, lxb_css_rule_t *rule) { ::lxb_css_rule_list_append(list, rule); }
lxb_css_rule_list_t * lxb_css_rule_list_create(lxb_css_memory_t *memory) { return ::lxb_css_rule_list_create(memory); }
size_t lxb_css_rule_ref_count(lxb_css_rule_t *rule) { return ::lxb_css_rule_ref_count(rule); }
void lxb_css_rule_ref_dec(lxb_css_rule_t *rule) { ::lxb_css_rule_ref_dec(rule); }
void lxb_css_rule_ref_dec_destroy(lxb_css_rule_t *rule) { ::lxb_css_rule_ref_dec_destroy(rule); }
lxb_status_t lxb_css_rule_ref_inc(lxb_css_rule_t *rule) { return ::lxb_css_rule_ref_inc(rule); }
lxb_css_rule_style_t * lxb_css_rule_style_create(lxb_css_memory_t *memory) { return ::lxb_css_rule_style_create(memory); }
void lxb_css_selectors_append_next(lxb_css_selectors_t *selectors, lxb_css_selector_t *selector) { ::lxb_css_selectors_append_next(selectors, selector); }
void lxb_css_selectors_list_append_next(lxb_css_selectors_t *selectors, lxb_css_selector_list_t *list) { ::lxb_css_selectors_list_append_next(selectors, list); }
bool lxb_css_selectors_state_fail(lxb_css_parser_t *parser) { return ::lxb_css_selectors_state_fail(parser); }
void * lxb_css_syntax_returned(lxb_css_parser_t *parser) { return ::lxb_css_syntax_returned(parser); }
void lxb_css_syntax_set_return(lxb_css_parser_t *parser, void *value) { ::lxb_css_syntax_set_return(parser, value); }
void lxb_css_syntax_token_clean(lxb_css_syntax_token_t *token) { ::lxb_css_syntax_token_clean(token); }
lxb_css_syntax_token_t * lxb_css_syntax_token_create(lexbor_dobject_t *dobj) { return ::lxb_css_syntax_token_create(dobj); }
lxb_css_syntax_token_t * lxb_css_syntax_token_destroy(lxb_css_syntax_token_t *token, lexbor_dobject_t *dobj) { return ::lxb_css_syntax_token_destroy(token, dobj); }
lxb_css_syntax_token_type_t lxb_css_syntax_token_type(const lxb_css_syntax_token_t *token) { return ::lxb_css_syntax_token_type(token); }
const lxb_char_t * lxb_css_syntax_token_type_name(const lxb_css_syntax_token_t *token) { return ::lxb_css_syntax_token_type_name(token); }
lxb_css_syntax_token_t * lxb_css_syntax_token_wo_ws(lxb_css_syntax_tokenizer_t *tkz) { return ::lxb_css_syntax_token_wo_ws(tkz); }
void lxb_css_syntax_tokenizer_buffer_set(lxb_css_syntax_tokenizer_t *tkz, const lxb_char_t *data, size_t size) { ::lxb_css_syntax_tokenizer_buffer_set(tkz, data, size); }
lxb_status_t lxb_css_syntax_tokenizer_status(lxb_css_syntax_tokenizer_t *tkz) { return ::lxb_css_syntax_tokenizer_status(tkz); }
void lxb_css_syntax_tokenizer_with_unicode_range(lxb_css_syntax_tokenizer_t *tkz, bool with_range) { ::lxb_css_syntax_tokenizer_with_unicode_range(tkz, with_range); }
const lxb_char_t * lxb_dom_attr_value(lxb_dom_attr_t *attr, size_t *len) { return ::lxb_dom_attr_value(attr, len); }
lxb_status_t lxb_dom_collection_append(lxb_dom_collection_t *col, void *value) { return ::lxb_dom_collection_append(col, value); }
void lxb_dom_collection_clean(lxb_dom_collection_t *col) { ::lxb_dom_collection_clean(col); }
lxb_dom_element_t * lxb_dom_collection_element(lxb_dom_collection_t *col, size_t idx) { return ::lxb_dom_collection_element(col, idx); }
size_t lxb_dom_collection_length(lxb_dom_collection_t *col) { return ::lxb_dom_collection_length(col); }
lxb_dom_collection_t * lxb_dom_collection_make(lxb_dom_document_t *document, size_t start_list_size) { return ::lxb_dom_collection_make(document, start_list_size); }
lxb_dom_node_t * lxb_dom_collection_node(lxb_dom_collection_t *col, size_t idx) { return ::lxb_dom_collection_node(col, idx); }
lxb_dom_interface_t * lxb_dom_document_create_interface(lxb_dom_document_t *document, lxb_tag_id_t tag_id, lxb_ns_id_t ns) { return ::lxb_dom_document_create_interface(document, tag_id, ns); }
void * lxb_dom_document_create_struct(lxb_dom_document_t *document, size_t struct_size) { return ::lxb_dom_document_create_struct(document, struct_size); }
lxb_char_t * lxb_dom_document_create_text(lxb_dom_document_t *document, size_t len) { return ::lxb_dom_document_create_text(document, len); }
lxb_dom_interface_t * lxb_dom_document_destroy_interface(lxb_dom_interface_t *intrfc) { return ::lxb_dom_document_destroy_interface(intrfc); }
void * lxb_dom_document_destroy_struct(lxb_dom_document_t *document, void *structure) { return ::lxb_dom_document_destroy_struct(document, structure); }
void * lxb_dom_document_destroy_text(lxb_dom_document_t *document, lxb_char_t *text) { return ::lxb_dom_document_destroy_text(document, text); }
lxb_dom_element_t * lxb_dom_document_element(lxb_dom_document_t *document) { return ::lxb_dom_document_element(document); }
bool lxb_dom_document_is_original(lxb_dom_document_t *document) { return ::lxb_dom_document_is_original(document); }
lxb_dom_document_opt_t lxb_dom_document_opt(lxb_dom_document_t *document) { return ::lxb_dom_document_opt(document); }
void lxb_dom_document_opt_set(lxb_dom_document_t *document, lxb_dom_document_opt_t opt) { ::lxb_dom_document_opt_set(document, opt); }
lxb_dom_document_t * lxb_dom_document_owner(lxb_dom_document_t *document) { return ::lxb_dom_document_owner(document); }
bool lxb_dom_document_scripting(lxb_dom_document_t *document) { return ::lxb_dom_document_scripting(document); }
void lxb_dom_document_scripting_set(lxb_dom_document_t *document, bool scripting) { ::lxb_dom_document_scripting_set(document, scripting); }
const lxb_char_t * lxb_dom_document_type_name(const lxb_dom_document_type_t *doc_type, size_t *len) { return ::lxb_dom_document_type_name(doc_type, len); }
const lxb_char_t * lxb_dom_document_type_public_id(lxb_dom_document_type_t *doc_type, size_t *len) { return ::lxb_dom_document_type_public_id(doc_type, len); }
const lxb_char_t * lxb_dom_document_type_system_id(lxb_dom_document_type_t *doc_type, size_t *len) { return ::lxb_dom_document_type_system_id(doc_type, len); }
const lxb_char_t * lxb_dom_element_class(lxb_dom_element_t *element, size_t *len) { return ::lxb_dom_element_class(element, len); }
lxb_dom_attr_t * lxb_dom_element_class_attribute(lxb_dom_element_t *element) { return ::lxb_dom_element_class_attribute(element); }
bool lxb_dom_element_custom_is_defined(lxb_dom_element_t *element) { return ::lxb_dom_element_custom_is_defined(element); }
lxb_dom_document_t * lxb_dom_element_document(const lxb_dom_element_t *element) { return ::lxb_dom_element_document(element); }
lxb_dom_attr_t * lxb_dom_element_first_attribute(lxb_dom_element_t *element) { return ::lxb_dom_element_first_attribute(element); }
const lxb_char_t * lxb_dom_element_id(lxb_dom_element_t *element, size_t *len) { return ::lxb_dom_element_id(element, len); }
lxb_dom_attr_t * lxb_dom_element_id_attribute(lxb_dom_element_t *element) { return ::lxb_dom_element_id_attribute(element); }
bool lxb_dom_element_is_custom(lxb_dom_element_t *element) { return ::lxb_dom_element_is_custom(element); }
lxb_dom_attr_t * lxb_dom_element_last_attribute(lxb_dom_element_t *element) { return ::lxb_dom_element_last_attribute(element); }
lxb_dom_attr_t * lxb_dom_element_next_attribute(lxb_dom_attr_t *attr) { return ::lxb_dom_element_next_attribute(attr); }
lxb_ns_id_t lxb_dom_element_ns_id(lxb_dom_element_t *element) { return ::lxb_dom_element_ns_id(element); }
lxb_dom_attr_t * lxb_dom_element_prev_attribute(lxb_dom_attr_t *attr) { return ::lxb_dom_element_prev_attribute(attr); }
lxb_tag_id_t lxb_dom_element_tag_id(lxb_dom_element_t *element) { return ::lxb_dom_element_tag_id(element); }
lxb_dom_node_t * lxb_dom_node_first_child(lxb_dom_node_t *node) { return ::lxb_dom_node_first_child(node); }
lxb_dom_node_t * lxb_dom_node_last_child(lxb_dom_node_t *node) { return ::lxb_dom_node_last_child(node); }
lxb_dom_node_t * lxb_dom_node_next(lxb_dom_node_t *node) { return ::lxb_dom_node_next(node); }
lxb_dom_node_t * lxb_dom_node_parent(lxb_dom_node_t *node) { return ::lxb_dom_node_parent(node); }
lxb_dom_node_t * lxb_dom_node_prev(lxb_dom_node_t *node) { return ::lxb_dom_node_prev(node); }
lxb_tag_id_t lxb_dom_node_tag_id(lxb_dom_node_t *node) { return ::lxb_dom_node_tag_id(node); }
lxb_dom_node_type_t lxb_dom_node_type(lxb_dom_node_t *node) { return ::lxb_dom_node_type(node); }
const lxb_char_t * lxb_dom_processing_instruction_target(lxb_dom_processing_instruction_t *pi, size_t *len) { return ::lxb_dom_processing_instruction_target(pi, len); }
lxb_status_t lxb_encoding_data_call_decode(lxb_encoding_data_t *encoding_data, lxb_encoding_decode_t *ctx, const lxb_char_t **data, const lxb_char_t *end) { return ::lxb_encoding_data_call_decode(encoding_data, ctx, data, end); }
lxb_status_t lxb_encoding_data_call_encode(lxb_encoding_data_t *encoding_data, lxb_encoding_encode_t *ctx, const lxb_codepoint_t **cp, const lxb_codepoint_t *end) { return ::lxb_encoding_data_call_encode(encoding_data, ctx, cp, end); }
lxb_encoding_t lxb_encoding_data_encoding(lxb_encoding_data_t *data) { return ::lxb_encoding_data_encoding(data); }
lxb_codepoint_t * lxb_encoding_decode_buf(lxb_encoding_decode_t *decode) { return ::lxb_encoding_decode_buf(decode); }
lxb_status_t lxb_encoding_decode_buf_add_to(lxb_encoding_decode_t *decode, const lxb_codepoint_t *data, size_t length) { return ::lxb_encoding_decode_buf_add_to(decode, data, length); }
void lxb_encoding_decode_buf_set(lxb_encoding_decode_t *decode, lxb_codepoint_t *buffer_out, size_t buffer_length) { ::lxb_encoding_decode_buf_set(decode, buffer_out, buffer_length); }
size_t lxb_encoding_decode_buf_used(lxb_encoding_decode_t *decode) { return ::lxb_encoding_decode_buf_used(decode); }
void lxb_encoding_decode_buf_used_set(lxb_encoding_decode_t *decode, size_t buffer_used) { ::lxb_encoding_decode_buf_used_set(decode, buffer_used); }
lxb_status_t lxb_encoding_decode_finish(lxb_encoding_decode_t *decode) { return ::lxb_encoding_decode_finish(decode); }
lxb_status_t lxb_encoding_decode_finish_single(lxb_encoding_decode_t *decode) { return ::lxb_encoding_decode_finish_single(decode); }
lxb_status_t lxb_encoding_decode_init(lxb_encoding_decode_t *decode, const lxb_encoding_data_t *encoding_data, lxb_codepoint_t *buffer_out, size_t buffer_length) { return ::lxb_encoding_decode_init(decode, encoding_data, buffer_out, buffer_length); }
lxb_status_t lxb_encoding_decode_init_single(lxb_encoding_decode_t *decode, const lxb_encoding_data_t *encoding_data) { return ::lxb_encoding_decode_init_single(decode, encoding_data); }
lxb_status_t lxb_encoding_decode_replace_set(lxb_encoding_decode_t *decode, const lxb_codepoint_t *replace, size_t length) { return ::lxb_encoding_decode_replace_set(decode, replace, length); }
lxb_char_t * lxb_encoding_encode_buf(lxb_encoding_encode_t *encode) { return ::lxb_encoding_encode_buf(encode); }
lxb_status_t lxb_encoding_encode_buf_add_to(lxb_encoding_encode_t *encode, lxb_char_t *data, size_t length) { return ::lxb_encoding_encode_buf_add_to(encode, data, length); }
void lxb_encoding_encode_buf_set(lxb_encoding_encode_t *encode, lxb_char_t *buffer_out, size_t buffer_length) { ::lxb_encoding_encode_buf_set(encode, buffer_out, buffer_length); }
size_t lxb_encoding_encode_buf_used(lxb_encoding_encode_t *encode) { return ::lxb_encoding_encode_buf_used(encode); }
void lxb_encoding_encode_buf_used_set(lxb_encoding_encode_t *encode, size_t buffer_used) { ::lxb_encoding_encode_buf_used_set(encode, buffer_used); }
lxb_status_t lxb_encoding_encode_finish(lxb_encoding_encode_t *encode) { return ::lxb_encoding_encode_finish(encode); }
int8_t lxb_encoding_encode_finish_single(lxb_encoding_encode_t *encode, lxb_char_t **data, const lxb_char_t *end) { return ::lxb_encoding_encode_finish_single(encode, data, end); }
lxb_status_t lxb_encoding_encode_init(lxb_encoding_encode_t *encode, const lxb_encoding_data_t *encoding_data, lxb_char_t *buffer_out, size_t buffer_length) { return ::lxb_encoding_encode_init(encode, encoding_data, buffer_out, buffer_length); }
lxb_status_t lxb_encoding_encode_init_single(lxb_encoding_encode_t *encode, const lxb_encoding_data_t *encoding_data) { return ::lxb_encoding_encode_init_single(encode, encoding_data); }
lxb_status_t lxb_encoding_encode_replace_set(lxb_encoding_encode_t *encode, const lxb_char_t *replace, size_t length) { return ::lxb_encoding_encode_replace_set(encode, replace, length); }
lxb_html_body_element_t * lxb_html_document_body_element(lxb_html_document_t *document) { return ::lxb_html_document_body_element(document); }
lxb_html_element_t * lxb_html_document_create_element(lxb_html_document_t *document, const lxb_char_t *local_name, size_t lname_len, void *reserved_for_opt) { return ::lxb_html_document_create_element(document, local_name, lname_len, reserved_for_opt); }
void * lxb_html_document_create_struct(lxb_html_document_t *document, size_t struct_size) { return ::lxb_html_document_create_struct(document, struct_size); }
void lxb_html_document_css_clean(lxb_dom_document_t *document) { ::lxb_html_document_css_clean(document); }
void lxb_html_document_css_customs_destroy(lxb_html_document_t *document) { ::lxb_html_document_css_customs_destroy(document); }
uintptr_t lxb_html_document_css_customs_find_id(const lxb_html_document_t *document, const lxb_char_t *key, size_t length) { return ::lxb_html_document_css_customs_find_id(document, key, length); }
uintptr_t lxb_html_document_css_customs_id(lxb_html_document_t *document, const lxb_char_t *key, size_t length) { return ::lxb_html_document_css_customs_id(document, key, length); }
lxb_status_t lxb_html_document_css_customs_init(lxb_html_document_t *document) { return ::lxb_html_document_css_customs_init(document); }
void lxb_html_document_css_destroy(lxb_html_document_t *document) { ::lxb_html_document_css_destroy(document); }
lxb_status_t lxb_html_document_css_init(lxb_html_document_t *document, bool init_events) { return ::lxb_html_document_css_init(document, init_events); }
lxb_dom_element_t * lxb_html_document_destroy_element(lxb_dom_element_t *element) { return ::lxb_html_document_destroy_element(element); }
void * lxb_html_document_destroy_struct(lxb_html_document_t *document, void *data) { return ::lxb_html_document_destroy_struct(document, data); }
lxb_dom_document_opt_t lxb_html_document_dom_opt(const lxb_html_document_t *document) { return ::lxb_html_document_dom_opt(document); }
void lxb_html_document_dom_opt_set(lxb_html_document_t *document, lxb_dom_document_opt_t opt) { ::lxb_html_document_dom_opt_set(document, opt); }
lxb_html_document_done_cb_f lxb_html_document_done(lxb_html_document_t *document) { return ::lxb_html_document_done(document); }
void lxb_html_document_done_set(lxb_html_document_t *document, lxb_html_document_done_cb_f done_cb) { ::lxb_html_document_done_set(document, done_cb); }
lxb_status_t lxb_html_document_element_styles_attach(lxb_html_element_t *element) { return ::lxb_html_document_element_styles_attach(element); }
lxb_html_head_element_t * lxb_html_document_head_element(lxb_html_document_t *document) { return ::lxb_html_document_head_element(document); }
bool lxb_html_document_is_original(lxb_html_document_t *document) { return ::lxb_html_document_is_original(document); }
lexbor_mraw_t * lxb_html_document_mraw(lxb_html_document_t *document) { return ::lxb_html_document_mraw(document); }
lexbor_mraw_t * lxb_html_document_mraw_text(lxb_html_document_t *document) { return ::lxb_html_document_mraw_text(document); }
lxb_html_document_opt_t lxb_html_document_opt(lxb_html_document_t *document) { return ::lxb_html_document_opt(document); }
void lxb_html_document_opt_set(lxb_html_document_t *document, lxb_html_document_opt_t opt) { ::lxb_html_document_opt_set(document, opt); }
lxb_dom_document_t * lxb_html_document_original_ref(lxb_html_document_t *document) { return ::lxb_html_document_original_ref(document); }
bool lxb_html_document_scripting(lxb_html_document_t *document) { return ::lxb_html_document_scripting(document); }
void lxb_html_document_scripting_set(lxb_html_document_t *document, bool scripting) { ::lxb_html_document_scripting_set(document, scripting); }
lxb_status_t lxb_html_document_style_attach(lxb_html_document_t *document, lxb_css_rule_style_t *style) { return ::lxb_html_document_style_attach(document, style); }
lxb_status_t lxb_html_document_style_attach_by_element(lxb_html_document_t *document, lxb_dom_element_t *element, lxb_css_rule_style_t *style) { return ::lxb_html_document_style_attach_by_element(document, element, style); }
lxb_status_t lxb_html_document_style_remove(lxb_html_document_t *document, lxb_css_rule_style_t *style) { return ::lxb_html_document_style_remove(document, style); }
lxb_status_t lxb_html_document_stylesheet_add(lxb_html_document_t *document, lxb_css_stylesheet_t *sst) { return ::lxb_html_document_stylesheet_add(document, sst); }
lxb_status_t lxb_html_document_stylesheet_apply(lxb_html_document_t *document, lxb_css_stylesheet_t *sst) { return ::lxb_html_document_stylesheet_apply(document, sst); }
lxb_status_t lxb_html_document_stylesheet_attach(lxb_html_document_t *document, lxb_css_stylesheet_t *sst) { return ::lxb_html_document_stylesheet_attach(document, sst); }
void lxb_html_document_stylesheet_destroy_all(lxb_html_document_t *document, bool destroy_memory) { ::lxb_html_document_stylesheet_destroy_all(document, destroy_memory); }
lxb_status_t lxb_html_document_stylesheet_remove(lxb_html_document_t *document, lxb_css_stylesheet_t *sst) { return ::lxb_html_document_stylesheet_remove(document, sst); }
lexbor_hash_t * lxb_html_document_tags(lxb_html_document_t *document) { return ::lxb_html_document_tags(document); }
const void * lxb_html_element_css_property_by_id(const lxb_html_element_t *element, uintptr_t id) { return ::lxb_html_element_css_property_by_id(element, id); }
lxb_html_document_t * lxb_html_element_document(lxb_html_element_t *element) { return ::lxb_html_element_document(element); }
void lxb_html_element_insert_after(lxb_html_element_t *dst, lxb_html_element_t *src) { ::lxb_html_element_insert_after(dst, src); }
void lxb_html_element_insert_before(lxb_html_element_t *dst, lxb_html_element_t *src) { ::lxb_html_element_insert_before(dst, src); }
void lxb_html_element_insert_child(lxb_html_element_t *dst, lxb_html_element_t *src) { ::lxb_html_element_insert_child(dst, src); }
lxb_ns_id_t lxb_html_element_ns_id(lxb_html_element_t *element) { return ::lxb_html_element_ns_id(element); }
void lxb_html_element_remove(lxb_html_element_t *element) { ::lxb_html_element_remove(element); }
lxb_status_t lxb_html_element_style_append(lxb_html_element_t *element, lxb_css_rule_declaration_t *declr, lxb_css_selector_specificity_t spec) { return ::lxb_html_element_style_append(element, declr, spec); }
lxb_status_t lxb_html_element_style_attach(lxb_html_element_t *element, lxb_css_rule_style_t *style) { return ::lxb_html_element_style_attach(element, style); }
lxb_status_t lxb_html_element_style_attach_exists(lxb_html_element_t *element) { return ::lxb_html_element_style_attach_exists(element); }
const lxb_css_rule_declaration_t * lxb_html_element_style_by_id(const lxb_html_element_t *element, uintptr_t id) { return ::lxb_html_element_style_by_id(element, id); }
const lxb_css_rule_declaration_t * lxb_html_element_style_by_name(const lxb_html_element_t *element, const lxb_char_t *name, size_t size) { return ::lxb_html_element_style_by_name(element, name, size); }
lxb_status_t lxb_html_element_style_list_append(lxb_html_element_t *element, lxb_css_rule_declaration_list_t *list, lxb_css_selector_specificity_t spec) { return ::lxb_html_element_style_list_append(element, list, spec); }
const lxb_style_node_t * lxb_html_element_style_node_by_id(const lxb_html_element_t *element, uintptr_t id) { return ::lxb_html_element_style_node_by_id(element, id); }
const lxb_style_node_t * lxb_html_element_style_node_by_name(const lxb_html_element_t *element, const lxb_char_t *name, size_t size) { return ::lxb_html_element_style_node_by_name(element, name, size); }
lxb_status_t lxb_html_element_style_parse(lxb_html_element_t *element, const lxb_char_t *style, size_t size) { return ::lxb_html_element_style_parse(element, style, size); }
void lxb_html_element_style_remove_by_id(lxb_html_element_t *element, uintptr_t id) { ::lxb_html_element_style_remove_by_id(element, id); }
void lxb_html_element_style_remove_by_name(lxb_html_element_t *element, const lxb_char_t *name, size_t size) { ::lxb_html_element_style_remove_by_name(element, name, size); }
lxb_status_t lxb_html_element_style_serialize(lxb_html_element_t *element, lxb_dom_element_style_opt_t opt, lexbor_serialize_cb_f cb, void *ctx) { return ::lxb_html_element_style_serialize(element, opt, cb, ctx); }
lxb_status_t lxb_html_element_style_serialize_str(lxb_html_element_t *element, lexbor_str_t *str, lxb_dom_element_style_opt_t opt) { return ::lxb_html_element_style_serialize_str(element, str, opt); }
lxb_tag_id_t lxb_html_element_tag_id(lxb_html_element_t *element) { return ::lxb_html_element_tag_id(element); }
void lxb_html_encoding_clean(lxb_html_encoding_t *em) { ::lxb_html_encoding_clean(em); }
lxb_html_encoding_t * lxb_html_encoding_create() { return ::lxb_html_encoding_create(); }
lxb_html_encoding_entry_t * lxb_html_encoding_meta_entry(lxb_html_encoding_t *em, size_t idx) { return ::lxb_html_encoding_meta_entry(em, idx); }
size_t lxb_html_encoding_meta_length(lxb_html_encoding_t *em) { return ::lxb_html_encoding_meta_length(em); }
lexbor_array_obj_t * lxb_html_encoding_meta_result(lxb_html_encoding_t *em) { return ::lxb_html_encoding_meta_result(em); }
bool lxb_html_node_is(const lxb_dom_node_t *node, lxb_tag_id_t tag_id) { return ::lxb_html_node_is(node, tag_id); }
bool lxb_html_node_is_void(const lxb_dom_node_t *node) { return ::lxb_html_node_is_void(node); }
lxb_dom_document_opt_t lxb_html_parser_dom_opt(lxb_html_parser_t *parser) { return ::lxb_html_parser_dom_opt(parser); }
void lxb_html_parser_dom_opt_set(lxb_html_parser_t *parser, lxb_dom_document_opt_t opt) { ::lxb_html_parser_dom_opt_set(parser, opt); }
bool lxb_html_parser_scripting(lxb_html_parser_t *parser) { return ::lxb_html_parser_scripting(parser); }
void lxb_html_parser_scripting_set(lxb_html_parser_t *parser, bool scripting) { ::lxb_html_parser_scripting_set(parser, scripting); }
lxb_status_t lxb_html_parser_state(lxb_html_parser_t *parser) { return ::lxb_html_parser_state(parser); }
lxb_status_t lxb_html_parser_status(lxb_html_parser_t *parser) { return ::lxb_html_parser_status(parser); }
lxb_html_tokenizer_t * lxb_html_parser_tokenizer(lxb_html_parser_t *parser) { return ::lxb_html_parser_tokenizer(parser); }
lxb_html_tree_t * lxb_html_parser_tree(lxb_html_parser_t *parser) { return ::lxb_html_parser_tree(parser); }
bool lxb_html_tag_is_void(lxb_tag_id_t tag_id) { return ::lxb_html_tag_is_void(tag_id); }
void lxb_html_token_clean(lxb_html_token_t *token) { ::lxb_html_token_clean(token); }
lxb_html_token_t * lxb_html_token_create_eof(lexbor_dobject_t *dobj) { return ::lxb_html_token_create_eof(dobj); }
lexbor_hash_t * lxb_html_tokenizer_attrs(lxb_html_tokenizer_t *tkz) { return ::lxb_html_tokenizer_attrs(tkz); }
lexbor_mraw_t * lxb_html_tokenizer_attrs_mraw(lxb_html_tokenizer_t *tkz) { return ::lxb_html_tokenizer_attrs_mraw(tkz); }
void lxb_html_tokenizer_attrs_mraw_set(lxb_html_tokenizer_t *tkz, lexbor_mraw_t *mraw) { ::lxb_html_tokenizer_attrs_mraw_set(tkz, mraw); }
void lxb_html_tokenizer_attrs_set(lxb_html_tokenizer_t *tkz, lexbor_hash_t *attrs) { ::lxb_html_tokenizer_attrs_set(tkz, attrs); }
void * lxb_html_tokenizer_callback_token_done_ctx(lxb_html_tokenizer_t *tkz) { return ::lxb_html_tokenizer_callback_token_done_ctx(tkz); }
void lxb_html_tokenizer_callback_token_done_set(lxb_html_tokenizer_t *tkz, lxb_html_tokenizer_token_f call_func, void *ctx) { ::lxb_html_tokenizer_callback_token_done_set(tkz, call_func, ctx); }
void lxb_html_tokenizer_input_validation_set(lxb_html_tokenizer_t *tkz, bool enabled) { ::lxb_html_tokenizer_input_validation_set(tkz, enabled); }
void lxb_html_tokenizer_keep_duplicate_set(lxb_html_tokenizer_t *tkz, bool keep) { ::lxb_html_tokenizer_keep_duplicate_set(tkz, keep); }
lexbor_mraw_t * lxb_html_tokenizer_mraw(lxb_html_tokenizer_t *tkz) { return ::lxb_html_tokenizer_mraw(tkz); }
void lxb_html_tokenizer_state_set(lxb_html_tokenizer_t *tkz, lxb_html_tokenizer_state_f state) { ::lxb_html_tokenizer_state_set(tkz, state); }
void lxb_html_tokenizer_status_set(lxb_html_tokenizer_t *tkz, lxb_status_t status) { ::lxb_html_tokenizer_status_set(tkz, status); }
lexbor_hash_t * lxb_html_tokenizer_tags(lxb_html_tokenizer_t *tkz) { return ::lxb_html_tokenizer_tags(tkz); }
void lxb_html_tokenizer_tags_set(lxb_html_tokenizer_t *tkz, lexbor_hash_t *tags) { ::lxb_html_tokenizer_tags_set(tkz, tags); }
lxb_status_t lxb_html_tokenizer_temp_append(lxb_html_tokenizer_t *tkz, const lxb_char_t *data, size_t size) { return ::lxb_html_tokenizer_temp_append(tkz, data, size); }
lxb_status_t lxb_html_tokenizer_temp_append_data(lxb_html_tokenizer_t *tkz, const lxb_char_t *data) { return ::lxb_html_tokenizer_temp_append_data(tkz, data); }
lxb_status_t lxb_html_tokenizer_temp_realloc(lxb_html_tokenizer_t *tkz, size_t size) { return ::lxb_html_tokenizer_temp_realloc(tkz, size); }
void lxb_html_tokenizer_tmp_tag_id_set(lxb_html_tokenizer_t *tkz, lxb_tag_id_t tag_id) { ::lxb_html_tokenizer_tmp_tag_id_set(tkz, tag_id); }
lxb_html_tree_t * lxb_html_tokenizer_tree(lxb_html_tokenizer_t *tkz) { return ::lxb_html_tokenizer_tree(tkz); }
void lxb_html_tokenizer_tree_set(lxb_html_tokenizer_t *tkz, lxb_html_tree_t *tree) { ::lxb_html_tokenizer_tree_set(tkz, tree); }
void lxb_html_tree_acknowledge_token_self_closing(lxb_html_tree_t *tree, lxb_html_token_t *token) { ::lxb_html_tree_acknowledge_token_self_closing(tree, token); }
lxb_dom_node_t * lxb_html_tree_active_formatting_current_node(lxb_html_tree_t *tree) { return ::lxb_html_tree_active_formatting_current_node(tree); }
lxb_dom_node_t * lxb_html_tree_active_formatting_first(lxb_html_tree_t *tree) { return ::lxb_html_tree_active_formatting_first(tree); }
lxb_dom_node_t * lxb_html_tree_active_formatting_get(lxb_html_tree_t *tree, size_t idx) { return ::lxb_html_tree_active_formatting_get(tree, idx); }
lxb_status_t lxb_html_tree_active_formatting_insert(lxb_html_tree_t *tree, lxb_dom_node_t *node, size_t idx) { return ::lxb_html_tree_active_formatting_insert(tree, node, idx); }
lxb_dom_node_t * lxb_html_tree_active_formatting_pop(lxb_html_tree_t *tree) { return ::lxb_html_tree_active_formatting_pop(tree); }
lxb_status_t lxb_html_tree_active_formatting_push(lxb_html_tree_t *tree, lxb_dom_node_t *node) { return ::lxb_html_tree_active_formatting_push(tree, node); }
lxb_status_t lxb_html_tree_active_formatting_push_marker(lxb_html_tree_t *tree) { return ::lxb_html_tree_active_formatting_push_marker(tree); }
void lxb_html_tree_active_formatting_remove(lxb_html_tree_t *tree, size_t idx) { ::lxb_html_tree_active_formatting_remove(tree, idx); }
lxb_dom_node_t * lxb_html_tree_adjusted_current_node(lxb_html_tree_t *tree) { return ::lxb_html_tree_adjusted_current_node(tree); }
void lxb_html_tree_attach_document(lxb_html_tree_t *tree, lxb_html_document_t *doc) { ::lxb_html_tree_attach_document(tree, doc); }
lxb_status_t lxb_html_tree_begin(lxb_html_tree_t *tree, lxb_html_document_t *document) { return ::lxb_html_tree_begin(tree, document); }
lxb_status_t lxb_html_tree_build(lxb_html_tree_t *tree, lxb_html_document_t *document, const lxb_char_t *html, size_t size) { return ::lxb_html_tree_build(tree, document, html, size); }
lxb_status_t lxb_html_tree_chunk(lxb_html_tree_t *tree, const lxb_char_t *html, size_t size) { return ::lxb_html_tree_chunk(tree, html, size); }
lxb_dom_node_t * lxb_html_tree_create_node(lxb_html_tree_t *tree, lxb_tag_id_t tag_id, lxb_ns_id_t ns) { return ::lxb_html_tree_create_node(tree, tag_id, ns); }
lxb_dom_node_t * lxb_html_tree_current_node(lxb_html_tree_t *tree) { return ::lxb_html_tree_current_node(tree); }
lxb_status_t lxb_html_tree_end(lxb_html_tree_t *tree) { return ::lxb_html_tree_end(tree); }
lxb_html_element_t * lxb_html_tree_insert_html_element(lxb_html_tree_t *tree, lxb_html_token_t *token) { return ::lxb_html_tree_insert_html_element(tree, token); }
void lxb_html_tree_insert_node(lxb_dom_node_t *to, lxb_dom_node_t *node, lxb_html_tree_insertion_position_t ipos) { ::lxb_html_tree_insert_node(to, node, ipos); }
bool lxb_html_tree_is_fragment(lxb_html_tree_t *tree) { return ::lxb_html_tree_is_fragment(tree); }
bool lxb_html_tree_is_fragment_element(lxb_html_tree_t *tree, lxb_tag_id_t tag_id, lxb_ns_id_t ns) { return ::lxb_html_tree_is_fragment_element(tree, tag_id, ns); }
bool lxb_html_tree_mathml_text_integration_point(lxb_dom_node_t *node) { return ::lxb_html_tree_mathml_text_integration_point(node); }
bool lxb_html_tree_node_is(const lxb_dom_node_t *node, lxb_tag_id_t tag_id) { return ::lxb_html_tree_node_is(node, tag_id); }
lxb_dom_node_t * lxb_html_tree_open_elements_first(lxb_html_tree_t *tree) { return ::lxb_html_tree_open_elements_first(tree); }
lxb_dom_node_t * lxb_html_tree_open_elements_get(lxb_html_tree_t *tree, size_t idx) { return ::lxb_html_tree_open_elements_get(tree, idx); }
lxb_status_t lxb_html_tree_open_elements_insert_after(lxb_html_tree_t *tree, lxb_dom_node_t *node, size_t idx) { return ::lxb_html_tree_open_elements_insert_after(tree, node, idx); }
lxb_status_t lxb_html_tree_open_elements_push(lxb_html_tree_t *tree, lxb_dom_node_t *node) { return ::lxb_html_tree_open_elements_push(tree, node); }
bool lxb_html_tree_scripting(lxb_html_tree_t *tree) { return ::lxb_html_tree_scripting(tree); }
void lxb_html_tree_scripting_set(lxb_html_tree_t *tree, bool scripting) { ::lxb_html_tree_scripting_set(tree, scripting); }
lxb_html_tree_insertion_mode_f lxb_html_tree_template_insertion_current(lxb_html_tree_t *tree) { return ::lxb_html_tree_template_insertion_current(tree); }
lxb_html_tree_insertion_mode_f lxb_html_tree_template_insertion_first(lxb_html_tree_t *tree) { return ::lxb_html_tree_template_insertion_first(tree); }
lxb_html_tree_insertion_mode_f lxb_html_tree_template_insertion_get(lxb_html_tree_t *tree, size_t idx) { return ::lxb_html_tree_template_insertion_get(tree, idx); }
lxb_html_tree_insertion_mode_f lxb_html_tree_template_insertion_pop(lxb_html_tree_t *tree) { return ::lxb_html_tree_template_insertion_pop(tree); }
lxb_status_t lxb_html_tree_template_insertion_push(lxb_html_tree_t *tree, lxb_html_tree_insertion_mode_f mode) { return ::lxb_html_tree_template_insertion_push(tree, mode); }
void lxb_selectors_opt_set(lxb_selectors_t *selectors, lxb_selectors_opt_t opt) { ::lxb_selectors_opt_set(selectors, opt); }
const lxb_css_selector_list_t * lxb_selectors_selector(const lxb_selectors_t *selectors) { return ::lxb_selectors_selector(selectors); }
lxb_tag_id_t lxb_tag_id_by_name(lexbor_hash_t *hash, const lxb_char_t *name, size_t len) { return ::lxb_tag_id_by_name(hash, name, len); }
lexbor_mraw_t * lxb_tag_mraw(lexbor_hash_t *hash) { return ::lxb_tag_mraw(hash); }
const lxb_char_t * lxb_tag_name_by_id(lxb_tag_id_t tag_id, size_t *len) { return ::lxb_tag_name_by_id(tag_id, len); }
const lxb_char_t * lxb_tag_name_upper_by_id(lxb_tag_id_t tag_id, size_t *len) { return ::lxb_tag_name_upper_by_id(tag_id, len); }
void lxb_unicode_flush_count_set(lxb_unicode_normalizer_t *uc, size_t count) { ::lxb_unicode_flush_count_set(uc, count); }
const lexbor_str_t * lxb_url_fragment(const lxb_url_t *url) { return ::lxb_url_fragment(url); }
lxb_url_t * lxb_url_get(lxb_url_parser_t *parser) { return ::lxb_url_get(parser); }
bool lxb_url_has_port(const lxb_url_t *url) { return ::lxb_url_has_port(url); }
const lxb_url_host_t * lxb_url_host(const lxb_url_t *url) { return ::lxb_url_host(url); }
lexbor_mraw_t * lxb_url_mraw(lxb_url_parser_t *parser) { return ::lxb_url_mraw(parser); }
void lxb_url_mraw_set(lxb_url_parser_t *parser, lexbor_mraw_t *mraw) { ::lxb_url_mraw_set(parser, mraw); }
const lexbor_str_t * lxb_url_password(const lxb_url_t *url) { return ::lxb_url_password(url); }
const lxb_url_path_t * lxb_url_path(const lxb_url_t *url) { return ::lxb_url_path(url); }
const lexbor_str_t * lxb_url_path_str(const lxb_url_t *url) { return ::lxb_url_path_str(url); }
uint16_t lxb_url_port(const lxb_url_t *url) { return ::lxb_url_port(url); }
const lexbor_str_t * lxb_url_query(const lxb_url_t *url) { return ::lxb_url_query(url); }
const lexbor_str_t * lxb_url_scheme(const lxb_url_t *url) { return ::lxb_url_scheme(url); }
const lexbor_str_t * lxb_url_username(const lxb_url_t *url) { return ::lxb_url_username(url); }
size_t lxb_utils_warc_content_length(lxb_utils_warc_t *warc) { return ::lxb_utils_warc_content_length(warc); }

}  // namespace mcpplibs::mwrap::lexbor
