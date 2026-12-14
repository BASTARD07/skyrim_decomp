// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SpectatorPackage, IsComplete: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address SpectatorPackage::IsComplete; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7c0c50 Obj7c0c50::Function7c0c50
// CI hash: 0x7c0c50 ?Function7c0c50@Obj7c0c50@@QEBA_NXZ
// Adapted bodies: none.
#include "Obj7c0c50.h"

bool Obj7c0c50::Function7c0c50() const
{
    if (unk110 != 0 && unkF0 == 0)
    {
        return false;
    }
    return true;
}
