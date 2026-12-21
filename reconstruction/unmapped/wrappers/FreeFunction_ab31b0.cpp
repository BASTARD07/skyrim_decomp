// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xab31b0 Functionab31b0
// CI hash: 0xab31b0 ?Functionab31b0@@YAXPEAX0@Z
// Adapted bodies: none
// Functionab31b0, Calleeaaf000: GUESS(low) STANDIN
#include "FreeFunction_ab31b0.h"

// Swaps the two pointer arguments and forwards them to the callee.
void Functionab31b0(void* a_first, void* a_second)
{
    Calleeaaf000(a_second, a_first);
}
