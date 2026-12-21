// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa2f0f0 Functiona2f0f0
// CI hash: 0xa2f0f0 ?Functiona2f0f0@@YA_NPEAVNativeVMa2f0f0@@IPEBUHosta2f0f0@@@Z
// Adapted bodies: none
// Functiona2f0f0, NativeVMa2f0f0, Hosta2f0f0, value70, unk00: GUESS(low) STANDIN
#include "FreeFunction_a2f0f0.h"

// Compares a field of the target object against a constant, ignoring the script VM and stack ID.
bool Functiona2f0f0(NativeVMa2f0f0*, std::uint32_t, const Hosta2f0f0* a_host)
{
    return a_host->value70 > 0;
}
