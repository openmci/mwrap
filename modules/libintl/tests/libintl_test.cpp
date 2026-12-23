// Translation through the module, from a catalog the test writes: glibc's gettext on Linux, GNU libintl on macOS.
#include <clocale>
#include <cstdlib>
#include <string>

#include "catalog.h"

import mcpplibs.mwrap.libintl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libintl::macros;

namespace {
// Translations are looked up only in a locale other than "C": whether the system has one.
bool choose_german() {
    for (const char* name : {"en_US.UTF-8", "en_GB.UTF-8", "de_DE.UTF-8"})
        if (std::setlocale(LC_ALL, name)) {
            ::setenv("LANGUAGE", "de", 1);
            return true;
        }
    return false;
}
}  // namespace

UTest translation{"messages and plural forms are translated from a catalog", tag{"libintl"}, [] {
    const std::string directory = write_catalog();
    expect(bindtextdomain("demo", directory.c_str()) != nullptr);
    expect(bind_textdomain_codeset("demo", "UTF-8") != nullptr);
    expect(eq(std::string{textdomain("demo")}, std::string{"demo"}));
    const bool german = choose_german();
    expect(eq(std::string{gettext("hello")}, std::string{german ? "hallo" : "hello"}));
    expect(eq(std::string{dgettext("demo", "hello")}, std::string{german ? "hallo" : "hello"}));
    expect(eq(std::string{ngettext("file", "files", 1)}, std::string{german ? "Datei" : "file"}));
    expect(eq(std::string{ngettext("file", "files", 2)}, std::string{german ? "Dateien" : "files"}));
    expect(eq(std::string{dngettext("demo", "file", "files", 0)}, std::string{german ? "Dateien" : "files"}));
    // A message with a context is stored as "context\004message".
    expect(eq(std::string{gettext("menu\004open")}, std::string{german ? "\xc3\xb6" "ffnen" : "menu\004open"}));
    std::filesystem::remove_all(directory);
}};

UTest missing{"a message without a translation is returned as it is", tag{"libintl"}, [] {
    const char* message = "no such message";
    expect(gettext(message) == message);
    expect(eq(std::string{dcgettext("nowhere", "hello", LC_MESSAGES)}, std::string{"hello"}));
    expect(eq(std::string{dcngettext("nowhere", "one", "many", 3, LC_MESSAGES)}, std::string{"many"}));
    static_assert(__USE_GNU_GETTEXT == 1);
    static_assert(__GNU_GETTEXT_SUPPORTED_REVISION(0) == 1);
    static_assert(__GNU_GETTEXT_SUPPORTED_REVISION(2) == -1);
}};
