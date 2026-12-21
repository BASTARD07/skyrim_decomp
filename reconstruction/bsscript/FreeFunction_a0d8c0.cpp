// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d8c0 Functiona0d8c0
// CI hash: 0xa0d8c0 ?Functiona0d8c0@@YAXPEAVNativeVMa0d8c0@@IPEAVNativeTargeta0d8c0@@_N@Z
// Adapted bodies: none
// Functiona0d8c0, Callee6c7c50_a0d8c0, NativeVMa0d8c0, NativeTargeta0d8c0: GUESS(low) STANDIN
#include "FreeFunction_a0d8c0.h"

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d8c0(NativeVMa0d8c0*, std::uint32_t, NativeTargeta0d8c0* a_target, bool a_flag)
{
    Callee6c7c50_a0d8c0(a_target, a_flag);
}
