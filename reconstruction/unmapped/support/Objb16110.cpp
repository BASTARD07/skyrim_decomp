// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbKeyframeBonesModifier, Func3_140A3A170, Func3: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbKeyframeBonesModifier::Func3_140A3A170; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb16110 Objb16110::Functionb16110
// CI hash: 0xb16110 ?Functionb16110@Objb16110@@QEAAXPEAUDataAb16110@@@Z
// Adapted bodies: none.
#include "Objb16110.h"

void Objb16110::Functionb16110(DataAb16110* a_arg1)
{
    a_arg1->Vfunc00(this);
    if (unk60 != nullptr)
    {
        unk60->Vfunc03(a_arg1);
    }
}
