// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintInstance, sub_140A85CD0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpConstraintInstance::sub_140A85CD0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb642c0 Objb642c0::Functionb642c0
// CI hash: 0xb642c0 ?Functionb642c0@Objb642c0@@QEAAPEAUDataAb642c0@@PEAU2@@Z
// Adapted bodies: none.
#include "Objb642c0.h"

DataAb642c0* Objb642c0::Functionb642c0(DataAb642c0* a_arg1)
{
    const auto result = Calleeb83270(this, 0x1E);
    a_arg1->unk00 = result == 0;
    return a_arg1;
}
