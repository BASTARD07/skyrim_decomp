// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x76a6e0 Function76a6e0
// Adapted bodies: none
#include "FreeFunction_76a6e0.h"

// Zero-initializes a contiguous range of elements inside a small array buffer.
void Function76a6e0(SmallArray_76a6e0* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    Elem_76a6e0* p = a_array->GetData() + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        p->value = 0;
        p->ptr = nullptr;
        ++p;
    }
}
