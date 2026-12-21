// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa03b90 Functiona03b90
// CI hash: 0xa03b90 ?Functiona03b90@@YAXPEAVNativeVMa03b90@@IPEAVHosta03b90@@@Z
// Adapted bodies: none
// Functiona03b90, Callee6cc910_a03b90, NativeVMa03b90, Hosta03b90: GUESS(low) STANDIN
#include "FreeFunction_a03b90.h"

// Forwards the target and a constant boolean flag to the engine callee, ignoring the script VM and stack ID.
void Functiona03b90(NativeVMa03b90*, std::uint32_t, Hosta03b90* a_target)
{
    Callee6cc910_a03b90(a_target, true);
}
