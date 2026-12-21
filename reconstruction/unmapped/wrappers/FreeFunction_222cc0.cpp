// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x222cc0 Function222cc0
// CI hash: 0x222cc0 ?Function222cc0@@YAPEAUHost222cc0@@PEAU1@@Z
// Adapted bodies: none
// Function222cc0, Host222cc0, lo, hi: GUESS(low) STANDIN
#include "FreeFunction_222cc0.h"

// Clears the initial two 16-bit fields and returns the host pointer.
Host222cc0* Function222cc0(Host222cc0* a_host)
{
    a_host->lo = 0;
    a_host->hi = 0;
    return a_host;
}
