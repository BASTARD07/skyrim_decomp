// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d670 Functiona0d670
// CI hash: 0xa0d670 ?Functiona0d670@@YA_NPEAVNativeVMa0d670@@IPEBUNativeTargeta0d670@@@Z
// Adapted bodies: none
// Functiona0d670, NativeVMa0d670, NativeTargeta0d670, flags204, unk00: GUESS(low) STANDIN
#include "FreeFunction_a0d670.h"

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona0d670(NativeVMa0d670*, std::uint32_t, const NativeTargeta0d670* a_target)
{
    return ((a_target->flags204 >> 18u) & 1u) != 0;
}
