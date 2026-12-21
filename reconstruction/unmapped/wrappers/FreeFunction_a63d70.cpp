// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa63d70 Functiona63d70
// CI hash: 0xa63d70 ?Functiona63d70@@YAXPEAVNativeVMa63d70@@IPEAVHosta63d70@@_N@Z
// Adapted bodies: none
// Functiona63d70, Callee669110_a63d70, g_singleton_a63d70, NativeVMa63d70, Hosta63d70, Singletona63d70: GUESS(low) STANDIN
#include "FreeFunction_a63d70.h"

// Forwards the global singleton, target object, and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona63d70(NativeVMa63d70*, std::uint32_t, Hosta63d70* a_target, bool a_flag)
{
    Callee669110_a63d70(g_singleton_a63d70, a_target, a_flag);
}
