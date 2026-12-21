// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa1df50 Functiona1df50
// CI hash: 0xa1df50 ?Functiona1df50@@YAPEAXPEAVNativeVMa1df50@@IPEBUNativeTargeta1df50@@@Z
// Adapted bodies: none
// Functiona1df50, NativeVMa1df50, NativeTargeta1df50, ptr98, unk00: GUESS(low) STANDIN
#include "FreeFunction_a1df50.h"

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona1df50(NativeVMa1df50*, std::uint32_t, const NativeTargeta1df50* a_target)
{
    return a_target->ptr98;
}
