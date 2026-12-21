// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa1b020 Functiona1b020
// CI hash: 0xa1b020 ?Functiona1b020@@YAXPEAVNativeVMa1b020@@IPEAVNativeTargeta1b020@@@Z
// Adapted bodies: none
// Functiona1b020, Callee5e9f70_a1b020, g_singleton_a1b020, NativeVMa1b020, NativeTargeta1b020, NativeSingletona1b020: GUESS(low) STANDIN
#include "FreeFunction_a1b020.h"

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona1b020(NativeVMa1b020*, std::uint32_t, NativeTargeta1b020* a_target)
{
    Callee5e9f70_a1b020(g_singleton_a1b020, a_target);
}
