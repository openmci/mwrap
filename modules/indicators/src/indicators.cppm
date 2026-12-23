// mcpplibs.mwrap.indicators — indicators (progress bars and spinners for terminals; header only), as a C++ module.
// Every exported name is the upstream entity of namespace indicators (indicators::details left out) or
// unicode::display_width, unchanged, as tools/surface.py derives it. The headers define no macro of an interface.
module;
#if defined(_WIN32) && !defined(NOMINMAX)
#define NOMINMAX  // <windows.h> without min and max
#endif
#include <indicators/block_progress_bar.hpp>
#include <indicators/color.hpp>
#include <indicators/cursor_control.hpp>
#include <indicators/cursor_movement.hpp>
#include <indicators/display_width.hpp>
#include <indicators/dynamic_progress.hpp>
#include <indicators/font_style.hpp>
#include <indicators/indeterminate_progress_bar.hpp>
#include <indicators/multi_progress.hpp>
#include <indicators/progress_bar.hpp>
#include <indicators/progress_spinner.hpp>
#include <indicators/progress_type.hpp>
#include <indicators/setting.hpp>
#include <indicators/terminal_size.hpp>

export module mcpplibs.mwrap.indicators;


export namespace indicators {
// types
using ::indicators::BlockProgressBar;
using ::indicators::Color;
using ::indicators::DynamicProgress;
using ::indicators::FontStyle;
using ::indicators::IndeterminateProgressBar;
using ::indicators::MultiProgress;
using ::indicators::ProgressBar;
using ::indicators::ProgressSpinner;
using ::indicators::ProgressType;
}

export namespace indicators::option {
// types
using ::indicators::option::BarWidth;
using ::indicators::option::Completed;
using ::indicators::option::End;
using ::indicators::option::Fill;
using ::indicators::option::FontStyles;
using ::indicators::option::ForegroundColor;
using ::indicators::option::HideBarWhenComplete;
using ::indicators::option::Lead;
using ::indicators::option::MaxPostfixTextLen;
using ::indicators::option::MaxProgress;
using ::indicators::option::MinProgress;
using ::indicators::option::PostfixText;
using ::indicators::option::PrefixText;
using ::indicators::option::ProgressType;
using ::indicators::option::Remainder;
using ::indicators::option::SavedStartTime;
using ::indicators::option::ShowElapsedTime;
using ::indicators::option::ShowPercentage;
using ::indicators::option::ShowRemainingTime;
using ::indicators::option::ShowSpinner;
using ::indicators::option::SpinnerStates;
using ::indicators::option::Start;
using ::indicators::option::Stream;
}

// `static inline` upstream (internal linkage); patches/0001 makes them `inline`, so they are exported as they are.
export namespace indicators {
using ::indicators::erase_line;
using ::indicators::move_down;
using ::indicators::move_left;
using ::indicators::move_right;
using ::indicators::move_up;
using ::indicators::show_console_cursor;
using ::indicators::terminal_size;
using ::indicators::terminal_width;
#if defined(_MSC_VER)
using ::indicators::move;  // the console form, which the four above call there
#endif
}  // namespace indicators

export namespace unicode {
using ::unicode::display_width;
}  // namespace unicode
