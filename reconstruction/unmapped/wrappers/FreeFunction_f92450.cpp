// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf92450 Functionf92450
// CI hash: 0xf92450 ?Functionf92450@@YAXPEAUBlockf92450@@PEBU1@@Z
// Adapted bodies: none
// Functionf92450, Blockf92450, Tailf92450, head, tail, data: GUESS(low) STANDIN
#include "FreeFunction_f92450.h"

// Copies a 20-byte block from the source object into the destination object.
void Functionf92450(Blockf92450* a_dst, const Blockf92450* a_src)
{
    a_dst->head = a_src->head;
    a_dst->tail = a_src->tail;
}
