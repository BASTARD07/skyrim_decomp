// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa62570 Functiona62570
// CI hash: 0xa62570 ?Functiona62570@@YA_NPEAX0PEBUHosta62570@@@Z
// Adapted bodies: none
// Functiona62570, Hosta62570, flagsdc, unk00: GUESS(low) STANDIN
#include "FreeFunction_a62570.h"

// Ignores two leading arguments and tests bit 1 of an 8-bit host field.
bool Functiona62570(void*, void*, const Hosta62570* a_host)
{
    return ((a_host->flagsdc >> 1u) & 1u) != 0;
}
