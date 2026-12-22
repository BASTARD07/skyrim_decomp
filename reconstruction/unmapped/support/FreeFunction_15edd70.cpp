// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15edd70 Function15edd70
// Adapted bodies: none
#include "FreeFunction_15edd70.h"

// Copies g_const_1b5c670 into a local block and calls Function15f90c0 when g_ptr_369acd8 is null.
void Function15edd70(void* a_unused1, void* a_unused2, void*** a_arg3)
{
    (void)a_unused1;
    (void)a_unused2;
    Block16_15edd70 local = g_const_1b5c670;
    if (g_ptr_369acd8 == nullptr)
    {
        Function15f90c0(&local, **a_arg3);
    }
}
