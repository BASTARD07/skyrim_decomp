// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d850 Functiona0d850
// CI hash: 0xa0d850 ?Functiona0d850@@YAXPEAVNativeVMa0d850@@IPEAVNativeTargeta0d850@@_N@Z
// Adapted bodies: none
// Functiona0d850, Callee675540_a0d850, NativeVMa0d850, NativeTargeta0d850: GUESS(low) STANDIN
#include "FreeFunction_a0d850.h"

// Forwards the target and boolean argument to the engine callee, ignoring the script VM and stack ID.
void Functiona0d850(NativeVMa0d850*, std::uint32_t, NativeTargeta0d850* a_target, bool a_flag)
{
    Callee675540_a0d850(a_target, a_flag);
}
