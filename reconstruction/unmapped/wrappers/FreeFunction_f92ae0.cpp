// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf92ae0 Functionf92ae0
// CI hash: 0xf92ae0 ?Functionf92ae0@@YAXPEAUPairf92ae0@@PEBU1@@Z
// Adapted bodies: none
// Functionf92ae0, Pairf92ae0, first, second: GUESS(low) STANDIN
#include "FreeFunction_f92ae0.h"

// Copies two 32-bit fields from the source pair to the destination pair.
void Functionf92ae0(Pairf92ae0* a_dst, const Pairf92ae0* a_src)
{
    a_dst->first = a_src->first;
    a_dst->second = a_src->second;
}
