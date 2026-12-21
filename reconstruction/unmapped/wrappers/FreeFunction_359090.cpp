// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x359090 Function359090
// CI hash: 0x359090 ?Function359090@@YAPEAXPEAX000000@Z
// Adapted bodies: none
// Function359090, Callee335600: GUESS(low) STANDIN
#include "FreeFunction_359090.h"

// Forwards the third and seventh arguments when the third argument is non-null, otherwise returns null.
void* Function359090(void*, void*, void* a_arg2, void*, void*, void*, void* a_arg6)
{
    if (!a_arg2)
    {
        return nullptr;
    }
    return Callee335600(a_arg2, nullptr, nullptr, a_arg6);
}
