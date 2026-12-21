// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xadeab0 Functionadeab0
// CI hash: 0xadeab0 ?Functionadeab0@@YAXPEAUHostadeab0@@@Z
// Adapted bodies: none
// Functionadeab0, Calleeaa77c0_adeab0, Hostadeab0, Subobjadeab0, subobj58, unk00: GUESS(low) STANDIN
#include "FreeFunction_adeab0.h"

// Forwards the embedded subobject to the engine callee when the host pointer is non-null. Shares the same callee and offset as 0xadd2b0.
void Functionadeab0(Hostadeab0* a_host)
{
    if (a_host) {
        Calleeaa77c0_adeab0(&a_host->subobj58);
    }
}
