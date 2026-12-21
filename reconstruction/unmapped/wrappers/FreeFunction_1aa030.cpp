// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1aa030 Function1aa030
// CI hash: 0x1aa030 ?Function1aa030@@YAXPEAX_N@Z
// Adapted bodies: none
// Function1aa030, Callee2e5e10, Callee2e5f10: GUESS(low) STANDIN
#include "FreeFunction_1aa030.h"

// Dispatches to one of two callees depending on the boolean flag.
void Function1aa030(void* a_host, bool a_flag)
{
    if (a_flag)
    {
        Callee2e5e10(a_host);
    }
    else
    {
        Callee2e5f10(a_host);
    }
}
