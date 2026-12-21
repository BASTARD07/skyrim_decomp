// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf90340 Functionf90340
// CI hash: 0xf90340 ?Functionf90340@@YAXPEAUBlockf90340@@PEBU1@@Z
// Adapted bodies: none
// Functionf90340, Blockf90340, Tailf90340, head, tail, data: GUESS(low) STANDIN
#include "FreeFunction_f90340.h"

// Copies a 20-byte block from the source object into the destination object.
void Functionf90340(Blockf90340* a_dst, const Blockf90340* a_src)
{
    a_dst->head = a_src->head;
    a_dst->tail = a_src->tail;
}
