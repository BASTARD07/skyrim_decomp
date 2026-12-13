// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MagicEventHelper, ReleaseCastForActor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MagicEventHelper::ReleaseCastForActor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7cf4f0 Obj7cf4f0::Function7cf4f0
// CI hash: 0x7cf4f0 ?Function7cf4f0@Obj7cf4f0@@QEAA_NPEAUDataA7cf4f0@@@Z
// Adapted bodies: none.
#include "Obj7cf4f0.h"

bool Obj7cf4f0::Function7cf4f0(DataA7cf4f0* a_arg1)
{
    PtrA7cf4f0* const result1 = Vfunc5C(a_arg1->unk00);
    if (result1 != nullptr && result1->unk28 != 0)
    {
        const auto result2 = Callee5ca880(result1, 0, 1);
        if (result2 != 0)
        {
            return true;
        }
        return false;
    }
    return false;
}
