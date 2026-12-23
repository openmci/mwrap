// mcpplibs.mwrap.libxlsxwriter.macros — the constant macros of <xlsxwriter.h> under their original names in
// mcpplibs::mwrap::libxlsxwriter::macros (a named module cannot export a macro). CELL, COLS, RANGE and the
// iteration macros expand to several arguments or to a loop: they are in <mwrap/libxlsxwriter/macros.hpp>.
module;
#include <xlsxwriter.h>
#include <xlsxwriter/chart.h>
#include <xlsxwriter/chartsheet.h>
#include <xlsxwriter/common.h>
#include <xlsxwriter/drawing.h>
#include <xlsxwriter/format.h>
#include <xlsxwriter/hash_table.h>
#include <xlsxwriter/relationships.h>
#include <xlsxwriter/shared_strings.h>
#include <xlsxwriter/styles.h>
#include <xlsxwriter/utility.h>
#include <xlsxwriter/workbook.h>
#include <xlsxwriter/worksheet.h>
#include <xlsxwriter/xmlwriter.h>

namespace mwrap_libxlsxwriter_capture {
inline constexpr auto value_LXW_ATTR_32 = (LXW_ATTR_32);
inline constexpr auto value_LXW_BREAKS_MAX = (LXW_BREAKS_MAX);
inline constexpr auto value_LXW_CHART_DEFAULT_GAP = (LXW_CHART_DEFAULT_GAP);
inline constexpr auto value_LXW_CHART_NUM_FORMAT_LEN = (LXW_CHART_NUM_FORMAT_LEN);
inline constexpr auto value_LXW_COLOR_MASK = (LXW_COLOR_MASK);
inline constexpr auto value_LXW_COLOR_UNSET = (LXW_COLOR_UNSET);
inline constexpr auto value_LXW_COL_MAX = (LXW_COL_MAX);
inline constexpr auto value_LXW_COL_META_MAX = (LXW_COL_META_MAX);
inline constexpr auto value_LXW_DATETIME_LENGTH = (LXW_DATETIME_LENGTH);
inline constexpr auto value_LXW_DEFAULT_FONT_FAMILY = (LXW_DEFAULT_FONT_FAMILY);
inline constexpr auto value_LXW_DEFAULT_FONT_NAME = (LXW_DEFAULT_FONT_NAME);
inline constexpr auto value_LXW_DEFAULT_FONT_THEME = (LXW_DEFAULT_FONT_THEME);
inline constexpr auto value_LXW_DEFINED_NAME_LENGTH = (LXW_DEFINED_NAME_LENGTH);
inline constexpr auto value_LXW_DEF_COL_WIDTH = (LXW_DEF_COL_WIDTH);
inline constexpr auto value_LXW_DEF_COL_WIDTH_PIXELS = (LXW_DEF_COL_WIDTH_PIXELS);
inline constexpr auto value_LXW_DEF_ROW_HEIGHT = (LXW_DEF_ROW_HEIGHT);
inline constexpr auto value_LXW_DEF_ROW_HEIGHT_PIXELS = (LXW_DEF_ROW_HEIGHT_PIXELS);
inline constexpr auto value_LXW_FILENAME_LENGTH = (LXW_FILENAME_LENGTH);
inline constexpr auto value_LXW_FORMAT_FIELD_LEN = (LXW_FORMAT_FIELD_LEN);
inline constexpr auto value_LXW_GUID_LENGTH = (LXW_GUID_LENGTH);
inline constexpr auto value_LXW_HEADER_FOOTER_MAX = (LXW_HEADER_FOOTER_MAX);
inline constexpr auto value_LXW_HEADER_FOOTER_OBJS_MAX = (LXW_HEADER_FOOTER_OBJS_MAX);
inline constexpr auto value_LXW_IGNORE = (LXW_IGNORE);
inline constexpr auto value_LXW_IMAGE_BUFFER_SIZE = (LXW_IMAGE_BUFFER_SIZE);
inline constexpr auto value_LXW_LANDSCAPE = (LXW_LANDSCAPE);
inline constexpr auto value_LXW_MAX_ATTRIBUTE_LENGTH = (LXW_MAX_ATTRIBUTE_LENGTH);
inline constexpr auto value_LXW_MAX_CELL_NAME_LENGTH = (LXW_MAX_CELL_NAME_LENGTH);
inline constexpr auto value_LXW_MAX_CELL_RANGE_LENGTH = (LXW_MAX_CELL_RANGE_LENGTH);
inline constexpr auto value_LXW_MAX_COL_NAME_LENGTH = (LXW_MAX_COL_NAME_LENGTH);
inline constexpr auto value_LXW_MAX_FONT_SIZE = (LXW_MAX_FONT_SIZE);
inline constexpr auto value_LXW_MAX_FORMULA_RANGE_LENGTH = (LXW_MAX_FORMULA_RANGE_LENGTH);
inline constexpr auto value_LXW_MAX_NUMBER_URLS = (LXW_MAX_NUMBER_URLS);
inline constexpr auto value_LXW_MAX_ROW_NAME_LENGTH = (LXW_MAX_ROW_NAME_LENGTH);
inline constexpr auto value_LXW_MAX_SHEETNAME_LENGTH = (LXW_MAX_SHEETNAME_LENGTH);
inline constexpr auto value_LXW_MD5_SIZE = (LXW_MD5_SIZE);
inline constexpr auto value_LXW_MIN_FONT_SIZE = (LXW_MIN_FONT_SIZE);
inline constexpr auto value_LXW_PANE_NAME_LENGTH = (LXW_PANE_NAME_LENGTH);
inline constexpr auto value_LXW_PORTRAIT = (LXW_PORTRAIT);
inline constexpr auto value_LXW_PROPERTY_UNSET = (LXW_PROPERTY_UNSET);
inline constexpr auto value_LXW_ROW_MAX = (LXW_ROW_MAX);
inline constexpr auto value_LXW_SCHEMA_CONTENT = (LXW_SCHEMA_CONTENT);
inline constexpr auto value_LXW_SCHEMA_DOCUMENT = (LXW_SCHEMA_DOCUMENT);
inline constexpr auto value_LXW_SCHEMA_DRAWING = (LXW_SCHEMA_DRAWING);
inline constexpr auto value_LXW_SCHEMA_MS = (LXW_SCHEMA_MS);
inline constexpr auto value_LXW_SCHEMA_OFFICEDOC = (LXW_SCHEMA_OFFICEDOC);
inline constexpr auto value_LXW_SCHEMA_PACKAGE = (LXW_SCHEMA_PACKAGE);
inline constexpr auto value_LXW_SCHEMA_ROOT = (LXW_SCHEMA_ROOT);
inline constexpr auto value_LXW_SHEETNAME_MAX = (LXW_SHEETNAME_MAX);
inline constexpr auto value_LXW_SOVERSION = (LXW_SOVERSION);
inline constexpr auto value_LXW_UINT32_T_LENGTH = (LXW_UINT32_T_LENGTH);
inline constexpr auto value_LXW_VERSION = (LXW_VERSION);
inline constexpr auto value_LXW_VERSION_ID = (LXW_VERSION_ID);
}  // namespace mwrap_libxlsxwriter_capture

