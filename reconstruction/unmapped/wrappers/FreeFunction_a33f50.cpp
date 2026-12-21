// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa33f50 Functiona33f50
// CI hash: 0xa33f50 ?Functiona33f50@@YAXPEAVNativeVMa33f50@@IPEAVHosta33f50@@@Z
// Adapted bodies: none
// Functiona33f50, Callee150df0_a33f50, NativeVMa33f50, Hosta33f50: GUESS(low) STANDIN
#include "FreeFunction_a33f50.h"

// Forwards the target and a constant boolean flag to the engine callee, ignoring the script VM and stack ID.
void Functiona33f50(NativeVMa33f50*, std::uint32_t, Hosta33f50* a_target)
{
    Callee150df0_a33f50(a_target, true);
}
