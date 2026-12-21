// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3e050 Functiona3e050
// CI hash: 0xa3e050 ?Functiona3e050@@YAPEAXPEAVNativeVMa3e050@@IPEBUNativeTargeta3e050@@@Z
// Adapted bodies: none
// Functiona3e050, NativeVMa3e050, NativeTargeta3e050, ptr158, unk00: GUESS(low) STANDIN
#include "FreeFunction_a3e050.h"

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona3e050(NativeVMa3e050*, std::uint32_t, const NativeTargeta3e050* a_target)
{
    return a_target->ptr158;
}
