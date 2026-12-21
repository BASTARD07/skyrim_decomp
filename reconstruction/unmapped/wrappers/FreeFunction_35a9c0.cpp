// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x35a9c0 Function35a9c0
// CI hash: 0x35a9c0 ?Function35a9c0@@YAPEAXPEAX000000@Z
// Adapted bodies: none
// Function35a9c0, Callee3367a0: GUESS(low) STANDIN
#include "FreeFunction_35a9c0.h"

// Forwards the third and seventh arguments when the third argument is non-null, otherwise returns null.
void* Function35a9c0(void*, void*, void* a_arg2, void*, void*, void*, void* a_arg6)
{
    if (!a_arg2)
    {
        return nullptr;
    }
    return Callee3367a0(a_arg2, nullptr, nullptr, a_arg6);
}
