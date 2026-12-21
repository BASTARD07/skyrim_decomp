// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9fded0 Function9fded0
// CI hash: 0x9fded0 ?Function9fded0@@YAXPEAVNativeVM9fded0@@IPEAVHost9fded0@@@Z
// Adapted bodies: none
// Function9fded0, Callee5bb3b0_9fded0, NativeVM9fded0, Host9fded0: GUESS(low) STANDIN
#include "FreeFunction_9fded0.h"

// Forwards the target and zero to the engine callee, ignoring the script VM and stack ID.
void Function9fded0(NativeVM9fded0*, std::uint32_t, Host9fded0* a_target)
{
    Callee5bb3b0_9fded0(a_target, 0u);
}
