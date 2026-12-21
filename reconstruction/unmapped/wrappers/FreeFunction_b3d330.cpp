// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xb3d330 Functionb3d330
// CI hash: 0xb3d330 ?Functionb3d330@@YAXPEAUHostb3d330@@@Z
// Adapted bodies: none
// Functionb3d330, Calleeaa77c0_b3d330, Hostb3d330, Subobjb3d330, subobj8, unk00: GUESS(low) STANDIN
#include "FreeFunction_b3d330.h"

// Forwards the embedded subobject to the engine callee when the host pointer is non-null. Shares the same callee and offset as 0xbfad30, 0xc47010, 0xc47210.
void Functionb3d330(Hostb3d330* a_host)
{
    if (a_host) {
        Calleeaa77c0_b3d330(&a_host->subobj8);
    }
}
