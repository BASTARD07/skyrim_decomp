// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3b560 Functiona3b560
// CI hash: 0xa3b560 ?Functiona3b560@@YAXPEAVNativeVMa3b560@@IPEAVHosta3b560@@@Z
// Adapted bodies: none
// Functiona3b560, Callee1e9ff0_a3b560, NativeVMa3b560, Hosta3b560, Subobja3b560, subobj30, unk00: GUESS(low) STANDIN
#include "FreeFunction_a3b560.h"

// Forwards the target embedded subobject to the engine callee, ignoring the script VM and stack ID. Shares the same callee and offset as 0xa3be00, 0xa3c6f0.
void Functiona3b560(NativeVMa3b560*, std::uint32_t, Hosta3b560* a_target)
{
    Callee1e9ff0_a3b560(&a_target->subobj30);
}
