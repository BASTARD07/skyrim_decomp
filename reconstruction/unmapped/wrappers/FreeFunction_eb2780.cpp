// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xeb2780 Functioneb2780
// CI hash: 0xeb2780 ?Functioneb2780@@YAPEAUHosteb2780@@PEAU1@@Z
// Adapted bodies: none
// Functioneb2780, Hosteb2780, lo, hi: GUESS(low) STANDIN
#include "FreeFunction_eb2780.h"

// Clears the initial two 32-bit members and returns the host pointer.
Hosteb2780* Functioneb2780(Hosteb2780* a_host)
{
    a_host->lo = 0;
    a_host->hi = 0;
    return a_host;
}
