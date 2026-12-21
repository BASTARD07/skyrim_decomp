// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3e0a0 Functiona3e0a0
// CI hash: 0xa3e0a0 ?Functiona3e0a0@@YA_NPEAVNativeVMa3e0a0@@IPEBUNativeTargeta3e0a0@@@Z
// Adapted bodies: none
// Functiona3e0a0, NativeVMa3e0a0, NativeTargeta3e0a0, flags38, unk00: GUESS(low) STANDIN
#include "FreeFunction_a3e0a0.h"

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona3e0a0(NativeVMa3e0a0*, std::uint32_t, const NativeTargeta3e0a0* a_target)
{
    return ((a_target->flags38 >> 5u) & 1u) != 0;
}
