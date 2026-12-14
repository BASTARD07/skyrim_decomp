// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBehaviorGraph, handleEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbBehaviorGraph::handleEvent; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xacc300 Objacc300::Functionacc300
// CI hash: 0xacc300 ?Functionacc300@Objacc300@@QEAAXPEAUDataAacc300@@PEAUDataBacc300@@@Z
// Adapted bodies: none.
#include "Objacc300.h"

void Objacc300::Functionacc300(DataAacc300* a_arg1, DataBacc300* a_arg2)
{
    Localacc300 local;
    if (a_arg1->unk08 == 0)
    {
        local.unk00 = a_arg2->unk00;
        local.unk08 = a_arg2->unk08;
        local.unk10 = a_arg2->unk10;
        Calleeacfc70(this, a_arg1, &local);
    }
}
