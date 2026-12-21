// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa5d740 Functiona5d740
// CI hash: 0xa5d740 ?Functiona5d740@@YA_NPEAVNativeVMa5d740@@IPEBUNativeTargeta5d740@@@Z
// Adapted bodies: none
// Functiona5d740, NativeVMa5d740, NativeTargeta5d740, flags10, unk00: GUESS(low) STANDIN
#include "FreeFunction_a5d740.h"

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona5d740(NativeVMa5d740*, std::uint32_t, const NativeTargeta5d740* a_target)
{
    return ((a_target->flags10 >> 5u) & 1u) != 0;
}
