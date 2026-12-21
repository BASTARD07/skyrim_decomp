// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa62540 Functiona62540
// CI hash: 0xa62540 ?Functiona62540@@YAXPEAVNativeVMa62540@@IPEAVNativeTargeta62540@@I@Z
// Adapted bodies: none
// Functiona62540, Callee3d31f0_a62540, NativeVMa62540, NativeTargeta62540: GUESS(low) STANDIN
#include "FreeFunction_a62540.h"

// Forwards the target and 32-bit integer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona62540(NativeVMa62540*, std::uint32_t, NativeTargeta62540* a_target, std::uint32_t a_value)
{
    Callee3d31f0_a62540(a_target, a_value);
}
