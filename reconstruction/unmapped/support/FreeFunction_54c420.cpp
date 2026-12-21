// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x54c420 Function54c420
// Adapted bodies: none
#include "FreeFunction_54c420.h"

// Calls the virtual destructor in place on each element in the specified slice.
void Function54c420(Array_54c420* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    Elem_54c420* p = a_array->data + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        p->~Elem_54c420();
        ++p;
    }
}
