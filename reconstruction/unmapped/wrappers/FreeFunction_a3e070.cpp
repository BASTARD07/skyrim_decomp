// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3e070 Functiona3e070
// CI hash: 0xa3e070 ?Functiona3e070@@YA_NPEAX0PEBUHosta3e070@@@Z
// Adapted bodies: none
// Functiona3e070, Hosta3e070, flags38, unk00: GUESS(low) STANDIN
#include "FreeFunction_a3e070.h"

// Ignores two leading arguments and tests bit 1 of a 32-bit member.
bool Functiona3e070(void*, void*, const Hosta3e070* a_host)
{
    return ((a_host->flags38 >> 1u) & 1u) != 0;
}
