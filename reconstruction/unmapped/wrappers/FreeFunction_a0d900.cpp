// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d900 Functiona0d900
// CI hash: 0xa0d900 ?Functiona0d900@@YAXPEAVNativeVMa0d900@@IPEAVHosta0d900@@M@Z
// Adapted bodies: none
// Functiona0d900, Callee6d92d0_a0d900, NativeVMa0d900, Hosta0d900: GUESS(low) STANDIN
#include "FreeFunction_a0d900.h"

// Forwards the target and float argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d900(NativeVMa0d900*, std::uint32_t, Hosta0d900* a_target, float a_value)
{
    Callee6d92d0_a0d900(a_target, a_value);
}
