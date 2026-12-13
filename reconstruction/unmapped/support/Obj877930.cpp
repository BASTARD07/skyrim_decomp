// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorAcquireItem, SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatBehaviorAcquireItem::SaveGame; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x877930 Obj877930::Function877930
// CI hash: 0x877930 ?Function877930@Obj877930@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj877930.h"

void Obj877930::Function877930(std::uint64_t a_arg1)
{
    Callee854fa0(a_arg1, unk00);
    Callee875bf0(&unk08, a_arg1);
    Callee736e90(&unk28, a_arg1);
    Callee736e90(&unk20, a_arg1);
}
