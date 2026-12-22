// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa625e0 Functiona625e0
// CI hash: 0xa625e0 ?Functiona625e0@@YA_NPEAX0PEBUHosta625e0@@@Z
// Adapted bodies: none
// Functiona625e0, Hosta625e0, flagsdc, unk00: GUESS(low) STANDIN
#include "FreeFunction_a625e0.h"

// Ignores two leading arguments and checks whether bits 0 and 7 are both clear.
bool Functiona625e0(void*, void*, const Hosta625e0* a_host)
{
    return (a_host->flagsdc & 0x81u) == 0;
}
