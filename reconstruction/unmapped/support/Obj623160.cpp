// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadManager, sub_140587580, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BGSSaveLoadManager::sub_140587580; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x623160 Obj623160::Function623160
// CI hash: 0x623160 ?Function623160@Obj623160@@QEAAXXZ
// Adapted bodies: none.
#include "Obj623160.h"

void Obj623160::Function623160()
{
    if (g_unk623160_2 == 0)
    {
        Callee411ec0(g_unk623160_0->unk100, g_unk623160_1);
        g_unk623160_0->unk100->unk1DC |= 0x100;
        Callee6227f0(this, 3, 0, 0);
        return;
    }
}
