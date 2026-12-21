// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3ffa0 Functiona3ffa0
// CI hash: 0xa3ffa0 ?Functiona3ffa0@@YAXPEAVNativeVMa3ffa0@@IPEAVHosta3ffa0@@M@Z
// Adapted bodies: none
// Functiona3ffa0, Callee2bc430_a3ffa0, NativeVMa3ffa0, Hosta3ffa0: GUESS(low) STANDIN
#include "FreeFunction_a3ffa0.h"

// Forwards the target and float argument to the engine callee, ignoring the script VM and stack ID.
void Functiona3ffa0(NativeVMa3ffa0*, std::uint32_t, Hosta3ffa0* a_target, float a_value)
{
    Callee2bc430_a3ffa0(a_target, a_value);
}
