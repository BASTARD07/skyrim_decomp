// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiMeshPSysData, IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address NiMeshPSysData::IsEqual; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xfa3310 Objfa3310::Functionfa3310
// CI hash: 0xfa3310 ?Functionfa3310@Objfa3310@@QEAA_NPEAUDataAfa3310@@@Z
// Adapted bodies: none.
#include "Objfa3310.h"

bool Objfa3310::Functionfa3310(DataAfa3310* a_arg1)
{
    const auto result1 = Calleefab0d0(this, a_arg1);
    if (result1 != 0)
    {
        const auto result2 = unkA8->Vfunc1C(a_arg1->unkA8);
        if (result2 != 0)
        {
            return true;
        }
        return false;
    }
    return false;
}
