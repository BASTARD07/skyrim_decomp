// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x358ba0 Function358ba0
// CI hash: 0x358ba0 ?Function358ba0@@YAPEAXPEAX000000@Z
// Adapted bodies: none
// Function358ba0, Callee335790: GUESS(low) STANDIN
#include "FreeFunction_358ba0.h"

// Forwards the third and seventh arguments when the third argument is non-null, otherwise returns null.
void* Function358ba0(void*, void*, void* a_arg2, void*, void*, void*, void* a_arg6)
{
    if (!a_arg2)
    {
        return nullptr;
    }
    return Callee335790(a_arg2, nullptr, nullptr, a_arg6);
}
