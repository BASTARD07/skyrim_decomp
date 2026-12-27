// Source exposure: mixed (this project's unit for 0x1422a0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x1419a0 Rotate_1419a0
#include "FreeFunction_1419a0.h"

// The library's rotation, for the elements of the merged Function1422a0.
std::vector<Element1422a0>::iterator Rotate_1419a0(std::vector<Element1422a0>::iterator a_first, std::vector<Element1422a0>::iterator a_middle, std::vector<Element1422a0>::iterator a_last)
{
    return std::rotate(a_first, a_middle, a_last);
}
