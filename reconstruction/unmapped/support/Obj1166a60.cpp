// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkKdTreeCpuBroadphaseBundleCastCollector, getHitFractions_140EBBA60, getHitFractions: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkKdTreeCpuBroadphaseBundleCastCollector::getHitFractions_140EBBA60; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x1166a60 Obj1166a60::Function1166a60
// CI hash: 0x1166a60 ?Function1166a60@Obj1166a60@@QEBAXPEAUDataA1166a60@@@Z
// Adapted bodies: none.
#include "Obj1166a60.h"

void Obj1166a60::Function1166a60(DataA1166a60* a_arg1) const
{
    if (unk18 != nullptr)
    {
        a_arg1->unk00 = unk18->unkC8->unk10;
        a_arg1->unk04 = unk18->unkC8->unk70;
        a_arg1->unk08 = unk18->unkC8->unkD0;
        a_arg1->unk0C = unk18->unkC8->unk130;
    }
}
