// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SpawnHazardEffect, Func20_1405C19E0, Func20: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address SpawnHazardEffect::Func20_1405C19E0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x666b70 Obj666b70::Function666b70
// CI hash: 0x666b70 ?Function666b70@Obj666b70@@QEAAXXZ
// Adapted bodies: none.
#include "Obj666b70.h"

void Obj666b70::Function666b70()
{
    const auto result1 = unk50->Vfunc02();
    PtrA666b70* const result2 = Callee5bb090(this);
    if (result2->unk70 != 0 && result1 != 0)
    {
        const auto result3 = Callee6e49e0();
        if (result3 != 0)
        {
            Callee667f50(g_unk666b70_0, this);
            return;
        }
        Callee666ed0(this);
        return;
    }
    Callee5bb3b0(this, 1);
}
