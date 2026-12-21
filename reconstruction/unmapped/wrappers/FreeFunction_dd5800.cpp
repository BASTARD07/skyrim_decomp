// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdd5800 Functiondd5800
// CI hash: 0xdd5800 ?Functiondd5800@@YAXPEAUHostdd5800@@@Z
// Adapted bodies: none
// Functiondd5800, Calleedd1fc0_dd5800, Hostdd5800, Memberdd5800, member30, unk00: GUESS(low) STANDIN
#include "FreeFunction_dd5800.h"

// Forwards the pointer member to the engine callee when the member is non-null.
void Functiondd5800(Hostdd5800* a_host)
{
    if (a_host->member30) {
        Calleedd1fc0_dd5800(a_host->member30);
    }
}
