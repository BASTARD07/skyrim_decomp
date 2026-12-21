// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d6b0 Functiona0d6b0
// CI hash: 0xa0d6b0 ?Functiona0d6b0@@YA_NPEAVNativeVMa0d6b0@@IPEBUNativeTargeta0d6b0@@@Z
// Adapted bodies: none
// Functiona0d6b0, NativeVMa0d6b0, NativeTargeta0d6b0, flagse8, unk00: GUESS(low) STANDIN
#include "FreeFunction_a0d6b0.h"

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona0d6b0(NativeVMa0d6b0*, std::uint32_t, const NativeTargeta0d6b0* a_target)
{
    return ((a_target->flagse8 >> 30u) & 1u) != 0;
}
