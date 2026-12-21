// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3e090 Functiona3e090
// CI hash: 0xa3e090 ?Functiona3e090@@YA_NPEAVNativeVMa3e090@@IPEBUNativeTargeta3e090@@@Z
// Adapted bodies: none
// Functiona3e090, NativeVMa3e090, NativeTargeta3e090, flags38, unk00: GUESS(low) STANDIN
#include "FreeFunction_a3e090.h"

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona3e090(NativeVMa3e090*, std::uint32_t, const NativeTargeta3e090* a_target)
{
    return ((a_target->flags38 >> 11u) & 1u) != 0;
}
