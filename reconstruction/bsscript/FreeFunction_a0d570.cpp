// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d570 Functiona0d570
// CI hash: 0xa0d570 ?Functiona0d570@@YAPEAXPEAVNativeVMa0d570@@IPEBUNativeTargeta0d570@@@Z
// Adapted bodies: none
// Functiona0d570, NativeVMa0d570, NativeTargeta0d570, ptr1f8, unk00: GUESS(low) STANDIN
#include "FreeFunction_a0d570.h"

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona0d570(NativeVMa0d570*, std::uint32_t, const NativeTargeta0d570* a_target)
{
    return a_target->ptr1f8;
}
