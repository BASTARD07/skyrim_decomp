// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa8f8f0 Functiona8f8f0
// CI hash: 0xa8f8f0 ?Functiona8f8f0@@YAPEAUHosta8f8f0@@PEAU1@@Z
// Adapted bodies: none
// Functiona8f8f0, Hosta8f8f0, flags18, unk00: GUESS(low) STANDIN
#include "FreeFunction_a8f8f0.h"

// Sets bit 2 of a 32-bit flags field and returns the host pointer.
Hosta8f8f0* Functiona8f8f0(Hosta8f8f0* a_host)
{
    a_host->flags18 |= 4u;
    return a_host;
}
