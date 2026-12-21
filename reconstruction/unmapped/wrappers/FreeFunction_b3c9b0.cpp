// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb3c9b0 Functionb3c9b0
// CI hash: 0xb3c9b0 ?Functionb3c9b0@@YAXPEAXPEAUHostb3c9b0@@00@Z
// Adapted bodies: none
// Functionb3c9b0, Hostb3c9b0, Interfaceb3c9b0, target: GUESS(low) STANDIN
#include "FreeFunction_b3c9b0.h"

// Dispatches a virtual slot on the referenced interface forwarding the fourth argument.
void Functionb3c9b0(void*, Hostb3c9b0* a_host, void*, void* a_arg)
{
    a_host->target->Slot007(a_arg);
}
