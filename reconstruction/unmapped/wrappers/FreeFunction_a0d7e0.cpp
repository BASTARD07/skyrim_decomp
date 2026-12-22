// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d7e0 Functiona0d7e0
// CI hash: 0xa0d7e0 ?Functiona0d7e0@@YA_NPEAX0PEBUHosta0d7e0@@@Z
// Adapted bodies: none
// Functiona0d7e0, Hosta0d7e0, flagsc8, unk00: GUESS(low) STANDIN
#include "FreeFunction_a0d7e0.h"

// Ignores two leading arguments and tests masked bits of a 32-bit host field.
bool Functiona0d7e0(void*, void*, const Hosta0d7e0* a_host)
{
    return (a_host->flagsc8 & 0x1e00000u) == 0x600000u;
}
