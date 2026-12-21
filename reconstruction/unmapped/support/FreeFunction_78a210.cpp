// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x78a210 Function78a210
// Adapted bodies: none
#include "FreeFunction_78a210.h"

std::uint32_t Function78a210(const UintArray78a210* array, const std::uint32_t* needle)
{
    std::uint32_t found = static_cast<std::uint32_t>(-1);
    for (std::uint32_t i = 0; i < array->count && found == static_cast<std::uint32_t>(-1); ++i) {
        if (array->data[i] == *needle) {
            found = i;
        }
    }
    return found;
}
