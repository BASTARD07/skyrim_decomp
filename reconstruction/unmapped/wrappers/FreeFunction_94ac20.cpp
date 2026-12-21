// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x94ac20 Function94ac20
// CI hash: 0x94ac20 ?Function94ac20@@YAXPEAUHost94ac20@@@Z
// Adapted bodies: none
// Function94ac20, Host94ac20, Target94ac20, target18, Callee94b0d0, unk00: GUESS(low) STANDIN
#include "FreeFunction_94ac20.h"

// Forwards a constant code to the callee when the host target pointer is non-null.
void Function94ac20(Host94ac20* a_host)
{
    if (Target94ac20* target = a_host->target18)
    {
        Callee94b0d0(target, 0x1au);
    }
}
