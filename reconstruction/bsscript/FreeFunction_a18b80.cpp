// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa18b80 Functiona18b80
// CI hash: 0xa18b80 ?Functiona18b80@@YAXPEAVNativeVMa18b80@@IPEAVNativeTargeta18b80@@_N@Z
// Adapted bodies: none
// Functiona18b80, Callee299c40_a18b80, NativeVMa18b80, NativeTargeta18b80: GUESS(low) STANDIN
#include "FreeFunction_a18b80.h"

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona18b80(NativeVMa18b80*, std::uint32_t, NativeTargeta18b80* a_target, bool a_flag)
{
    Callee299c40_a18b80(a_target, a_flag);
}
