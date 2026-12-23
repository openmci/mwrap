// compat.tinyfiledialogs through <tinyfiledialogs.h>: the library is linked and answers without a dialog.
#include <tinyfiledialogs.h>

#include <string_view>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest tinyfiledialogs_answers{"the version and a query", tag{"compat"}, [] {
    expect(eq(std::string_view{tinyfd_version}, "3.22.2"));
    tinyfd_messageBox("tinyfd_query", "", "ok", "info", 1);
    expect(std::string_view{tinyfd_response}.size() > 0);
}};
