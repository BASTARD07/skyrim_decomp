// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa63dd0 Functiona63dd0
// Adapted bodies: none
#include "FreeFunction_a63dd0.h"

// Returns the index (0..3) of the lowest set bit among bits 0..3 of flags66F, or -1 if none are set.
std::int32_t Functiona63dd0(void* a_unused1, void* a_unused2, const Obj_a63dd0* a_obj)
{
    (void)a_unused1;
    (void)a_unused2;
    std::uint8_t flags = a_obj->flags66F;
    if ((flags & 0x01U) != 0U)
    {
        return 0;
    }
    if ((flags & 0x02U) != 0U)
    {
        return 1;
    }
    if ((flags & 0x04U) != 0U)
    {
        return 2;
    }
    if ((flags & 0x08U) != 0U)
    {
        return 3;
    }
    return -1;
}
