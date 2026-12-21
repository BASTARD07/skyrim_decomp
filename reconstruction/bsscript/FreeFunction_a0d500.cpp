// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d500 Functiona0d500
// CI hash: 0xa0d500 ?Functiona0d500@@YAXPEAVNativeVMa0d500@@IPEAVNativeTargeta0d500@@_N@Z
// Adapted bodies: none
// Functiona0d500, Callee6ca140_a0d500, NativeVMa0d500, NativeTargeta0d500: GUESS(low) STANDIN
#include "FreeFunction_a0d500.h"

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d500(NativeVMa0d500*, std::uint32_t, NativeTargeta0d500* a_target, bool a_flag)
{
    Callee6ca140_a0d500(a_target, a_flag);
}
