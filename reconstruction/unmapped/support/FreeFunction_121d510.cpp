// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x121d510 Function121d510
// Adapted bodies: none
#include "FreeFunction_121d510.h"

// Zero-initializes four fields across a contiguous range of elements inside a small array.
void Function121d510(SmallArray_121d510* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    Elem_121d510* p = a_array->GetData() + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        p->Reset();
        ++p;
    }
}
