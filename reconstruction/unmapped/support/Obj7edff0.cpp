// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Hazard, Release3DRelatedData: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Hazard::Release3DRelatedData; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7edff0 Obj7edff0::Function7edff0
// CI hash: 0x7edff0 ?Function7edff0@Obj7edff0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj7edff0.h"

void Obj7edff0::Function7edff0()
{
    Callee2ea8c0(this);
    PtrA7edff0* const result2 = Vfunc70();
    if (result2 != nullptr)
    {
        const auto result3 = result2->Vfunc03();
        if (result3 != 0)
        {
            const auto result4 = Callee2e63b0(result3);
            if (result4 != 0)
            {
                Callee2e5f10(result3);
            }
        }
        Callee7ee870(this);
        Calleecc96a0(&unkD0);
        if (unk60 != nullptr)
        {
            const auto result8 = Callee2caec0(unk60);
            if (result8 != 0)
            {
                Calleefda4e0(result8, result2);
            }
        }
    }
}
