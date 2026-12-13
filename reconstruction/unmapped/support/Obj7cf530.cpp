// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MagicEventHelper, StartCastForActor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MagicEventHelper::StartCastForActor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7cf530 Obj7cf530::Function7cf530
// CI hash: 0x7cf530 ?Function7cf530@Obj7cf530@@QEAA_NPEAUDataA7cf530@@@Z
// Adapted bodies: none.
#include "Obj7cf530.h"

bool Obj7cf530::Function7cf530(DataA7cf530* a_arg1)
{
    PtrA7cf530* const result = Vfunc5C(a_arg1->unk00);
    if (result != nullptr && result->unk30 == 1)
    {
        Callee5cdb80(result);
        return result->unk28 != 0;
    }
    return false;
}
