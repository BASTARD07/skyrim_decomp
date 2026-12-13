// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSWaterCollisionManager, bhkPlaceableWater, IsActive: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSWaterCollisionManager::bhkPlaceableWater::IsActive; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x525f70 Obj525f70::Function525f70
// CI hash: 0x525f70 ?Function525f70@Obj525f70@@QEBA_NXZ
// Adapted bodies: none.
#include "Obj525f70.h"

bool Obj525f70::Function525f70() const
{
    if ((unk08 & 1) == 0 && unk40->unk10 != nullptr && unk40->unk10->unk10 != 0)
    {
        return true;
    }
    return false;
}
