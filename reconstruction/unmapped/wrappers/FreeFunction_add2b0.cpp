// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xadd2b0 Functionadd2b0
// CI hash: 0xadd2b0 ?Functionadd2b0@@YAXPEAUHostadd2b0@@@Z
// Adapted bodies: none
// Functionadd2b0, Calleeaa77c0_add2b0, Hostadd2b0, Subobjadd2b0, subobj58, unk00: GUESS(low) STANDIN
#include "FreeFunction_add2b0.h"

// Forwards the embedded subobject to the engine callee when the host pointer is non-null. Shares the same callee and offset as 0xadeab0.
void Functionadd2b0(Hostadd2b0* a_host)
{
    if (a_host) {
        Calleeaa77c0_add2b0(&a_host->subobj58);
    }
}
