// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa03540 Functiona03540
// CI hash: 0xa03540 ?Functiona03540@@YAXPEAVNativeVMa03540@@IPEAVNativeTargeta03540@@@Z
// Adapted bodies: none
// Functiona03540, Callee6dc8a0_a03540, g_singleton_a03540, NativeVMa03540, NativeTargeta03540, NativeSingletona03540: GUESS(low) STANDIN
#include "FreeFunction_a03540.h"

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona03540(NativeVMa03540*, std::uint32_t, NativeTargeta03540* a_target)
{
    Callee6dc8a0_a03540(g_singleton_a03540, a_target);
}