#undef LXW_ATTR_32
#undef LXW_BREAKS_MAX
#undef LXW_CHART_DEFAULT_GAP
#undef LXW_CHART_NUM_FORMAT_LEN
#undef LXW_COLOR_MASK
#undef LXW_COLOR_UNSET
#undef LXW_COL_MAX
#undef LXW_COL_META_MAX
#undef LXW_DATETIME_LENGTH
#undef LXW_DEFAULT_FONT_FAMILY
#undef LXW_DEFAULT_FONT_NAME
#undef LXW_DEFAULT_FONT_THEME
#undef LXW_DEFINED_NAME_LENGTH
#undef LXW_DEF_COL_WIDTH
#undef LXW_DEF_COL_WIDTH_PIXELS
#undef LXW_DEF_ROW_HEIGHT
#undef LXW_DEF_ROW_HEIGHT_PIXELS
#undef LXW_FILENAME_LENGTH
#undef LXW_FORMAT_FIELD_LEN
#undef LXW_GUID_LENGTH
#undef LXW_HEADER_FOOTER_MAX
#undef LXW_HEADER_FOOTER_OBJS_MAX
#undef LXW_IGNORE
#undef LXW_IMAGE_BUFFER_SIZE
#undef LXW_LANDSCAPE
#undef LXW_MAX_ATTRIBUTE_LENGTH
#undef LXW_MAX_CELL_NAME_LENGTH
#undef LXW_MAX_CELL_RANGE_LENGTH
#undef LXW_MAX_COL_NAME_LENGTH
#undef LXW_MAX_FONT_SIZE
#undef LXW_MAX_FORMULA_RANGE_LENGTH
#undef LXW_MAX_NUMBER_URLS
#undef LXW_MAX_ROW_NAME_LENGTH
#undef LXW_MAX_SHEETNAME_LENGTH
#undef LXW_MD5_SIZE
#undef LXW_MIN_FONT_SIZE
#undef LXW_PANE_NAME_LENGTH
#undef LXW_PORTRAIT
#undef LXW_PROPERTY_UNSET
#undef LXW_ROW_MAX
#undef LXW_SCHEMA_CONTENT
#undef LXW_SCHEMA_DOCUMENT
#undef LXW_SCHEMA_DRAWING
#undef LXW_SCHEMA_MS
#undef LXW_SCHEMA_OFFICEDOC
#undef LXW_SCHEMA_PACKAGE
#undef LXW_SCHEMA_ROOT
#undef LXW_SHEETNAME_MAX
#undef LXW_SOVERSION
#undef LXW_UINT32_T_LENGTH
#undef LXW_VERSION
#undef LXW_VERSION_ID

