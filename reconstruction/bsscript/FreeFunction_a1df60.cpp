// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa1df60 Functiona1df60
// CI hash: 0xa1df60 ?Functiona1df60@@YAXPEAVNativeVMa1df60@@IPEAVNativeTargeta1df60@@I@Z
// Adapted bodies: none
// Functiona1df60, Callee3a89b0_a1df60, NativeVMa1df60, NativeTargeta1df60: GUESS(low) STANDIN
#include "FreeFunction_a1df60.h"

// Forwards the target and 32-bit integer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona1df60(NativeVMa1df60*, std::uint32_t, NativeTargeta1df60* a_target, std::uint32_t a_value)
{
    Callee3a89b0_a1df60(a_target, a_value);
}
