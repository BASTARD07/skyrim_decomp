// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa34a30 Functiona34a30
// CI hash: 0xa34a30 ?Functiona34a30@@YAXPEAVNativeVMa34a30@@IPEAVNativeTargeta34a30@@@Z
// Adapted bodies: none
// Functiona34a30, Callee7593c0_a34a30, g_singleton_a34a30, NativeVMa34a30, NativeTargeta34a30, NativeSingletona34a30: GUESS(low) STANDIN
#include "FreeFunction_a34a30.h"

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona34a30(NativeVMa34a30*, std::uint32_t, NativeTargeta34a30* a_target)
{
    Callee7593c0_a34a30(g_singleton_a34a30, a_target);
}
