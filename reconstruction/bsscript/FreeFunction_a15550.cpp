// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa15550 Functiona15550
// CI hash: 0xa15550 ?Functiona15550@@YAPEAXPEAVNativeVMa15550@@IPEBUNativeTargeta15550@@@Z
// Adapted bodies: none
// Functiona15550, NativeVMa15550, NativeTargeta15550, ptr10, unk00: GUESS(low) STANDIN
#include "FreeFunction_a15550.h"

// Returns the pointer field from the target object, ignoring the script VM and stack ID.
void* Functiona15550(NativeVMa15550*, std::uint32_t, const NativeTargeta15550* a_target)
{
    return a_target->ptr10;
}
