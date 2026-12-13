// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSTerrainUpdateManager, CancelAllUpdates: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSTerrainUpdateManager::CancelAllUpdates; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x51b670 Obj51b670::Function51b670
// CI hash: 0x51b670 ?Function51b670@Obj51b670@@QEAAXXZ
// Adapted bodies: none.
#include "Obj51b670.h"

void Obj51b670::Function51b670()
{
    for (std::uint32_t i = 0; i < unk10; ++i)
    {
        if (unk00[i] != nullptr)
        {
            unk00[i]->Vfunc00(1);
        }
    }
    if (unk00 != nullptr)
    {
        Calleece0ed0(this);
        unk10 = 0;
    }
}
