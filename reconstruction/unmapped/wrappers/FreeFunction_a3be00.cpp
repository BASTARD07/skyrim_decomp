// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3be00 Functiona3be00
// CI hash: 0xa3be00 ?Functiona3be00@@YAXPEAVNativeVMa3be00@@IPEAVHosta3be00@@@Z
// Adapted bodies: none
// Functiona3be00, Callee1e9ff0_a3be00, NativeVMa3be00, Hosta3be00, Subobja3be00, subobj30, unk00: GUESS(low) STANDIN
#include "FreeFunction_a3be00.h"

// Forwards the target embedded subobject to the engine callee, ignoring the script VM and stack ID. Shares the same callee and offset as 0xa3b560, 0xa3c6f0.
void Functiona3be00(NativeVMa3be00*, std::uint32_t, Hosta3be00* a_target)
{
    Callee1e9ff0_a3be00(&a_target->subobj30);
}
