// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6498a0 Function6498a0
// CI hash: 0x6498a0 ?Function6498a0@@YAXIPEAX0@Z
// Adapted bodies: none
// Function6498a0, g_target6498a0, Callee6498c0: GUESS(low) STANDIN
#include "FreeFunction_6498a0.h"

// Prepends an external pointer ahead of three arguments and forwards to the callee.
void Function6498a0(std::uint32_t a_arg0, void* a_arg1, void* a_arg2)
{
    Callee6498c0(g_target6498a0, a_arg0, a_arg1, a_arg2);
}
