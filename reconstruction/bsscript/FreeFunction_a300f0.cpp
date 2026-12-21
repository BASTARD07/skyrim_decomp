// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa300f0 Functiona300f0
// CI hash: 0xa300f0 ?Functiona300f0@@YAXPEAVNativeVMa300f0@@IPEAVNativeTargeta300f0@@PEAVNativeArga300f0@@@Z
// Adapted bodies: none
// Functiona300f0, Callee320650_a300f0, NativeVMa300f0, NativeTargeta300f0, NativeArga300f0: GUESS(low) STANDIN
#include "FreeFunction_a300f0.h"

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona300f0(NativeVMa300f0*, std::uint32_t, NativeTargeta300f0* a_target, NativeArga300f0* a_arg)
{
    Callee320650_a300f0(a_target, a_arg);
}
