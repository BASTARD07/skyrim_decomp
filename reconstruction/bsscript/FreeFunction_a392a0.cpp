// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa392a0 Functiona392a0
// CI hash: 0xa392a0 ?Functiona392a0@@YAIPEAVNativeVMa392a0@@IPEBUNativeTargeta392a0@@@Z
// Adapted bodies: none
// Functiona392a0, NativeVMa392a0, NativeTargeta392a0, value14, unk00: GUESS(low) STANDIN
#include "FreeFunction_a392a0.h"

// Returns the 32-bit unsigned field from the target object, ignoring the script VM and stack ID.
std::uint32_t Functiona392a0(NativeVMa392a0*, std::uint32_t, const NativeTargeta392a0* a_target)
{
    return a_target->value14;
}
