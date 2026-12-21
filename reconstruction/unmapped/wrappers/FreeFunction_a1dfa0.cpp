// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa1dfa0 Functiona1dfa0
// CI hash: 0xa1dfa0 ?Functiona1dfa0@@YAXPEAVNativeVMa1dfa0@@IPEAVHosta1dfa0@@M@Z
// Adapted bodies: none
// Functiona1dfa0, Callee4b5070_a1dfa0, NativeVMa1dfa0, Hosta1dfa0: GUESS(low) STANDIN
#include "FreeFunction_a1dfa0.h"

// Forwards the target and float argument to the engine callee, ignoring the script VM and stack ID.
void Functiona1dfa0(NativeVMa1dfa0*, std::uint32_t, Hosta1dfa0* a_target, float a_value)
{
    Callee4b5070_a1dfa0(a_target, a_value);
}
