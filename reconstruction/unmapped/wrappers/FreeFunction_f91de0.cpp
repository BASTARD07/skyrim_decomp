// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf91de0 Functionf91de0
// CI hash: 0xf91de0 ?Functionf91de0@@YAXPEAUBlockf91de0@@PEBU1@@Z
// Adapted bodies: none
// Functionf91de0, Blockf91de0, head, tail: GUESS(low) STANDIN
#include "FreeFunction_f91de0.h"

// Copies a 32-bit field and a trailing byte from source to destination.
void Functionf91de0(Blockf91de0* a_dst, const Blockf91de0* a_src)
{
    a_dst->head = a_src->head;
    a_dst->tail = a_src->tail;
}
