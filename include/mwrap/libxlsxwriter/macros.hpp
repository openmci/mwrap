// The macros of <xlsxwriter.h> that no module can export: CELL("A1"), COLS("B:D") and RANGE("A1:C3") stand
// for two or four arguments of a call, and the FOREACH macros are loop headers.
#pragma once
#include <xlsxwriter.h>
// kept: CELL COLS RANGE
// kept: LXW_FOREACH_WORKSHEET LXW_FOREACH_ORDERED
