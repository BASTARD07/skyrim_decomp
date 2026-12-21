// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa300b0 Functiona300b0
// CI hash: 0xa300b0 ?Functiona300b0@@YAXPEAVNativeVMa300b0@@IPEAVNativeTargeta300b0@@PEAVNativeArga300b0@@@Z
// Adapted bodies: none
// Functiona300b0, Callee320480_a300b0, NativeVMa300b0, NativeTargeta300b0, NativeArga300b0: GUESS(low) STANDIN
#include "FreeFunction_a300b0.h"

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona300b0(NativeVMa300b0*, std::uint32_t, NativeTargeta300b0* a_target, NativeArga300b0* a_arg)
{
    Callee320480_a300b0(a_target, a_arg);
}
