// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d880 Functiona0d880
// CI hash: 0xa0d880 ?Functiona0d880@@YAXPEAVNativeVMa0d880@@IPEAVNativeTargeta0d880@@PEAVNativeArga0d880@@@Z
// Adapted bodies: none
// Functiona0d880, Callee67eab0_a0d880, NativeVMa0d880, NativeTargeta0d880, NativeArga0d880: GUESS(low) STANDIN
#include "FreeFunction_a0d880.h"

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d880(NativeVMa0d880*, std::uint32_t, NativeTargeta0d880* a_target, NativeArga0d880* a_arg)
{
    Callee67eab0_a0d880(a_target, a_arg);
}
