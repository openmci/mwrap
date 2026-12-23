// No dialog is shown: the accessors, and the query mode (the title "tinyfd_query"), which only reports how a
// dialog would be shown.
#include <string>

import mcpplibs.mwrap.tinyfiledialogs;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest version_is_the_pinned_one{"the version is the pinned one", [] {
    expect(std::string{tinyfd_version} == "3.22.2");
    expect(tinyfd_getGlobalChar("tinyfd_version") == static_cast<char const*>(tinyfd_version));
    expect(tinyfd_getGlobalChar("no such name") == nullptr);
}};

UTest switches_are_shared{"a switch set by name is the variable", [] {
    int const before = tinyfd_silent;
    expect(tinyfd_setGlobalInt("tinyfd_silent", 0) == 0);
    expect(tinyfd_silent == 0);
    expect(tinyfd_getGlobalInt("tinyfd_silent") == 0);
    tinyfd_silent = before;
    expect(tinyfd_getGlobalInt("no such name") == -1);
}};

UTest query_names_a_backend{"a query shows nothing and names how a dialog would be shown", [] {
    tinyfd_response[0] = '\0';
    tinyfd_messageBox("tinyfd_query", "", "ok", "info", 1);
    expect(!std::string{tinyfd_response}.empty());
}};
