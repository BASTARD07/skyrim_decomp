// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3ffb0 Functiona3ffb0
// CI hash: 0xa3ffb0 ?Functiona3ffb0@@YAXPEAVNativeVMa3ffb0@@IPEAVNativeTargeta3ffb0@@_N@Z
// Adapted bodies: none
// Functiona3ffb0, Callee2bf580_a3ffb0, NativeVMa3ffb0, NativeTargeta3ffb0: GUESS(low) STANDIN
#include "FreeFunction_a3ffb0.h"

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona3ffb0(NativeVMa3ffb0*, std::uint32_t, NativeTargeta3ffb0* a_target, bool a_flag)
{
    Callee2bf580_a3ffb0(a_target, a_flag);
}
