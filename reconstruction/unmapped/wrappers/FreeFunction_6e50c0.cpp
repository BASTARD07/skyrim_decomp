// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6e50c0 Function6e50c0
// CI hash: 0x6e50c0 ?Function6e50c0@@YAXXZ
// Adapted bodies: none
// Function6e50c0, Host6e50c0, flag1e4, unk00, g_host6e50c0, Callee783390: GUESS(low) STANDIN
#include "FreeFunction_6e50c0.h"

// Calls the target function on an external host object when its flag is set.
void Function6e50c0()
{
    Host6e50c0* host = g_host6e50c0;
    if (host->flag1e4)
    {
        Callee783390(host);
    }
}
