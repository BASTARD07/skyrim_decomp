// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpDefaultWorldMemoryWatchDog, sub_140A9BCF0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpDefaultWorldMemoryWatchDog::sub_140A9BCF0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb7a2e0 Objb7a2e0::Functionb7a2e0
// CI hash: 0xb7a2e0 ?Functionb7a2e0@Objb7a2e0@@QEAAXPEAUDataAb7a2e0@@@Z
// Adapted bodies: none.
#include "Objb7a2e0.h"

void Objb7a2e0::Functionb7a2e0(DataAb7a2e0* a_arg1)
{
    Localb7a2e0 local;
    Calleeb54d10(a_arg1->unk08->unk20, &local, a_arg1->unk08->unk60->unk00);
}
