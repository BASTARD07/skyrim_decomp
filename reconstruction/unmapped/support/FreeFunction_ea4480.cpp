// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xea4480 Functionea4480
// CI hash: 0xea4480 ?Functionea4480@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_ea4480.h"

// Select mode nine and apply the color preset for each slot before updating it.
void Functionea4480()
{
    for (int i = 0; i < 4; ++i)
        SelectModeea4480(&g_slotsea4480[i], 9);
}
