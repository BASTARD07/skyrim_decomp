// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d8d0 Functiona0d8d0
// CI hash: 0xa0d8d0 ?Functiona0d8d0@@YAXPEAVNativeVMa0d8d0@@IPEAVNativeTargeta0d8d0@@_N@Z
// Adapted bodies: none
// Functiona0d8d0, Callee6a0380_a0d8d0, NativeVMa0d8d0, NativeTargeta0d8d0: GUESS(low) STANDIN
#include "FreeFunction_a0d8d0.h"

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d8d0(NativeVMa0d8d0*, std::uint32_t, NativeTargeta0d8d0* a_target, bool a_flag)
{
    Callee6a0380_a0d8d0(a_target, a_flag);
}
