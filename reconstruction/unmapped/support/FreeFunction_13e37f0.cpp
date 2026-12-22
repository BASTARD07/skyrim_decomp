// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13e37f0 Function13e37f0
// Adapted bodies: none
#include "FreeFunction_13e37f0.h"

// Invokes g_callback_3356370 with a_addr when outside [base10, base10 + size18) and globals are set.
void Function13e37f0(const Range_13e37f0* a_range, std::uintptr_t a_addr)
{
    std::uintptr_t base = a_range->base10;
    if (a_addr < base || a_addr >= base + a_range->size18)
    {
        if (g_flag_3356368 != nullptr && g_callback_3356370 != nullptr)
        {
            g_callback_3356370(a_addr);
        }
    }
}
