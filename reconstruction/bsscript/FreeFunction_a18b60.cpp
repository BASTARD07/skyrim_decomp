// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa18b60 Functiona18b60
// CI hash: 0xa18b60 ?Functiona18b60@@YAIPEAVNativeVMa18b60@@IPEBUNativeTargeta18b60@@@Z
// Adapted bodies: none
// Functiona18b60, NativeVMa18b60, NativeTargeta18b60, valueec, unk00: GUESS(low) STANDIN
#include "FreeFunction_a18b60.h"

// Returns the 8-bit unsigned field zero-extended to 32 bits from the target object, ignoring the script VM and stack ID.
std::uint32_t Functiona18b60(NativeVMa18b60*, std::uint32_t, const NativeTargeta18b60* a_target)
{
    return a_target->valueec;
}
