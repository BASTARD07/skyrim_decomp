// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x94ac00 Function94ac00
// CI hash: 0x94ac00 ?Function94ac00@@YAXPEAUHost94ac00@@@Z
// Adapted bodies: none
// Function94ac00, Host94ac00, Target94ac00, target18, Callee94b0d0, unk00: GUESS(low) STANDIN
#include "FreeFunction_94ac00.h"

// Forwards a constant code to the callee when the host target pointer is non-null.
void Function94ac00(Host94ac00* a_host)
{
    if (Target94ac00* target = a_host->target18)
    {
        Callee94b0d0(target, 0x19u);
    }
}
