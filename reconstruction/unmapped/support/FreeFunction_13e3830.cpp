// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13e3830 Function13e3830
// Adapted bodies: none
#include "FreeFunction_13e3830.h"

// Calls g_callback_13e3830(a_addr) when a_addr lies outside [base08, base08 + size10) and callback dispatch is enabled.
void Function13e3830(const Range_13e3830* a_range, std::uint64_t a_addr)
{
    if (a_addr < a_range->base08 || a_addr >= a_range->base08 + a_range->size10) {
        if (g_enabled_13e3830 != 0 && g_callback_13e3830 != nullptr) {
            g_callback_13e3830(a_addr);
        }
    }
}
