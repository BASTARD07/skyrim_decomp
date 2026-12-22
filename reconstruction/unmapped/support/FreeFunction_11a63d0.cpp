// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11a63d0 Function11a63d0
#include "FreeFunction_11a63d0.h"

// Shifts the relative value and mask by *a_shiftPtr, queries the table at offset 0x40, and adds the shift back.
std::uint64_t Function11a63d0(const std::uint64_t* a_shiftPtr, Obj_11a63d0* a_obj, std::int64_t a_value, std::uint64_t a_mask)
{
    const std::uint64_t shift = *a_shiftPtr;
    return shift + Lookup_11a63d0(a_obj->field40, (a_value - a_obj->base38) >> shift, a_mask >> shift);
}
