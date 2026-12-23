// compat.indicators alone, through its headers: a progress bar drawn into a string stream.
#include <indicators/progress_bar.hpp>

#include <sstream>
#include <string>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest drawing{"a bar at half way says 50%", tag{"compat"}, [] {
    std::ostringstream out;
    indicators::ProgressBar bar{indicators::option::BarWidth{10}, indicators::option::ShowPercentage{true},
                                indicators::option::Stream{out}};
    bar.set_progress(50);
    expect(out.str().find("50%") != std::string::npos);
    expect(eq(bar.current(), std::size_t{50}));
}};
