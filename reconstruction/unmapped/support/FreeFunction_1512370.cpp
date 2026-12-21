// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1512370 Function1512370
// Adapted bodies: none
#include "FreeFunction_1512370.h"

// Compares two item pointers by descending float value at offset 0x10, returning -1, 1, or 0.
std::int32_t Function1512370(const Item_1512370* const* a_lhs, const Item_1512370* const* a_rhs)
{
    const float lhs = (*a_lhs)->value;
    const float rhs = (*a_rhs)->value;
    if (lhs > rhs)
    {
        return -1;
    }
    return rhs > lhs ? 1 : 0;
}
