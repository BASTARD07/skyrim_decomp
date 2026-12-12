// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Hazard, FinishLoadGame_1407410C0, FinishLoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Hazard::FinishLoadGame_1407410C0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7ee630 Obj7ee630::Function7ee630
// CI hash: 0x7ee630 ?Function7ee630@Obj7ee630@@QEAAXXZ
// Adapted bodies: none.
#include "Obj7ee630.h"

void Obj7ee630::Function7ee630()
{
    Callee7ed000(g_unk7ee630_0, this);
    if ((unk10 & 0x820) != 0)
    {
        Vfunc6B();
        return;
    }
    Callee7ee770(this);
    Callee7ee9d0(this);
}
