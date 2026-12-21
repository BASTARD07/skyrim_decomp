// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb3ca20 Functionb3ca20
// CI hash: 0xb3ca20 ?Functionb3ca20@@YAXPEAXPEAUHostb3ca20@@0@Z
// Adapted bodies: none
// Functionb3ca20, Hostb3ca20, Interfaceb3ca20, target: GUESS(low) STANDIN
#include "FreeFunction_b3ca20.h"

// Dispatches a virtual slot on the referenced interface forwarding the third argument.
void Functionb3ca20(void*, Hostb3ca20* a_host, void* a_arg)
{
    a_host->target->Slot009(a_arg);
}
