// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa2f110 Functiona2f110
// CI hash: 0xa2f110 ?Functiona2f110@@YAXPEAVNativeVMa2f110@@IPEAVNativeTargeta2f110@@I@Z
// Adapted bodies: none
// Functiona2f110, Callee14ef00_a2f110, NativeVMa2f110, NativeTargeta2f110: GUESS(low) STANDIN
#include "FreeFunction_a2f110.h"

// Forwards the target and 32-bit integer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona2f110(NativeVMa2f110*, std::uint32_t, NativeTargeta2f110* a_target, std::uint32_t a_value)
{
    Callee14ef00_a2f110(a_target, a_value);
}
