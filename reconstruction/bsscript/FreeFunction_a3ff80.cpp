// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3ff80 Functiona3ff80
// CI hash: 0xa3ff80 ?Functiona3ff80@@YAXPEAVNativeVMa3ff80@@IPEAVNativeTargeta3ff80@@PEAVNativeArga3ff80@@@Z
// Adapted bodies: none
// Functiona3ff80, Callee2be6d0_a3ff80, NativeVMa3ff80, NativeTargeta3ff80, NativeArga3ff80: GUESS(low) STANDIN
#include "FreeFunction_a3ff80.h"

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID. Shares the same callee as 0xa3ff90.
void Functiona3ff80(NativeVMa3ff80*, std::uint32_t, NativeTargeta3ff80* a_target, NativeArga3ff80* a_arg)
{
    Callee2be6d0_a3ff80(a_target, a_arg);
}
