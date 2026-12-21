// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa1b040 Functiona1b040
// CI hash: 0xa1b040 ?Functiona1b040@@YAXPEAVNativeVMa1b040@@IPEAVNativeTargeta1b040@@@Z
// Adapted bodies: none
// Functiona1b040, Callee5ea010_a1b040, g_singleton_a1b040, NativeVMa1b040, NativeTargeta1b040, NativeSingletona1b040: GUESS(low) STANDIN
#include "FreeFunction_a1b040.h"

// Forwards the global singleton and target object to the engine callee, ignoring the script VM and stack ID.
void Functiona1b040(NativeVMa1b040*, std::uint32_t, NativeTargeta1b040* a_target)
{
    Callee5ea010_a1b040(g_singleton_a1b040, a_target);
}
