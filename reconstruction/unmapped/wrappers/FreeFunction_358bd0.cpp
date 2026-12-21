// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x358bd0 Function358bd0
// CI hash: 0x358bd0 ?Function358bd0@@YAPEAXPEAX000000@Z
// Adapted bodies: none
// Function358bd0, Callee335820: GUESS(low) STANDIN
#include "FreeFunction_358bd0.h"

// Forwards the third and seventh arguments when the third argument is non-null, otherwise returns null.
void* Function358bd0(void*, void*, void* a_arg2, void*, void*, void*, void* a_arg6)
{
    if (!a_arg2)
    {
        return nullptr;
    }
    return Callee335820(a_arg2, nullptr, nullptr, a_arg6);
}
