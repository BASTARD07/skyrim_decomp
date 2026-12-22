// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa36700 Functiona36700
// CI hash: 0xa36700 ?Functiona36700@@YAXPEAX00_N@Z
// Adapted bodies: none
// Functiona36700, Callee3b5710: GUESS(low) STANDIN
#include "FreeFunction_a36700.h"

// Ignores two leading arguments and forwards the third argument, constant 4, and the boolean flag.
void Functiona36700(void*, void*, void* a_target, bool a_flag)
{
    Callee3b5710(a_target, 4u, a_flag);
}
