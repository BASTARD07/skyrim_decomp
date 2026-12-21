// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa1d210 Functiona1d210
// CI hash: 0xa1d210 ?Functiona1d210@@YAXPEAVNativeVMa1d210@@IPEAVHosta1d210@@@Z
// Adapted bodies: none
// Functiona1d210, Callee3a8060_a1d210, NativeVMa1d210, Hosta1d210: GUESS(low) STANDIN
#include "FreeFunction_a1d210.h"

// Forwards the target and zero to the engine callee, ignoring the script VM and stack ID.
void Functiona1d210(NativeVMa1d210*, std::uint32_t, Hosta1d210* a_target)
{
    Callee3a8060_a1d210(a_target, 0u);
}
