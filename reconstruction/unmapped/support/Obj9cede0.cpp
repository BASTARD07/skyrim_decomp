// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GameScript, Store, GetIsEOS: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GameScript::Store::GetIsEOS; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x9cede0 Obj9cede0::Function9cede0
// CI hash: 0x9cede0 ?Function9cede0@Obj9cede0@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj9cede0.h"

bool Obj9cede0::Function9cede0()
{
    const auto result1 = Vfunc09();
    if (result1 != 0)
    {
        const auto result2 = Vfunc0A();
        if (result2 != 0 && unk20 != unk28->unk08)
        {
            return false;
        }
        return true;
    }
    return true;
}
