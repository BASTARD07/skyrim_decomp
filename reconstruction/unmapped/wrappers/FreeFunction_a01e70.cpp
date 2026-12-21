// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa01e70 Functiona01e70
// CI hash: 0xa01e70 ?Functiona01e70@@YAXPEAVNativeVMa01e70@@IPEAVHosta01e70@@_N@Z
// Adapted bodies: none
// Functiona01e70, Callee9e1880_a01e70, g_singleton_a01e70, NativeVMa01e70, Hosta01e70, Singletona01e70: GUESS(low) STANDIN
#include "FreeFunction_a01e70.h"

// Forwards the global singleton, target object, and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona01e70(NativeVMa01e70*, std::uint32_t, Hosta01e70* a_target, bool a_flag)
{
    Callee9e1880_a01e70(g_singleton_a01e70, a_target, a_flag);
}
