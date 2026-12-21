// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa5d760 Functiona5d760
// CI hash: 0xa5d760 ?Functiona5d760@@YA_NPEAVNativeVMa5d760@@IPEBUNativeTargeta5d760@@@Z
// Adapted bodies: none
// Functiona5d760, NativeVMa5d760, NativeTargeta5d760, flags10, unk00: GUESS(low) STANDIN
#include "FreeFunction_a5d760.h"

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona5d760(NativeVMa5d760*, std::uint32_t, const NativeTargeta5d760* a_target)
{
    return ((a_target->flags10 >> 20u) & 1u) != 0;
}
