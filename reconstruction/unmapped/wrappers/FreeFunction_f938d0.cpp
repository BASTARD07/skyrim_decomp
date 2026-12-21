// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf938d0 Functionf938d0
// CI hash: 0xf938d0 ?Functionf938d0@@YAXPEAUBlockf938d0@@PEBU1@@Z
// Adapted bodies: none
// Functionf938d0, Blockf938d0, Tailf938d0, head, tail, data: GUESS(low) STANDIN
#include "FreeFunction_f938d0.h"

// Copies a 20-byte block from the source object into the destination object.
void Functionf938d0(Blockf938d0* a_dst, const Blockf938d0* a_src)
{
    a_dst->head = a_src->head;
    a_dst->tail = a_src->tail;
}
