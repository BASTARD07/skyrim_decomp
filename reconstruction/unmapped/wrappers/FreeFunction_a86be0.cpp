// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa86be0 Functiona86be0
// CI hash: 0xa86be0 ?Functiona86be0@@YAPEAUHosta86be0@@PEAU1@@Z
// Adapted bodies: none
// Functiona86be0, Hosta86be0, flags18, unk00: GUESS(low) STANDIN
#include "FreeFunction_a86be0.h"

// Clears bits 9-10, sets bit 11 of a 32-bit flags field, and returns the host pointer.
Hosta86be0* Functiona86be0(Hosta86be0* a_host)
{
    a_host->flags18 &= ~0x600u;
    a_host->flags18 |= 0x800u;
    return a_host;
}
