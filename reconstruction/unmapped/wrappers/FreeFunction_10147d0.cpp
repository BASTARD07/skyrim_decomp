// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10147d0 Function10147d0
// CI hash: 0x10147d0 ?Function10147d0@@YAPEAUHost10147d0@@PEAU1@@Z
// Adapted bodies: none
// Function10147d0, Host10147d0, f0, f1, f2, f3: GUESS(low) STANDIN
#include "FreeFunction_10147d0.h"

// Clears four initial fields on the host object and returns the host pointer.
Host10147d0* Function10147d0(Host10147d0* a_host)
{
    a_host->f0 = 0;
    a_host->f1 = 0;
    a_host->f2 = 0;
    a_host->f3 = 0;
    return a_host;
}
