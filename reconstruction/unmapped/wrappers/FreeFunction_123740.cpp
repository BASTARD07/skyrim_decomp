// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x123740 Function123740
// CI hash: 0x123740 ?Function123740@@YAPEA_KXZ
// Adapted bodies: none
// Function123740, g_slot123740: GUESS(low) STANDIN
#include "FreeFunction_123740.h"

// Clears an external 64-bit slot and returns its address.
std::uint64_t* Function123740()
{
    g_slot123740 = 0;
    return &g_slot123740;
}
