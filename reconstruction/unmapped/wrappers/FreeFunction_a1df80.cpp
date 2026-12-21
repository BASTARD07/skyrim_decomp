// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa1df80 Functiona1df80
// CI hash: 0xa1df80 ?Functiona1df80@@YAXPEAVNativeVMa1df80@@IPEAVHosta1df80@@M@Z
// Adapted bodies: none
// Functiona1df80, Callee4b4f20_a1df80, NativeVMa1df80, Hosta1df80: GUESS(low) STANDIN
#include "FreeFunction_a1df80.h"

// Forwards the target and float argument to the engine callee, ignoring the script VM and stack ID.
void Functiona1df80(NativeVMa1df80*, std::uint32_t, Hosta1df80* a_target, float a_value)
{
    Callee4b4f20_a1df80(a_target, a_value);
}
