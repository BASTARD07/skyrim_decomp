// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3ff60 Functiona3ff60
// CI hash: 0xa3ff60 ?Functiona3ff60@@YA_NPEAVNativeVMa3ff60@@IPEBUHosta3ff60@@@Z
// Adapted bodies: none
// Functiona3ff60, NativeVMa3ff60, Hosta3ff60, value44, unk00: GUESS(low) STANDIN
#include "FreeFunction_a3ff60.h"

// Compares a field of the target object against a constant, ignoring the script VM and stack ID.
bool Functiona3ff60(NativeVMa3ff60*, std::uint32_t, const Hosta3ff60* a_host)
{
    return a_host->value44 == 7u;
}
