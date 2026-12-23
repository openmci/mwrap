// compat.cereal alone, through its headers: a JSON round trip.
#include <cereal/archives/json.hpp>
#include <cereal/types/vector.hpp>

#include <sstream>
#include <vector>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest round_trip{"a vector written to JSON and read back", tag{"compat"}, [] {
    std::stringstream stream;
    {
        cereal::JSONOutputArchive out(stream);
        out(cereal::make_nvp("numbers", std::vector<int>{1, 2, 3}));
    }
    std::vector<int> back;
    cereal::JSONInputArchive in(stream);
    in(back);
    expect(back == std::vector<int>{1, 2, 3});
}};
