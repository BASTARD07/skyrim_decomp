// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa5f3b0 Functiona5f3b0
// CI hash: 0xa5f3b0 ?Functiona5f3b0@@YAPEAXPEAVNativeVMa5f3b0@@IPEBUNativeTargeta5f3b0@@@Z
// Adapted bodies: none
// Functiona5f3b0, NativeVMa5f3b0, NativeTargeta5f3b0, ptr70, unk00: GUESS(low) STANDIN
#include "FreeFunction_a5f3b0.h"

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona5f3b0(NativeVMa5f3b0*, std::uint32_t, const NativeTargeta5f3b0* a_target)
{
    return a_target->ptr70;
}
