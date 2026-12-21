// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa34a90 Functiona34a90
// CI hash: 0xa34a90 ?Functiona34a90@@YAXPEAVNativeVMa34a90@@IPEAVNativeTargeta34a90@@@Z
// Adapted bodies: none
// Functiona34a90, Callee759680_a34a90, g_singleton_a34a90, NativeVMa34a90, NativeTargeta34a90, NativeSingletona34a90: GUESS(low) STANDIN
#include "FreeFunction_a34a90.h"

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona34a90(NativeVMa34a90*, std::uint32_t, NativeTargeta34a90* a_target)
{
    Callee759680_a34a90(g_singleton_a34a90, a_target);
}
