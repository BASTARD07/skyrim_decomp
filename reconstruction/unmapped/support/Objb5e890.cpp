// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpWorld, sub_140A802A0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpWorld::sub_140A802A0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb5e890 Objb5e890::Functionb5e890
// CI hash: 0xb5e890 ?Functionb5e890@Objb5e890@@QEAAXPEAUDataAb5e890@@@Z
// Adapted bodies: none.
#include "Objb5e890.h"

void Objb5e890::Functionb5e890(DataAb5e890* a_arg1)
{
    a_arg1->unk10 = 0;
    const auto saved = a_arg1->unk130;
    Calleeb7bcf0(saved, a_arg1);
    if (saved->unk2C != 0xFFFF)
    {
        if (saved->unk68 == 0)
        {
            if (unk148 != 0)
            {
                Calleeb5f340(this, saved);
                saved->Vfunc00(1);
            }
        }
    }
}
