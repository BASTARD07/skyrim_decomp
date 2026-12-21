// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf92e10 Functionf92e10
// CI hash: 0xf92e10 ?Functionf92e10@@YAPEAUHostf92e10@@PEAU1@@Z
// Adapted bodies: none
// Functionf92e10, Hostf92e10, field4, unk00: GUESS(low) STANDIN
#include "FreeFunction_f92e10.h"

// Clears a 32-bit member field on the host object and returns the object pointer.
Hostf92e10* Functionf92e10(Hostf92e10* a_host)
{
    a_host->field4 = 0;
    return a_host;
}
