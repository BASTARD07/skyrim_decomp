// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WerewolfFeedEffect, Func20_1405683D0, Func20: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address WerewolfFeedEffect::Func20_1405683D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5e7d30 Obj5e7d30::Function5e7d30
// CI hash: 0x5e7d30 ?Function5e7d30@Obj5e7d30@@QEAAXXZ
// Adapted bodies: none.
#include "Obj5e7d30.h"

void Obj5e7d30::Function5e7d30()
{
    if (unk50 != nullptr)
    {
        const auto result = Callee5d26e0(unk50);
        if (result != 0)
        {
            Callee686570(result, 1);
        }
    }
    Callee5bb3b0(this, 0);
}
