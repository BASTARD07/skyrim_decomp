// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JournalMenu, AdvanceMovie: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address JournalMenu::AdvanceMovie; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x9ac440 Obj9ac440::Function9ac440
// CI hash: 0x9ac440 ?Function9ac440@Obj9ac440@@QEAAXXZ
// Adapted bodies: none.
#include "Obj9ac440.h"

void Obj9ac440::Function9ac440()
{
    Callee116ee30();
    if (g_unk9ac440_0->unk61 != 0)
    {
        Callee98fcc0(g_unk9ac440_0, &unk10, 1);
        return;
    }
}
