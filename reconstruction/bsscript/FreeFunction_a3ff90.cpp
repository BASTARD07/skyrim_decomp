// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3ff90 Functiona3ff90
// CI hash: 0xa3ff90 ?Functiona3ff90@@YAXPEAVNativeVMa3ff90@@IPEAVNativeTargeta3ff90@@PEAVNativeArga3ff90@@@Z
// Adapted bodies: none
// Functiona3ff90, Callee2be6d0_a3ff90, NativeVMa3ff90, NativeTargeta3ff90, NativeArga3ff90: GUESS(low) STANDIN
#include "FreeFunction_a3ff90.h"

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID. Shares the same callee as 0xa3ff80.
void Functiona3ff90(NativeVMa3ff90*, std::uint32_t, NativeTargeta3ff90* a_target, NativeArga3ff90* a_arg)
{
    Callee2be6d0_a3ff90(a_target, a_arg);
}
