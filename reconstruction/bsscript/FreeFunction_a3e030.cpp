// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3e030 Functiona3e030
// CI hash: 0xa3e030 ?Functiona3e030@@YAPEAXPEAVNativeVMa3e030@@IPEBUNativeTargeta3e030@@@Z
// Adapted bodies: none
// Functiona3e030, NativeVMa3e030, NativeTargeta3e030, ptr1c0, unk00: GUESS(low) STANDIN
#include "FreeFunction_a3e030.h"

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona3e030(NativeVMa3e030*, std::uint32_t, const NativeTargeta3e030* a_target)
{
    return a_target->ptr1c0;
}
