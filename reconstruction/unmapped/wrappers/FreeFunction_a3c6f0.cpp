// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3c6f0 Functiona3c6f0
// CI hash: 0xa3c6f0 ?Functiona3c6f0@@YAXPEAVNativeVMa3c6f0@@IPEAVHosta3c6f0@@@Z
// Adapted bodies: none
// Functiona3c6f0, Callee1e9ff0_a3c6f0, NativeVMa3c6f0, Hosta3c6f0, Subobja3c6f0, subobj30, unk00: GUESS(low) STANDIN
#include "FreeFunction_a3c6f0.h"

// Forwards the target embedded subobject to the engine callee, ignoring the script VM and stack ID. Shares the same callee and offset as 0xa3b560, 0xa3be00.
void Functiona3c6f0(NativeVMa3c6f0*, std::uint32_t, Hosta3c6f0* a_target)
{
    Callee1e9ff0_a3c6f0(&a_target->subobj30);
}
