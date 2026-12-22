// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9cdd70 Function9cdd70
// CI hash: 0x9cdd70 ?Function9cdd70@@YAXI_N@Z
// Adapted bodies: none
// Function9cdd70, g_target9cdd70, Callee9cda50: GUESS(low) STANDIN
#include "FreeFunction_9cdd70.h"

// Prepends an external pointer ahead of an integer and boolean argument and forwards to the callee.
void Function9cdd70(std::uint32_t a_value, bool a_flag)
{
    Callee9cda50(g_target9cdd70, a_value, a_flag);
}
