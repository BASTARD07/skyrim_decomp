// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTree: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatBehaviorTree::~CombatBehaviorTree; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x873ff0 Obj873ff0::Function873ff0
// CI hash: 0x873ff0 ?Function873ff0@Obj873ff0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj873ff0.h"

void Obj873ff0::Function873ff0()
{
    unk00 = &g_unk873ff0_0;
    if (unk10 != nullptr)
    {
        unk10->Vfunc00(1);
    }
    Calleeeb1100(&unk08);
}
