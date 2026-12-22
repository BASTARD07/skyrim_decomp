// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa633c0 Functiona633c0
// CI hash: 0xa633c0 ?Functiona633c0@@YAXPEAX0PEAUHosta633c0@@@Z
// Adapted bodies: none
// Functiona633c0, Hosta633c0, Innera633c0, inner38, flags20, unk00: GUESS(low) STANDIN
#include "FreeFunction_a633c0.h"

// Ignores two leading arguments and sets bit 0 of a nested 32-bit flags field.
void Functiona633c0(void*, void*, Hosta633c0* a_host)
{
    a_host->inner38->flags20 |= 1u;
}
