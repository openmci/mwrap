// A unit that includes cereal's headers and imports the module: every #include before the first import.
#include <cereal/archives/binary.hpp>
#include <cereal/types/string.hpp>

import std;
import mcpplibs.mwrap.cereal;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    std::stringstream stream;
    {
        cereal::BinaryOutputArchive out(stream);
        out(std::string("text"), std::vector<int>{1, 2});  // vector only the module declares here
    }
    cereal::BinaryInputArchive in(stream);
    std::string text;
    std::vector<int> numbers;
    in(text, numbers);
    expect(eq(text, std::string("text")));
    expect(numbers == std::vector<int>{1, 2});
}};
