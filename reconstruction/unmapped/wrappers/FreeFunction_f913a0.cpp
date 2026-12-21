// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf913a0 Functionf913a0
// CI hash: 0xf913a0 ?Functionf913a0@@YAPEAUHostf913a0@@PEAU1@@Z
// Adapted bodies: none
// Functionf913a0, Hostf913a0, field4, fieldc, unk00: GUESS(low) STANDIN
#include "FreeFunction_f913a0.h"

// Clears a 64-bit field and an adjacent 32-bit field and returns the host pointer.
Hostf913a0* Functionf913a0(Hostf913a0* a_host)
{
    a_host->field4 = 0;
    a_host->fieldc = 0;
    return a_host;
}
