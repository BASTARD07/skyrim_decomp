// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf91710 Functionf91710
// CI hash: 0xf91710 ?Functionf91710@@YAXPEAUBlockf91710@@PEBU1@@Z
// Adapted bodies: none
// Functionf91710, Blockf91710, Tailf91710, head, tail, data: GUESS(low) STANDIN
#include "FreeFunction_f91710.h"

// Copies a 20-byte block from the source object into the destination object.
void Functionf91710(Blockf91710* a_dst, const Blockf91710* a_src)
{
    a_dst->head = a_src->head;
    a_dst->tail = a_src->tail;
}
