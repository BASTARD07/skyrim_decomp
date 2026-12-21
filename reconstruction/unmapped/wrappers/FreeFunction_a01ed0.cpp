// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa01ed0 Functiona01ed0
// CI hash: 0xa01ed0 ?Functiona01ed0@@YAXPEAVNativeVMa01ed0@@IPEAVHosta01ed0@@_N@Z
// Adapted bodies: none
// Functiona01ed0, Callee9e1720_a01ed0, g_singleton_a01ed0, NativeVMa01ed0, Hosta01ed0, Singletona01ed0: GUESS(low) STANDIN
#include "FreeFunction_a01ed0.h"

// Forwards the global singleton, target object, and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona01ed0(NativeVMa01ed0*, std::uint32_t, Hosta01ed0* a_target, bool a_flag)
{
    Callee9e1720_a01ed0(g_singleton_a01ed0, a_target, a_flag);
}
