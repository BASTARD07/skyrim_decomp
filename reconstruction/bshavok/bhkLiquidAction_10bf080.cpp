// Source exposure: mixed (CrashLogger PDB declarations, community declarations, and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10bf080 bhkLiquidAction::ctor
// Adapted bodies: none
#include "bhkLiquidAction_10bf080.h"

// Constructs bhkLiquidAction, zeroes its state fields, copies default vectors, and increments its instance counter.
bhkLiquidAction::bhkLiquidAction()
{
    unk20 = 0;
    unk28 = 0;
    unk30 = 0;
    unk38 = g_zeroPoint3;
    unk44 = g_zeroPoint3;
    unk50 = true;
    ++g_liquidActionCount;
}
