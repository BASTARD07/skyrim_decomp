// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x123e70 Function123e70
// CI hash: 0x123e70 ?Function123e70@@YAPEA_KXZ
// Adapted bodies: none
// Function123e70, g_slot123e70: GUESS(low) STANDIN
#include "FreeFunction_123e70.h"

// Clears an external 64-bit slot and returns its address.
std::uint64_t* Function123e70()
{
    g_slot123e70 = 0;
    return &g_slot123e70;
}
