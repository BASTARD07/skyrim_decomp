// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf909c0 Functionf909c0
// CI hash: 0xf909c0 ?Functionf909c0@@YAXPEAUPairf909c0@@PEBU1@@Z
// Adapted bodies: none
// Functionf909c0, Pairf909c0, first, second: GUESS(low) STANDIN
#include "FreeFunction_f909c0.h"

// Copies two 32-bit fields from the source pair to the destination pair.
void Functionf909c0(Pairf909c0* a_dst, const Pairf909c0* a_src)
{
    a_dst->first = a_src->first;
    a_dst->second = a_src->second;
}
