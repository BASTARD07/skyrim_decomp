// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e7890 Function8e7890
// Adapted bodies: none
#include "FreeFunction_8e7890.h"

// Zero-initializes both sub-block pointer and count pairs across a range of elements.
void Function8e7890(Array_8e7890* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    Elem_8e7890* elem = a_array->data + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        elem->first.ptr = nullptr;
        elem->first.count = 0;
        elem->second.ptr = nullptr;
        elem->second.count = 0;
        ++elem;
    }
}
