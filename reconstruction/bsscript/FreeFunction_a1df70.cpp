// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa1df70 Functiona1df70
// CI hash: 0xa1df70 ?Functiona1df70@@YAIPEAVNativeVMa1df70@@IPEBUNativeTargeta1df70@@@Z
// Adapted bodies: none
// Functiona1df70, NativeVMa1df70, NativeTargeta1df70, valueb0, unk00: GUESS(low) STANDIN
#include "FreeFunction_a1df70.h"

// Returns the 8-bit unsigned field zero-extended to 32 bits from the target object, ignoring the script VM and stack ID.
std::uint32_t Functiona1df70(NativeVMa1df70*, std::uint32_t, const NativeTargeta1df70* a_target)
{
    return a_target->valueb0;
}
