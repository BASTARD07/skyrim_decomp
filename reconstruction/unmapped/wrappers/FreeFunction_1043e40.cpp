// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1043e40 Function1043e40
// CI hash: 0x1043e40 ?Function1043e40@@YAXPEAX0@Z
// Adapted bodies: none
// Function1043e40, Callee103b290: GUESS(low) STANDIN
#include "FreeFunction_1043e40.h"

// Inserts a true flag between two pointer arguments and forwards to the callee.
void Function1043e40(void* a_first, void* a_second)
{
    Callee103b290(a_first, true, a_second);
}
