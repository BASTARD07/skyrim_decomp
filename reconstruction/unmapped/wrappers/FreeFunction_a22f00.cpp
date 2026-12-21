// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa22f00 Functiona22f00
// CI hash: 0xa22f00 ?Functiona22f00@@YA_NPEAVNativeVMa22f00@@IPEBUHosta22f00@@@Z
// Adapted bodies: none
// Functiona22f00, NativeVMa22f00, Hosta22f00, value70, unk00: GUESS(low) STANDIN
#include "FreeFunction_a22f00.h"

// Compares a field of the target object against a constant, ignoring the script VM and stack ID.
bool Functiona22f00(NativeVMa22f00*, std::uint32_t, const Hosta22f00* a_host)
{
    return a_host->value70 > 0;
}
