// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdd5780 Functiondd5780
// CI hash: 0xdd5780 ?Functiondd5780@@YAXPEAUHostdd5780@@@Z
// Adapted bodies: none
// Functiondd5780, Calleedd1bf0_dd5780, Hostdd5780, Memberdd5780, member30, unk00: GUESS(low) STANDIN
#include "FreeFunction_dd5780.h"

// Forwards the pointer member to the engine callee when the member is non-null.
void Functiondd5780(Hostdd5780* a_host)
{
    if (a_host->member30) {
        Calleedd1bf0_dd5780(a_host->member30);
    }
}
