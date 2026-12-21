// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa300c0 Functiona300c0
// CI hash: 0xa300c0 ?Functiona300c0@@YAXPEAVNativeVMa300c0@@IPEAVNativeTargeta300c0@@I@Z
// Adapted bodies: none
// Functiona300c0, Callee320210_a300c0, NativeVMa300c0, NativeTargeta300c0: GUESS(low) STANDIN
#include "FreeFunction_a300c0.h"

// Forwards the target and 32-bit integer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona300c0(NativeVMa300c0*, std::uint32_t, NativeTargeta300c0* a_target, std::uint32_t a_value)
{
    Callee320210_a300c0(a_target, a_value);
}
