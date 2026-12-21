// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe36720 LookupCharTablee36720
// Adapted bodies: none
#include "FreeFunction_e36720.h"

// Test whether a 16-bit character code is marked in the two-level packed bitset table.
int LookupCharTablee36720(void* a_unused, std::uint16_t a_ch)
{
    (void)a_unused;
    std::uint32_t entry = g_charTable1A24FA0[a_ch >> 8];
    if (entry == 0)
    {
        return 0;
    }
    if (entry == 1)
    {
        return 1;
    }
    return (g_charTable1A24FA0[entry + ((a_ch >> 4) & 0xFu)] & (1u << (a_ch & 0xFu))) != 0;
}
