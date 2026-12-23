// indicators from an importer: each kind of bar drawn into a string stream (or through std::cout), its options and its
// state, the cursor functions, the terminal size and the display width.
import std;
import mcpplibs.mwrap.indicators;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace indicators;

namespace {
bool has(const std::string& text, std::string_view part) { return text.find(part) != std::string::npos; }

// What a function writes through std::cout.
std::string captured(auto&& body) {
    std::ostringstream out;
    auto* old = std::cout.rdbuf(out.rdbuf());
    body();
    std::cout.rdbuf(old);
    return out.str();
}
}  // namespace

UTest progress{"ProgressBar: fill, percentage, texts and completion", tag{"api"}, [] {
    std::ostringstream out;
    ProgressBar bar{option::BarWidth{20},      option::Start{"["},          option::Fill{"#"},
                    option::Lead{">"},         option::Remainder{"-"},      option::End{"]"},
                    option::PrefixText{"copy "}, option::ShowPercentage{true}, option::Stream{out}};
    bar.set_progress(50);
    expect(has(out.str(), "copy [##########>---------] 50%"));
    bar.set_option(option::PostfixText{"half"});
    bar.tick();
    expect(has(out.str(), "51% half"));
    expect(eq(bar.current(), std::size_t{51}));
    expect(!bar.is_completed());
    bar.set_progress(100);
    expect(bar.is_completed());

    ProgressBar down{option::MaxProgress{10}, option::ProgressType{ProgressType::decremental}, option::Stream{out}};
    down.set_progress(1);
    down.tick();
    expect(down.is_completed());

    ProgressBar timed{option::ShowElapsedTime{true}, option::ShowRemainingTime{true}, option::Stream{out},
                      option::ForegroundColor{Color::green}, option::FontStyles{std::vector{FontStyle::bold}}};
    timed.set_progress(10);
    expect(has(out.str(), "00m:00s"));
    timed.mark_as_completed();
    expect(timed.is_completed());
}};

UTest others{"BlockProgressBar, IndeterminateProgressBar and ProgressSpinner", tag{"api"}, [] {
    std::ostringstream out;
    BlockProgressBar block{option::BarWidth{8}, option::Stream{out}, option::ShowPercentage{true}};
    block.set_progress(50.0f);
    expect(has(out.str(), "████"));
    expect(has(out.str(), "50%"));

    std::ostringstream wait;
    IndeterminateProgressBar unknown{option::BarWidth{20}, option::Lead{"<==>"}, option::Fill{"."}, option::Stream{wait}};
    unknown.tick();
    unknown.tick();
    expect(has(wait.str(), "<==>"));
    unknown.mark_as_completed();
    expect(unknown.is_completed());

    std::ostringstream spin;
    ProgressSpinner spinner{option::SpinnerStates{std::vector<std::string>{"q0", "q1"}}, option::Stream{spin},
                            option::PostfixText{"working"}};
    spinner.tick();
    spinner.tick();
    expect(has(spin.str(), "q0"));
    expect(has(spin.str(), "q1"));
    expect(has(spin.str(), "working"));
}};

UTest several{"MultiProgress and DynamicProgress draw their bars together", tag{"api"}, [] {
    std::ostringstream first_out, second_out, third_out;
    ProgressBar first{option::PrefixText{"a "}, option::Stream{first_out}};
    ProgressBar second{option::PrefixText{"b "}, option::Stream{second_out}};
    const auto screen = captured([&] {
        MultiProgress<ProgressBar, 2> both{first, second};
        both.set_progress<0>(std::size_t{100});
        both.tick<1>();
        expect(both.is_completed<0>());
        expect(!both.is_completed<1>());
    });
    expect(has(screen, "\n"));
    expect(has(first_out.str(), "a "));
    expect(has(second_out.str(), "b "));

    ProgressBar third{option::Stream{third_out}};
    DynamicProgress<ProgressBar> many{second};
    const auto later = captured([&] {
        many.set_option(option::HideBarWhenComplete{false});
        expect(eq(many.push_back(third), std::size_t{1}));
        many[1].set_progress(30);
        many.print_progress();
    });
    expect(has(later, "\n"));
    expect(eq(third.current(), std::size_t{30}));
}};

UTest terminal{"cursor functions, terminal size and display width", tag{"api"}, [] {
    const auto moves = captured([] {
        move_up(3);
        move_right(2);
    });
#if !defined(_MSC_VER)  // on Windows the cursor is moved through the console API, not the stream
    expect(eq(moves, std::string("\033[3A\033[2C")));
#endif
    show_console_cursor(false);
    show_console_cursor(true);
    erase_line();
#if defined(_WIN32)  // without a console, upstream reads a structure the console API did not fill: call only
    (void)terminal_size();
    (void)terminal_width();
#else
    const auto [rows, columns] = terminal_size();
    expect(eq(columns, terminal_width()));  // zero when the output is not a terminal
#endif
    expect(eq(unicode::display_width(std::string("abc")), 3));
    expect(eq(unicode::display_width(std::wstring(L"\u4e2d\u6587")), 4));
}};
