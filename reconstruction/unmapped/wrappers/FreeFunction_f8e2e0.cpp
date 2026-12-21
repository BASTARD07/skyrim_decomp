// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf8e2e0 Functionf8e2e0
// CI hash: 0xf8e2e0 ?Functionf8e2e0@@YAPEAUHostf8e2e0@@PEAU1@@Z
// Adapted bodies: none
// Functionf8e2e0, Hostf8e2e0, field4, unk00: GUESS(low) STANDIN
#include "FreeFunction_f8e2e0.h"

// Clears a 32-bit member field on the host object and returns the object pointer.
Hostf8e2e0* Functionf8e2e0(Hostf8e2e0* a_host)
{
    a_host->field4 = 0;
    return a_host;
}
