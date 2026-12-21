// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x94abe0 Function94abe0
// CI hash: 0x94abe0 ?Function94abe0@@YAXPEAUHost94abe0@@@Z
// Adapted bodies: none
// Function94abe0, Host94abe0, Target94abe0, target18, Callee94b0d0, unk00: GUESS(low) STANDIN
#include "FreeFunction_94abe0.h"

// Forwards a constant code to the callee when the host target pointer is non-null.
void Function94abe0(Host94abe0* a_host)
{
    if (Target94abe0* target = a_host->target18)
    {
        Callee94b0d0(target, 0x18u);
    }
}
