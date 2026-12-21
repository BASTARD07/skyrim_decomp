// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x353250 Function353250
// CI hash: 0x353250 ?Function353250@@YAXPEAX000000@Z
// Adapted bodies: none
// Function353250, Callee330dd0: GUESS(low) STANDIN
#include "FreeFunction_353250.h"

// Forwards the third, sixth, and seventh arguments to the callee with a null third parameter.
void Function353250(void*, void*, void* a_arg2, void*, void*, void* a_arg5, void* a_arg6)
{
    Callee330dd0(a_arg2, a_arg5, nullptr, a_arg6);
}
