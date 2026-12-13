// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Projectile, InitLoadGame_14074D870, InitLoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Projectile::InitLoadGame_14074D870; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x7fbaf0 Obj7fbaf0::Function7fbaf0
// CI hash: 0x7fbaf0 ?Function7fbaf0@Obj7fbaf0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj7fbaf0.h"

void Obj7fbaf0::Function7fbaf0(std::uint64_t a_arg1)
{
    if (unk68 != nullptr)
    {
        unk68->unk28 &= ~1;
    }
    Callee2e1020(this, a_arg1);
    if (unk150 != nullptr)
    {
        Callee22a920(unk150, a_arg1);
    }
    if (unk160 != nullptr)
    {
        const auto result = Callee150aa0(unk160);
        unk170 = result;
        return;
    }
    unk170 = 0;
}
