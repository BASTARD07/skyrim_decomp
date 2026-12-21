// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa1f9e0 Functiona1f9e0
// CI hash: 0xa1f9e0 ?Functiona1f9e0@@YAXXZ
// Adapted bodies: none
// Functiona1f9e0, Hosta1f9e0, flag1c0, unk00, g_hosta1f9e0: GUESS(low) STANDIN
#include "FreeFunction_a1f9e0.h"

// Inverts a boolean flag on an external host object.
void Functiona1f9e0()
{
    Hosta1f9e0* host = g_hosta1f9e0;
    host->flag1c0 = !host->flag1c0;
}
