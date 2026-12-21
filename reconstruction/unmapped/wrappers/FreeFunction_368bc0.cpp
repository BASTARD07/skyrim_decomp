// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x368bc0 Function368bc0
// CI hash: 0x368bc0 ?Function368bc0@@YAXPEAX000000@Z
// Adapted bodies: none
// Function368bc0, Callee33de10: GUESS(low) STANDIN
#include "FreeFunction_368bc0.h"

// Forwards the third, sixth, and seventh arguments to the callee with a null third parameter.
void Function368bc0(void*, void*, void* a_arg2, void*, void*, void* a_arg5, void* a_arg6)
{
    Callee33de10(a_arg2, a_arg5, nullptr, a_arg6);
}
