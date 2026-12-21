// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d7d0 Functiona0d7d0
// CI hash: 0xa0d7d0 ?Functiona0d7d0@@YA_NPEAVNativeVMa0d7d0@@IPEBUNativeTargeta0d7d0@@@Z
// Adapted bodies: none
// Functiona0d7d0, NativeVMa0d7d0, NativeTargeta0d7d0, flags204, unk00: GUESS(low) STANDIN
#include "FreeFunction_a0d7d0.h"

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona0d7d0(NativeVMa0d7d0*, std::uint32_t, const NativeTargeta0d7d0* a_target)
{
    return ((a_target->flags204 >> 12u) & 1u) != 0;
}
