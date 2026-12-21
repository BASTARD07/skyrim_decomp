// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa5d6e0 Functiona5d6e0
// CI hash: 0xa5d6e0 ?Functiona5d6e0@@YAPEAXPEAVNativeVMa5d6e0@@IPEBUNativeTargeta5d6e0@@@Z
// Adapted bodies: none
// Functiona5d6e0, NativeVMa5d6e0, NativeTargeta5d6e0, ptr60, unk00: GUESS(low) STANDIN
#include "FreeFunction_a5d6e0.h"

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona5d6e0(NativeVMa5d6e0*, std::uint32_t, const NativeTargeta5d6e0* a_target)
{
    return a_target->ptr60;
}
