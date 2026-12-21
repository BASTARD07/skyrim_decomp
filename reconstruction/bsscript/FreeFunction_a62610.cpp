// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa62610 Functiona62610
// CI hash: 0xa62610 ?Functiona62610@@YAXPEAVNativeVMa62610@@IPEAVNativeTargeta62610@@_N@Z
// Adapted bodies: none
// Functiona62610, Callee3d0740_a62610, NativeVMa62610, NativeTargeta62610: GUESS(low) STANDIN
#include "FreeFunction_a62610.h"

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona62610(NativeVMa62610*, std::uint32_t, NativeTargeta62610* a_target, bool a_flag)
{
    Callee3d0740_a62610(a_target, a_flag);
}