export module mcpplibs.mwrap.libxlsxwriter.macros;

export namespace mcpplibs::mwrap::libxlsxwriter::macros {
inline constexpr auto LXW_ATTR_32 = mwrap_libxlsxwriter_capture::value_LXW_ATTR_32;
inline constexpr auto LXW_BREAKS_MAX = mwrap_libxlsxwriter_capture::value_LXW_BREAKS_MAX;
inline constexpr auto LXW_CHART_DEFAULT_GAP = mwrap_libxlsxwriter_capture::value_LXW_CHART_DEFAULT_GAP;
inline constexpr auto LXW_CHART_NUM_FORMAT_LEN = mwrap_libxlsxwriter_capture::value_LXW_CHART_NUM_FORMAT_LEN;
inline constexpr auto LXW_COLOR_MASK = mwrap_libxlsxwriter_capture::value_LXW_COLOR_MASK;
inline constexpr auto LXW_COLOR_UNSET = mwrap_libxlsxwriter_capture::value_LXW_COLOR_UNSET;
inline constexpr auto LXW_COL_MAX = mwrap_libxlsxwriter_capture::value_LXW_COL_MAX;
inline constexpr auto LXW_COL_META_MAX = mwrap_libxlsxwriter_capture::value_LXW_COL_META_MAX;
inline constexpr auto LXW_DATETIME_LENGTH = mwrap_libxlsxwriter_capture::value_LXW_DATETIME_LENGTH;
inline constexpr auto LXW_DEFAULT_FONT_FAMILY = mwrap_libxlsxwriter_capture::value_LXW_DEFAULT_FONT_FAMILY;
inline constexpr auto LXW_DEFAULT_FONT_NAME = mwrap_libxlsxwriter_capture::value_LXW_DEFAULT_FONT_NAME;
inline constexpr auto LXW_DEFAULT_FONT_THEME = mwrap_libxlsxwriter_capture::value_LXW_DEFAULT_FONT_THEME;
inline constexpr auto LXW_DEFINED_NAME_LENGTH = mwrap_libxlsxwriter_capture::value_LXW_DEFINED_NAME_LENGTH;
inline constexpr auto LXW_DEF_COL_WIDTH = mwrap_libxlsxwriter_capture::value_LXW_DEF_COL_WIDTH;
inline constexpr auto LXW_DEF_COL_WIDTH_PIXELS = mwrap_libxlsxwriter_capture::value_LXW_DEF_COL_WIDTH_PIXELS;
inline constexpr auto LXW_DEF_ROW_HEIGHT = mwrap_libxlsxwriter_capture::value_LXW_DEF_ROW_HEIGHT;
inline constexpr auto LXW_DEF_ROW_HEIGHT_PIXELS = mwrap_libxlsxwriter_capture::value_LXW_DEF_ROW_HEIGHT_PIXELS;
inline constexpr auto LXW_FILENAME_LENGTH = mwrap_libxlsxwriter_capture::value_LXW_FILENAME_LENGTH;
inline constexpr auto LXW_FORMAT_FIELD_LEN = mwrap_libxlsxwriter_capture::value_LXW_FORMAT_FIELD_LEN;
inline constexpr auto LXW_GUID_LENGTH = mwrap_libxlsxwriter_capture::value_LXW_GUID_LENGTH;
inline constexpr auto LXW_HEADER_FOOTER_MAX = mwrap_libxlsxwriter_capture::value_LXW_HEADER_FOOTER_MAX;
inline constexpr auto LXW_HEADER_FOOTER_OBJS_MAX = mwrap_libxlsxwriter_capture::value_LXW_HEADER_FOOTER_OBJS_MAX;
inline constexpr auto LXW_IGNORE = mwrap_libxlsxwriter_capture::value_LXW_IGNORE;
inline constexpr auto LXW_IMAGE_BUFFER_SIZE = mwrap_libxlsxwriter_capture::value_LXW_IMAGE_BUFFER_SIZE;
inline constexpr auto LXW_LANDSCAPE = mwrap_libxlsxwriter_capture::value_LXW_LANDSCAPE;
inline constexpr auto LXW_MAX_ATTRIBUTE_LENGTH = mwrap_libxlsxwriter_capture::value_LXW_MAX_ATTRIBUTE_LENGTH;
inline constexpr auto LXW_MAX_CELL_NAME_LENGTH = mwrap_libxlsxwriter_capture::value_LXW_MAX_CELL_NAME_LENGTH;
inline constexpr auto LXW_MAX_CELL_RANGE_LENGTH = mwrap_libxlsxwriter_capture::value_LXW_MAX_CELL_RANGE_LENGTH;
inline constexpr auto LXW_MAX_COL_NAME_LENGTH = mwrap_libxlsxwriter_capture::value_LXW_MAX_COL_NAME_LENGTH;
inline constexpr auto LXW_MAX_FONT_SIZE = mwrap_libxlsxwriter_capture::value_LXW_MAX_FONT_SIZE;
inline constexpr auto LXW_MAX_FORMULA_RANGE_LENGTH = mwrap_libxlsxwriter_capture::value_LXW_MAX_FORMULA_RANGE_LENGTH;
inline constexpr auto LXW_MAX_NUMBER_URLS = mwrap_libxlsxwriter_capture::value_LXW_MAX_NUMBER_URLS;
inline constexpr auto LXW_MAX_ROW_NAME_LENGTH = mwrap_libxlsxwriter_capture::value_LXW_MAX_ROW_NAME_LENGTH;
inline constexpr auto LXW_MAX_SHEETNAME_LENGTH = mwrap_libxlsxwriter_capture::value_LXW_MAX_SHEETNAME_LENGTH;
inline constexpr auto LXW_MD5_SIZE = mwrap_libxlsxwriter_capture::value_LXW_MD5_SIZE;
inline constexpr auto LXW_MIN_FONT_SIZE = mwrap_libxlsxwriter_capture::value_LXW_MIN_FONT_SIZE;
inline constexpr auto LXW_PANE_NAME_LENGTH = mwrap_libxlsxwriter_capture::value_LXW_PANE_NAME_LENGTH;
inline constexpr auto LXW_PORTRAIT = mwrap_libxlsxwriter_capture::value_LXW_PORTRAIT;
inline constexpr auto LXW_PROPERTY_UNSET = mwrap_libxlsxwriter_capture::value_LXW_PROPERTY_UNSET;
inline constexpr auto LXW_ROW_MAX = mwrap_libxlsxwriter_capture::value_LXW_ROW_MAX;
inline constexpr auto LXW_SCHEMA_CONTENT = mwrap_libxlsxwriter_capture::value_LXW_SCHEMA_CONTENT;
inline constexpr auto LXW_SCHEMA_DOCUMENT = mwrap_libxlsxwriter_capture::value_LXW_SCHEMA_DOCUMENT;
inline constexpr auto LXW_SCHEMA_DRAWING = mwrap_libxlsxwriter_capture::value_LXW_SCHEMA_DRAWING;
inline constexpr auto LXW_SCHEMA_MS = mwrap_libxlsxwriter_capture::value_LXW_SCHEMA_MS;
inline constexpr auto LXW_SCHEMA_OFFICEDOC = mwrap_libxlsxwriter_capture::value_LXW_SCHEMA_OFFICEDOC;
inline constexpr auto LXW_SCHEMA_PACKAGE = mwrap_libxlsxwriter_capture::value_LXW_SCHEMA_PACKAGE;
inline constexpr auto LXW_SCHEMA_ROOT = mwrap_libxlsxwriter_capture::value_LXW_SCHEMA_ROOT;
inline constexpr auto LXW_SHEETNAME_MAX = mwrap_libxlsxwriter_capture::value_LXW_SHEETNAME_MAX;
inline constexpr auto LXW_SOVERSION = mwrap_libxlsxwriter_capture::value_LXW_SOVERSION;
inline constexpr auto LXW_UINT32_T_LENGTH = mwrap_libxlsxwriter_capture::value_LXW_UINT32_T_LENGTH;
inline constexpr auto LXW_VERSION = mwrap_libxlsxwriter_capture::value_LXW_VERSION;
inline constexpr auto LXW_VERSION_ID = mwrap_libxlsxwriter_capture::value_LXW_VERSION_ID;

}  // namespace mcpplibs::mwrap::libxlsxwriter::macros
