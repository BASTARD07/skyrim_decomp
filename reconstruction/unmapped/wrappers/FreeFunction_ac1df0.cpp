// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xac1df0 Functionac1df0
// CI hash: 0xac1df0 ?Functionac1df0@@YAXPEAX0@Z
// Adapted bodies: none
// Functionac1df0, Calleeaaf000: GUESS(low) STANDIN
#include "FreeFunction_ac1df0.h"

// Swaps the two pointer arguments and forwards them to the callee.
void Functionac1df0(void* a_first, void* a_second)
{
    Calleeaaf000(a_second, a_first);
}
