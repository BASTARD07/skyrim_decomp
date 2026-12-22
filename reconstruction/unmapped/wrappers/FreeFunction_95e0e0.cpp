// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x95e0e0 Function95e0e0
// CI hash: 0x95e0e0 ?Function95e0e0@@YAXPEAX_N@Z
// Adapted bodies: none
// Function95e0e0, Callee95e9b0: GUESS(low) STANDIN
#include "FreeFunction_95e0e0.h"

// Forwards both arguments to the callee when the boolean flag is true.
void Function95e0e0(void* a_host, bool a_flag)
{
    if (a_flag)
    {
        Callee95e9b0(a_host, a_flag);
    }
}
