// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa46020 Functiona46020
// CI hash: 0xa46020 ?Functiona46020@@YA_NPEAX0PEBUHosta46020@@0@Z
// Adapted bodies: none
// Functiona46020, Hosta46020, id14, unk00, Calleea5d7a0: GUESS(low) STANDIN
#include "FreeFunction_a46020.h"

// Forwards a 32-bit host field and the fourth argument when non-null, otherwise returns false.
bool Functiona46020(void*, void*, const Hosta46020* a_host, void* a_arg)
{
    if (a_arg)
    {
        return Calleea5d7a0(a_host->id14, a_arg);
    }
    return false;
}
