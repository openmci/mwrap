// tinyfiledialogs through its C++ module. The title "tinyfd_query" shows nothing: it only says how a dialog
// would be shown. With an argument the program asks for a name in a real dialog.
import std;
import mcpplibs.mwrap.tinyfiledialogs;

int main(int argc, char**) {
    tinyfd_messageBox("tinyfd_query", "", "ok", "info", 1);
    std::cout << "tinyfiledialogs " << tinyfd_version << " would use: " << tinyfd_response << "\n";
    if (argc > 1) {
        char const* name = tinyfd_inputBox("Hello", "Your name:", "");
        std::cout << (name ? std::string{"hello, "} + name : std::string{"cancelled"}) << "\n";
    }
    return std::string_view{tinyfd_response}.empty() ? 1 : 0;
}
