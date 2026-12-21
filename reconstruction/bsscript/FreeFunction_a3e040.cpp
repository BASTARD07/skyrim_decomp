// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3e040 Functiona3e040
// CI hash: 0xa3e040 ?Functiona3e040@@YAPEAXPEAVNativeVMa3e040@@IPEBUNativeTargeta3e040@@@Z
// Adapted bodies: none
// Functiona3e040, NativeVMa3e040, NativeTargeta3e040, ptr1d0, unk00: GUESS(low) STANDIN
#include "FreeFunction_a3e040.h"

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona3e040(NativeVMa3e040*, std::uint32_t, const NativeTargeta3e040* a_target)
{
    return a_target->ptr1d0;
}
