// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d820 Functiona0d820
// CI hash: 0xa0d820 ?Functiona0d820@@YAXPEAVNativeVMa0d820@@IPEAVNativeTargeta0d820@@PEAVNativeArga0d820@@@Z
// Adapted bodies: none
// Functiona0d820, Callee69df90_a0d820, NativeVMa0d820, NativeTargeta0d820, NativeArga0d820: GUESS(low) STANDIN
#include "FreeFunction_a0d820.h"

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d820(NativeVMa0d820*, std::uint32_t, NativeTargeta0d820* a_target, NativeArga0d820* a_arg)
{
    Callee69df90_a0d820(a_target, a_arg);
}
