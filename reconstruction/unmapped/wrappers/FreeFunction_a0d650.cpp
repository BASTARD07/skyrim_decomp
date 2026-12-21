// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d650 Functiona0d650
// CI hash: 0xa0d650 ?Functiona0d650@@YA_NPEAVNativeVMa0d650@@IPEBUHosta0d650@@@Z
// Adapted bodies: none
// Functiona0d650, NativeVMa0d650, Hosta0d650, flags206, unk00: GUESS(low) STANDIN
#include "FreeFunction_a0d650.h"

// Returns the lowest flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona0d650(NativeVMa0d650*, std::uint32_t, const Hosta0d650* a_host)
{
    return (a_host->flags206 & 1u) != 0;
}
