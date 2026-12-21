// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1082f90 Function1082f90
// CI hash: 0x1082f90 ?Function1082f90@@YAXPEAUHost1082f90@@_N@Z
// Adapted bodies: none
// Function1082f90, Host1082f90, Parent1082f90, parent10, slot10, Callee1082620, unk00: GUESS(low) STANDIN
#include "FreeFunction_1082f90.h"

// Updates the parent back-pointer according to the flag when present, then forwards to the callee.
void Function1082f90(Host1082f90* a_host, bool a_flag)
{
    if (Parent1082f90* parent = a_host->parent10)
    {
        parent->slot10 = a_flag ? a_host : nullptr;
    }
    Callee1082620(a_host, a_flag);
}
