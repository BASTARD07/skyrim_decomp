// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d560 Functiona0d560
// CI hash: 0xa0d560 ?Functiona0d560@@YA_NPEAVNativeVMa0d560@@IPEBUNativeTargeta0d560@@@Z
// Adapted bodies: none
// Functiona0d560, NativeVMa0d560, NativeTargeta0d560, flags204, unk00: GUESS(low) STANDIN
#include "FreeFunction_a0d560.h"

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona0d560(NativeVMa0d560*, std::uint32_t, const NativeTargeta0d560* a_target)
{
    return ((a_target->flags204 >> 5u) & 1u) != 0;
}
