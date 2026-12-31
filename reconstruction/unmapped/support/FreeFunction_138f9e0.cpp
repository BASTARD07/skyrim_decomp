// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the sort is the compiler's standard template; element type and order written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0x138f9e0 std::_Sort_unchecked
// CI hash: 0x138f9e0 ??$_Sort_unchecked@PEAUEntry_138f9e0@@UOrder_138f9e0@@@std@@YAXPEAUEntry_138f9e0@@0_JUOrder_138f9e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_138f9e0.h"

// Sorts [a_first, a_last) by introsort using Order_138f9e0.
template void std::_Sort_unchecked<Entry_138f9e0*, Order_138f9e0>(
    Entry_138f9e0*, Entry_138f9e0*, std::ptrdiff_t, Order_138f9e0);
