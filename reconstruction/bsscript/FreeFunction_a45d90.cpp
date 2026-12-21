// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa45d90 Functiona45d90
// CI hash: 0xa45d90 ?Functiona45d90@@YAMPEAVNativeVMa45d90@@IPEBUNativeTargeta45d90@@@Z
// Adapted bodies: none
// Functiona45d90, NativeVMa45d90, NativeTargeta45d90, value5c, unk00: GUESS(low) STANDIN
#include "FreeFunction_a45d90.h"

// Returns the float field from the target object, ignoring the script VM and stack ID.
float Functiona45d90(NativeVMa45d90*, std::uint32_t, const NativeTargeta45d90* a_target)
{
    return a_target->value5c;
}
