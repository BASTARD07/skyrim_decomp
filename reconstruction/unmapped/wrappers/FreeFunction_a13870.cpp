// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa13870 Functiona13870
// CI hash: 0xa13870 ?Functiona13870@@YA_NPEAVNativeVMa13870@@IPEBUHosta13870@@@Z
// Adapted bodies: none
// Functiona13870, NativeVMa13870, Hosta13870, value70, unk00: GUESS(low) STANDIN
#include "FreeFunction_a13870.h"

// Compares a field of the target object against a constant, ignoring the script VM and stack ID.
bool Functiona13870(NativeVMa13870*, std::uint32_t, const Hosta13870* a_host)
{
    return a_host->value70 > 0;
}
