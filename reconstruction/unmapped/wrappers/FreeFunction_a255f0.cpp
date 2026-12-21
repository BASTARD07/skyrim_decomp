// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa255f0 Functiona255f0
// CI hash: 0xa255f0 ?Functiona255f0@@YAXPEAX00_K@Z
// Adapted bodies: none
// Functiona255f0, Hosta255f0, fieldaf0, unk00, g_hosta255f0: GUESS(low) STANDIN
#include "FreeFunction_a255f0.h"

// Stores the fourth argument into a 64-bit field of an external host object.
void Functiona255f0(void*, void*, void*, std::uint64_t a_value)
{
    g_hosta255f0->fieldaf0 = a_value;
}
