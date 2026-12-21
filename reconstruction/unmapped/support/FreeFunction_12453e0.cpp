// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x12453e0 Function12453e0
// Adapted bodies: none
#include "FreeFunction_12453e0.h"

// Searches the small array for a_value and returns its index, or -1 if absent.
std::int32_t Function12453e0(const SmallUintArray12453e0* a_array, const std::uint32_t& a_value)
{
    std::int32_t found = -1;
    const std::uint32_t count = a_array->size;
    for (std::uint32_t i = 0; i < count && found == -1; ++i) {
        const std::uint32_t* data = a_array->capacity < 0 ? a_array->local : a_array->heap;
        if (data[i] == a_value) {
            found = static_cast<std::int32_t>(i);
        }
    }
    return found;
}
