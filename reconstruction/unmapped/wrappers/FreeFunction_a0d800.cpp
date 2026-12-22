// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d800 Functiona0d800
// CI hash: 0xa0d800 ?Functiona0d800@@YA_NPEAX0PEBUHosta0d800@@@Z
// Adapted bodies: none
// Functiona0d800, Hosta0d800, flagscc, unk00: GUESS(low) STANDIN
#include "FreeFunction_a0d800.h"

// Ignores two leading arguments and tests masked bits of a 32-bit host field.
bool Functiona0d800(void*, void*, const Hosta0d800* a_host)
{
    return (a_host->flagscc & 0xe0u) >= 0x60u;
}
