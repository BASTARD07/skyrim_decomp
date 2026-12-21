// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d4b0 Functiona0d4b0
// CI hash: 0xa0d4b0 ?Functiona0d4b0@@YAXPEAVNativeVMa0d4b0@@IPEAVNativeTargeta0d4b0@@_N@Z
// Adapted bodies: none
// Functiona0d4b0, Callee688fb0_a0d4b0, NativeVMa0d4b0, NativeTargeta0d4b0: GUESS(low) STANDIN
#include "FreeFunction_a0d4b0.h"

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d4b0(NativeVMa0d4b0*, std::uint32_t, NativeTargeta0d4b0* a_target, bool a_flag)
{
    Callee688fb0_a0d4b0(a_target, a_flag);
}
