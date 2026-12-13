// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpWorld, sub_140A83940, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpWorld::sub_140A83940; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb61f30 Objb61f30::Functionb61f30
// CI hash: 0xb61f30 ?Functionb61f30@Objb61f30@@QEBAXPEAUDataAb61f30@@@Z
// Adapted bodies: none.
#include "Objb61f30.h"

void Objb61f30::Functionb61f30(DataAb61f30* a_arg1) const
{
    if (a_arg1->unk2E != 0xFFFF)
    {
        unk60[a_arg1->unk2E].unk00 = 0;
        a_arg1->unk2E = 0xFFFF;
    }
}
