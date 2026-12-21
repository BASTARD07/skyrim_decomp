// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa5d780 Functiona5d780
// CI hash: 0xa5d780 ?Functiona5d780@@YAXPEAX00_N@Z
// Adapted bodies: none
// Functiona5d780, Callee1e6b60: GUESS(low) STANDIN
#include "FreeFunction_a5d780.h"

// Ignores two leading arguments and forwards the third argument, 0x10, and the boolean flag.
void Functiona5d780(void*, void*, void* a_target, bool a_flag)
{
    Callee1e6b60(a_target, 0x10u, a_flag);
}
