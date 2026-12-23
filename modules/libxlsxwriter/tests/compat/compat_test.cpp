// minizip's unzip.h includes <stdlib.h> inside extern "C": the standard header
// comes first, so that its include guard keeps it outside.
#include <cstdlib>
#include <minizip/unzip.h>
#include <xlsxwriter.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libxlsxwriter writes a workbook that compat.minizip reads back", tag{"compat"}, [] {
    const char* path = "mwrap-compat-test.xlsx";
    lxw_workbook* workbook = workbook_new(path);
    lxw_worksheet* sheet = workbook_add_worksheet(workbook, "Data");
    expect(fatal(sheet != nullptr));
    expect(eq(worksheet_write_string(sheet, 0, 0, "compat", nullptr), LXW_NO_ERROR));
    expect(fatal(eq(workbook_close(workbook), LXW_NO_ERROR)));

    unzFile archive = unzOpen64(path);
    expect(fatal(archive != nullptr));
    expect(fatal(eq(unzLocateFile(archive, "xl/sharedStrings.xml", 0), UNZ_OK)));
    expect(fatal(eq(unzOpenCurrentFile(archive), UNZ_OK)));
    std::string text(4096, '\0');
    const int size = unzReadCurrentFile(archive, text.data(), static_cast<unsigned>(text.size()));
    expect(fatal(gt(size, 0)));
    text.resize(static_cast<std::size_t>(size));
    expect(text.find("<t>compat</t>") != std::string::npos);
    expect(eq(unzCloseCurrentFile(archive), UNZ_OK));
    expect(eq(unzClose(archive), UNZ_OK));
    ::remove(path);
}};
