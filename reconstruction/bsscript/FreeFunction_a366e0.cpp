// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa366e0 Functiona366e0
// CI hash: 0xa366e0 ?Functiona366e0@@YA_NPEAVNativeVMa366e0@@IPEBUNativeTargeta366e0@@@Z
// Adapted bodies: none
// Functiona366e0, NativeVMa366e0, NativeTargeta366e0, flags58, unk00: GUESS(low) STANDIN
#include "FreeFunction_a366e0.h"

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona366e0(NativeVMa366e0*, std::uint32_t, const NativeTargeta366e0* a_target)
{
    return ((a_target->flags58 >> 2u) & 1u) != 0;
}
