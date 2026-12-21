// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa3ff70 Functiona3ff70
// CI hash: 0xa3ff70 ?Functiona3ff70@@YA_NPEAVNativeVMa3ff70@@IPEBUHosta3ff70@@@Z
// Adapted bodies: none
// Functiona3ff70, NativeVMa3ff70, Hosta3ff70, flags40, unk00: GUESS(low) STANDIN
#include "FreeFunction_a3ff70.h"

// Returns the lowest flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona3ff70(NativeVMa3ff70*, std::uint32_t, const Hosta3ff70* a_host)
{
    return (a_host->flags40 & 1u) != 0;
}
