// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x138dc70 Function138dc70
// Adapted bodies: none.
#include "FreeFunction_138dc70.h"

// Order the active range using local storage when the external range is empty.
void Function138dc70(Range_138dc70* range)
{
    auto* end = range->first != range->limit ? range->first + range->count : range->local + range->count;
    auto* first = range->first == range->limit ? range->local : range->first;
// NOTE: The empty comparator carries no state.
    Compare_138dc70 compare;
    Order_138dc70(first, end, end - first, compare);
}
