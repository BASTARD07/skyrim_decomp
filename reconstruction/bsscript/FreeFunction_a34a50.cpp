// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa34a50 Functiona34a50
// CI hash: 0xa34a50 ?Functiona34a50@@YAXPEAVNativeVMa34a50@@IPEAVNativeTargeta34a50@@@Z
// Adapted bodies: none
// Functiona34a50, Callee759540_a34a50, g_singleton_a34a50, NativeVMa34a50, NativeTargeta34a50, NativeSingletona34a50: GUESS(low) STANDIN
#include "FreeFunction_a34a50.h"

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona34a50(NativeVMa34a50*, std::uint32_t, NativeTargeta34a50* a_target)
{
    Callee759540_a34a50(g_singleton_a34a50, a_target);
}
