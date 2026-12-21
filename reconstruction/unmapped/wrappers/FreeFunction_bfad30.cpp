// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbfad30 Functionbfad30
// CI hash: 0xbfad30 ?Functionbfad30@@YAXPEAUHostbfad30@@@Z
// Adapted bodies: none
// Functionbfad30, Calleeaa77c0_bfad30, Hostbfad30, Subobjbfad30, subobj8, unk00: GUESS(low) STANDIN
#include "FreeFunction_bfad30.h"

// Forwards the embedded subobject to the engine callee when the host pointer is non-null. Shares the same callee and offset as 0xb3d330, 0xc47010, 0xc47210.
void Functionbfad30(Hostbfad30* a_host)
{
    if (a_host) {
        Calleeaa77c0_bfad30(&a_host->subobj8);
    }
}
