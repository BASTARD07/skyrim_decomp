// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa0d730 Functiona0d730
// CI hash: 0xa0d730 ?Functiona0d730@@YA_NPEAVNativeVMa0d730@@IPEBUNativeTargeta0d730@@@Z
// Adapted bodies: none
// Functiona0d730, NativeVMa0d730, NativeTargeta0d730, flagse8, unk00: GUESS(low) STANDIN
#include "FreeFunction_a0d730.h"

// Reads a single flag bit from the target object, ignoring the script VM and stack ID.
bool Functiona0d730(NativeVMa0d730*, std::uint32_t, const NativeTargeta0d730* a_target)
{
    return ((a_target->flagse8 >> 26u) & 1u) != 0;
}
