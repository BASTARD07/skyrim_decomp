// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa18b40 Functiona18b40
// CI hash: 0xa18b40 ?Functiona18b40@@YAXPEAVNativeVMa18b40@@IPEAVNativeTargeta18b40@@PEAVNativeArga18b40@@@Z
// Adapted bodies: none
// Functiona18b40, Callee29a6f0_a18b40, NativeVMa18b40, NativeTargeta18b40, NativeArga18b40: GUESS(low) STANDIN
#include "FreeFunction_a18b40.h"

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona18b40(NativeVMa18b40*, std::uint32_t, NativeTargeta18b40* a_target, NativeArga18b40* a_arg)
{
    Callee29a6f0_a18b40(a_target, a_arg);
}
