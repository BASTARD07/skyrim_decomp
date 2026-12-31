// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the sort step is the compiler's standard template; element type and order from the merged FreeFunction_138f780.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x138f9e0 std::_Sort_unchecked
// CI hash: 0x138f9e0 ??$_Sort_unchecked@PEAUEntry138f780@@UOrder138f780@@@std@@YAXPEAUEntry138f780@@0_JUOrder138f780@@@Z
// Adapted bodies: none.
#include "FreeFunction_138f9e0.h"

// Sorts the entries from a_first up to a_last in the order of Order138f780: quicksort, then heap sort past the depth limit, insertion sort for short ranges.
template void std::_Sort_unchecked<Entry138f780*, Order138f780>(Entry138f780*, Entry138f780*, std::ptrdiff_t, Order138f780);
