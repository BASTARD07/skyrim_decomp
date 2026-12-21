// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d830 Functiona0d830
// CI hash: 0xa0d830 ?Functiona0d830@@YAXPEAVNativeVMa0d830@@IPEAVNativeTargeta0d830@@PEAVNativeArga0d830@@@Z
// Adapted bodies: none
// Functiona0d830, Callee6d4260_a0d830, NativeVMa0d830, NativeTargeta0d830, NativeArga0d830: GUESS(low) STANDIN
#include "FreeFunction_a0d830.h"

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d830(NativeVMa0d830*, std::uint32_t, NativeTargeta0d830* a_target, NativeArga0d830* a_arg)
{
    Callee6d4260_a0d830(a_target, a_arg);
}
