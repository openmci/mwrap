// A unit that includes indicators' headers and imports the module: every #include before the first import.
#include <indicators/progress_bar.hpp>

import std;
import mcpplibs.mwrap.indicators;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    std::ostringstream out;
    indicators::ProgressBar bar{indicators::option::Stream{out}, indicators::option::ShowPercentage{true}};
    bar.set_progress(25);
    indicators::ProgressSpinner spinner{indicators::option::Stream{out}};  // only the module declares it here
    spinner.tick();
    expect(out.str().find("25%") != std::string::npos);
}};
