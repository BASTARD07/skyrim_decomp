// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa5d750 Functiona5d750
// CI hash: 0xa5d750 ?Functiona5d750@@YA_NPEAVNativeVMa5d750@@IPEBUNativeTargeta5d750@@@Z
// Adapted bodies: none
// Functiona5d750, NativeVMa5d750, NativeTargeta5d750, flags10, unk00: GUESS(low) STANDIN
#include "FreeFunction_a5d750.h"

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona5d750(NativeVMa5d750*, std::uint32_t, const NativeTargeta5d750* a_target)
{
    return ((a_target->flags10 >> 11u) & 1u) != 0;
}
