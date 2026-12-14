// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatTargetLocation, LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatTargetLocation::LoadGame; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x858d30 Obj858d30::Function858d30
// CI hash: 0x858d30 ?Function858d30@Obj858d30@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj858d30.h"

void Obj858d30::Function858d30(std::uint64_t a_arg1)
{
    Callee442b40(a_arg1, &unk10);
    Callee637ab0(a_arg1, &unk14);
    Callee8589c0(&unk18, a_arg1);
    Callee637e70(a_arg1, &unk28, 0xC, 4);
    Callee85c4d0(g_unk858d30_0->unk38, this);
}
