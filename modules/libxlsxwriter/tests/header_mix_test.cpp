// The header's macros and the module in one translation unit, and the written parts read back.
// minizip's unzip.h includes <stdlib.h> inside extern "C": the standard header comes first.
#include <cstdlib>
#include <string>
#include <string_view>
#include <minizip/unzip.h>
#include <mwrap/libxlsxwriter/macros.hpp>

import mcpplibs.mwrap.libxlsxwriter;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
std::string part(unzFile archive, const char* name) {
    std::string text;
    if (unzLocateFile(archive, name, 0) != UNZ_OK || unzOpenCurrentFile(archive) != UNZ_OK) return text;
    char chunk[4096];
    for (int got; (got = unzReadCurrentFile(archive, chunk, sizeof chunk)) > 0;) text.append(chunk, got);
    unzCloseCurrentFile(archive);
    return text;
}
}  // namespace

UTest header_mix{"CELL, COLS and the loop macro work with the module's functions", tag{"header mix"}, [] {
    const char* path = "mwrap-libxlsxwriter-test.xlsx";
    lxw_workbook* workbook = workbook_new(path);
    lxw_worksheet* first = workbook_add_worksheet(workbook, "one");
    workbook_add_worksheet(workbook, "two");
    expect(eq(worksheet_set_column(first, COLS("B:D"), 20, nullptr), LXW_NO_ERROR));
    expect(eq(worksheet_write_number(first, CELL("C3"), 42, nullptr), LXW_NO_ERROR));
    expect(eq(worksheet_write_string(first, CELL("A1"), "round trip", nullptr), LXW_NO_ERROR));
    expect(eq(worksheet_write_formula(first, CELL("A2"), "=C3*2", nullptr), LXW_NO_ERROR));
    int sheets = 0;
    lxw_worksheet* sheet;
    LXW_FOREACH_WORKSHEET(sheet, workbook) ++sheets;
    expect(eq(sheets, 2));
    expect(fatal(eq(workbook_close(workbook), LXW_NO_ERROR)));

    unzFile archive = unzOpen64(path);
    expect(fatal(archive != nullptr));
    const std::string cells = part(archive, "xl/worksheets/sheet1.xml");
    expect(cells.find("<c r=\"C3\"><v>42</v></c>") != std::string::npos);
    expect(cells.find("<f>C3*2</f>") != std::string::npos);
    expect(cells.find("<col min=\"2\" max=\"4\"") != std::string::npos);
    expect(part(archive, "xl/sharedStrings.xml").find("<t>round trip</t>") != std::string::npos);
    expect(part(archive, "xl/workbook.xml").find("name=\"two\"") != std::string::npos);
    unzClose(archive);
    ::remove(path);
}};
