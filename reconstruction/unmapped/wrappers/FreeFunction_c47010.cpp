// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc47010 Functionc47010
// CI hash: 0xc47010 ?Functionc47010@@YAXPEAUHostc47010@@@Z
// Adapted bodies: none
// Functionc47010, Calleeaa77c0_c47010, Hostc47010, Subobjc47010, subobj8, unk00: GUESS(low) STANDIN
#include "FreeFunction_c47010.h"

// Forwards the embedded subobject to the engine callee when the host pointer is non-null. Shares the same callee and offset as 0xb3d330, 0xbfad30, 0xc47210.
void Functionc47010(Hostc47010* a_host)
{
    if (a_host) {
        Calleeaa77c0_c47010(&a_host->subobj8);
    }
}
