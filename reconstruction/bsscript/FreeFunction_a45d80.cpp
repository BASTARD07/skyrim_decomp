// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa45d80 Functiona45d80
// CI hash: 0xa45d80 ?Functiona45d80@@YAMPEAVNativeVMa45d80@@IPEBUNativeTargeta45d80@@@Z
// Adapted bodies: none
// Functiona45d80, NativeVMa45d80, NativeTargeta45d80, value58, unk00: GUESS(low) STANDIN
#include "FreeFunction_a45d80.h"

// Returns the float field from the target object, ignoring the script VM and stack ID.
float Functiona45d80(NativeVMa45d80*, std::uint32_t, const NativeTargeta45d80* a_target)
{
    return a_target->value58;
}
