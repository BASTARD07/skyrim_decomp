// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa33f30 Functiona33f30
// CI hash: 0xa33f30 ?Functiona33f30@@YA_NPEAVNativeVMa33f30@@IPEBUHosta33f30@@@Z
// Adapted bodies: none
// Functiona33f30, NativeVMa33f30, Hosta33f30, value70, unk00: GUESS(low) STANDIN
#include "FreeFunction_a33f30.h"

// Compares a field of the target object against a constant, ignoring the script VM and stack ID.
bool Functiona33f30(NativeVMa33f30*, std::uint32_t, const Hosta33f30* a_host)
{
    return a_host->value70 > 0;
}
