// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa34ab0 Functiona34ab0
// CI hash: 0xa34ab0 ?Functiona34ab0@@YAXPEAVNativeVMa34ab0@@IPEAVNativeTargeta34ab0@@@Z
// Adapted bodies: none
// Functiona34ab0, Callee7595e0_a34ab0, g_singleton_a34ab0, NativeVMa34ab0, NativeTargeta34ab0, NativeSingletona34ab0: GUESS(low) STANDIN
#include "FreeFunction_a34ab0.h"

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona34ab0(NativeVMa34ab0*, std::uint32_t, NativeTargeta34ab0* a_target)
{
    Callee7595e0_a34ab0(g_singleton_a34ab0, a_target);
}
