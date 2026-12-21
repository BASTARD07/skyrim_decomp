// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x11932b0 Function11932b0
// CI hash: 0x11932b0 ?Function11932b0@@YAXPEAUHost11932b0@@PEAX@Z
// Adapted bodies: none
// Function11932b0, Host11932b0, target8, unk00, Callee11a5390: GUESS(low) STANDIN
#include "FreeFunction_11932b0.h"

// Forwards a host pointer member, the second argument, 0, and 1 to the callee.
void Function11932b0(Host11932b0* a_host, void* a_arg)
{
    Callee11a5390(a_host->target8, a_arg, 0u, 1u);
}
