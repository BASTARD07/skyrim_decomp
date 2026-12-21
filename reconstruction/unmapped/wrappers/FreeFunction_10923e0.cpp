// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10923e0 Function10923e0
// CI hash: 0x10923e0 ?Function10923e0@@YAXPEAUHost10923e0@@_N@Z
// Adapted bodies: none
// Function10923e0, Host10923e0, Parent10923e0, parent10, slot58, Callee1082620, unk00: GUESS(low) STANDIN
#include "FreeFunction_10923e0.h"

// Updates the parent back-pointer according to the flag when present, then forwards to the callee.
void Function10923e0(Host10923e0* a_host, bool a_flag)
{
    if (Parent10923e0* parent = a_host->parent10)
    {
        parent->slot58 = a_flag ? a_host : nullptr;
    }
    Callee1082620(a_host, a_flag);
}
