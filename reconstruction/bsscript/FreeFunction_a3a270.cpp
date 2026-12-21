// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3a270 Functiona3a270
// CI hash: 0xa3a270 ?Functiona3a270@@YAMPEAVNativeVMa3a270@@IPEBUNativeTargeta3a270@@@Z
// Adapted bodies: none
// Functiona3a270, NativeVMa3a270, NativeTargeta3a270, value34, unk00: GUESS(low) STANDIN
#include "FreeFunction_a3a270.h"

// Returns the float field from the target object, ignoring the script VM and stack ID.
float Functiona3a270(NativeVMa3a270*, std::uint32_t, const NativeTargeta3a270* a_target)
{
    return a_target->value34;
}
