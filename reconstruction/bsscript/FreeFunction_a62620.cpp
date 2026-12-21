// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa62620 Functiona62620
// CI hash: 0xa62620 ?Functiona62620@@YAXPEAVNativeVMa62620@@IPEAVNativeTargeta62620@@PEAVNativeArga62620@@@Z
// Adapted bodies: none
// Functiona62620, Callee3d3000_a62620, NativeVMa62620, NativeTargeta62620, NativeArga62620: GUESS(low) STANDIN
#include "FreeFunction_a62620.h"

// Forwards the target and pointer argument to the engine callee, ignoring the script VM and stack ID.
void Functiona62620(NativeVMa62620*, std::uint32_t, NativeTargeta62620* a_target, NativeArga62620* a_arg)
{
    Callee3d3000_a62620(a_target, a_arg);
}
