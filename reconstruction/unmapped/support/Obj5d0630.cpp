// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ActorTargetCheck, IsValid: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ActorTargetCheck::IsValid; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5d0630 Obj5d0630::Function5d0630
// CI hash: 0x5d0630 ?Function5d0630@Obj5d0630@@QEAA_NPEAUDataA5d0630@@@Z
// Adapted bodies: none.
#include "Obj5d0630.h"

bool Obj5d0630::Function5d0630(DataA5d0630* a_arg1)
{
    if (a_arg1 != nullptr)
    {
        const auto result1 = a_arg1->Vfunc70();
        if (result1 != 0)
        {
            const auto result2 = Callee6756b0(a_arg1);
            if (result2 == 0 && a_arg1 != unk10)
            {
                if (unk18 == 0)
                {
                    const auto result3 = Callee5cdc40(unk08, a_arg1);
                    if (result3 != 0)
                    {
                        return true;
                    }
                    return false;
                }
                return true;
            }
            return false;
        }
        return false;
    }
    return false;
}
