// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3a530 Functiona3a530
// CI hash: 0xa3a530 ?Functiona3a530@@YAXPEAVNativeVMa3a530@@IPEAVHosta3a530@@M@Z
// Adapted bodies: none
// Functiona3a530, Callee2a4100_a3a530, NativeVMa3a530, Hosta3a530: GUESS(low) STANDIN
#include "FreeFunction_a3a530.h"

// Forwards the target and float argument to the engine callee, ignoring the script VM and stack ID.
void Functiona3a530(NativeVMa3a530*, std::uint32_t, Hosta3a530* a_target, float a_value)
{
    Callee2a4100_a3a530(a_target, a_value);
}
