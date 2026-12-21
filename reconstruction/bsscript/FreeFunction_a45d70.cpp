// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa45d70 Functiona45d70
// CI hash: 0xa45d70 ?Functiona45d70@@YAMPEAVNativeVMa45d70@@IPEBUNativeTargeta45d70@@@Z
// Adapted bodies: none
// Functiona45d70, NativeVMa45d70, NativeTargeta45d70, value54, unk00: GUESS(low) STANDIN
#include "FreeFunction_a45d70.h"

// Returns the float field from the target object, ignoring the script VM and stack ID.
float Functiona45d70(NativeVMa45d70*, std::uint32_t, const NativeTargeta45d70* a_target)
{
    return a_target->value54;
}
