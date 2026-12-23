// A workbook with formats, a formula, a merged range and a chart, written to memory, and the helpers.
#include <cstddef>
#include <cstdlib>
#include <string>
#include <string_view>

import mcpplibs.mwrap.libxlsxwriter;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libxlsxwriter::macros;

static_assert(LXW_VERSION_ID == 125 && LXW_ROW_MAX == 1048576 && LXW_COL_MAX == 16384);
static_assert(LXW_NO_ERROR == 0 && LXW_SHEETNAME_MAX == 31);

UTest workbook_in_memory{"a workbook with a chart is written to a buffer as a ZIP package",
                         tag{"libxlsxwriter"}, [] {
    const char* buffer = nullptr;
    std::size_t size = 0;
    lxw_workbook_options options{};
    options.output_buffer = &buffer;
    options.output_buffer_size = &size;
    lxw_workbook* workbook = workbook_new_opt(nullptr, &options);
    expect(fatal(workbook != nullptr));
    lxw_worksheet* sheet = workbook_add_worksheet(workbook, "Sales");
    expect(fatal(sheet != nullptr));
    expect(workbook_add_worksheet(workbook, "Sales") == nullptr);   // the name is taken
    expect(workbook_get_worksheet_by_name(workbook, "Sales") == sheet);

    lxw_format* money = workbook_add_format(workbook);
    format_set_bold(money);
    format_set_num_format(money, "$#,##0");
    expect(eq(worksheet_write_string(sheet, 0, 0, "January", nullptr), LXW_NO_ERROR));
    expect(eq(worksheet_write_number(sheet, 0, 1, 1200, money), LXW_NO_ERROR));
    expect(eq(worksheet_write_number(sheet, 1, 1, 1900, money), LXW_NO_ERROR));
    expect(eq(worksheet_write_formula(sheet, 2, 1, "=SUM(B1:B2)", money), LXW_NO_ERROR));
    expect(eq(worksheet_write_boolean(sheet, 3, 0, 1, nullptr), LXW_NO_ERROR));
    lxw_datetime day{2026, 2, 28, 12, 0, 0.0};
    expect(eq(worksheet_write_datetime(sheet, 4, 0, &day, money), LXW_NO_ERROR));
    expect(eq(worksheet_merge_range(sheet, 5, 0, 5, 3, "total", money), LXW_NO_ERROR));
    expect(eq(worksheet_write_number(sheet, LXW_ROW_MAX, 0, 1, nullptr),
              LXW_ERROR_WORKSHEET_INDEX_OUT_OF_RANGE));

    lxw_chart* chart = workbook_add_chart(workbook, LXW_CHART_COLUMN);
    expect(fatal(chart != nullptr));
    expect(chart_add_series(chart, nullptr, "=Sales!$B$1:$B$2") != nullptr);
    expect(eq(worksheet_insert_chart(sheet, 7, 1, chart), LXW_NO_ERROR));
    expect(fatal(eq(workbook_close(workbook), LXW_NO_ERROR)));

    expect(fatal(buffer != nullptr && size > 1000));
    const std::string_view package{buffer, size};
    expect(package.starts_with("PK\x03\x04"));
    for (std::string_view part : {"[Content_Types].xml", "xl/workbook.xml", "xl/worksheets/sheet1.xml",
                                  "xl/sharedStrings.xml", "xl/styles.xml", "xl/charts/chart1.xml"})
        expect(package.find(part) != std::string_view::npos);
    std::free(const_cast<char*>(buffer));
}};

UTest helpers{"cell references, dates, names and errors", tag{"libxlsxwriter"}, [] {
    expect(eq(std::string_view{lxw_version()}, std::string_view{LXW_VERSION}));
    expect(eq(int{lxw_name_to_col("C7")}, 2));
    expect(eq(lxw_name_to_row("C7"), lxw_row_t{6}));
    char name[LXW_MAX_CELL_RANGE_LENGTH];
    lxw_rowcol_to_cell(name, 6, 2);
    expect(eq(std::string_view{name}, std::string_view{"C7"}));
    lxw_rowcol_to_range(name, 0, 0, 9, 27);
    expect(eq(std::string_view{name}, std::string_view{"A1:AB10"}));
    lxw_datetime day{1900, 3, 1, 12, 0, 0.0};
    expect(eq(lxw_datetime_to_excel_datetime(&day), 61.5));
    expect(eq(workbook_validate_sheet_name(nullptr, "a/b"), LXW_ERROR_INVALID_SHEETNAME_CHARACTER));
    expect(!std::string_view{lxw_strerror(LXW_ERROR_CREATING_XLSX_FILE)}.empty());
}};

UTest unwritable{"a file that cannot be created is an error at close", tag{"libxlsxwriter"}, [] {
    lxw_workbook* workbook = workbook_new("no-such-directory/out.xlsx");
    expect(fatal(workbook != nullptr));
    workbook_add_worksheet(workbook, nullptr);
    expect(eq(workbook_close(workbook), LXW_ERROR_CREATING_XLSX_FILE));
}};
