// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSWaterCollisionManager, bhkPlaceableWater, Update: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSWaterCollisionManager::bhkPlaceableWater::Update; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x526190 Obj526190::Function526190
// CI hash: 0x526190 ?Function526190@Obj526190@@QEAAXM@Z
// Adapted bodies: none.
#include "Obj526190.h"

void Obj526190::Function526190(float a_arg1)
{
    if (unk48 <= 0)
    {
        if (unk20 != 0)
        {
            Callee5254b0(this, unk40);
        }
        Callee525280(this, a_arg1);
        return;
    }
    Callee5254b0(this, unk40);
    Callee525280(this, a_arg1);
}
