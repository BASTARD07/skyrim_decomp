// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa34a70 Functiona34a70
// CI hash: 0xa34a70 ?Functiona34a70@@YAXPEAVNativeVMa34a70@@IPEAVNativeTargeta34a70@@@Z
// Adapted bodies: none
// Functiona34a70, Callee759490_a34a70, g_singleton_a34a70, NativeVMa34a70, NativeTargeta34a70, NativeSingletona34a70: GUESS(low) STANDIN
#include "FreeFunction_a34a70.h"

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona34a70(NativeVMa34a70*, std::uint32_t, NativeTargeta34a70* a_target)
{
    Callee759490_a34a70(g_singleton_a34a70, a_target);
}
