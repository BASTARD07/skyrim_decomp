// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf94820 Functionf94820
// CI hash: 0xf94820 ?Functionf94820@@YAPEAUHostf94820@@PEAU1@@Z
// Adapted bodies: none
// Functionf94820, Hostf94820, field4, unk00: GUESS(low) STANDIN
#include "FreeFunction_f94820.h"

// Clears a 32-bit member field on the host object and returns the object pointer.
Hostf94820* Functionf94820(Hostf94820* a_host)
{
    a_host->field4 = 0;
    return a_host;
}
