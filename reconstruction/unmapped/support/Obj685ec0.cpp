// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor, sub_1405E17B0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Actor::sub_1405E17B0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x685ec0 Obj685ec0::Function685ec0
// CI hash: 0x685ec0 ?Function685ec0@Obj685ec0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj685ec0.h"

void Obj685ec0::Function685ec0()
{
    const auto result1 = Callee6e1530(&unkC0, 0x80);
    if (result1 != 0)
    {
        Callee11d6ac0(&unkC0, 2.0f);
        return;
    }
    const auto result2 = Callee6e1530(&unkC0, 0x1000);
    if (result2 != 0)
    {
        Callee11d6ac0(&unkC0, g_unk685ec0_1 + 1.0f);
        return;
    }
    const auto result3 = Callee6e1530(&unkC0, 0x2000);
    if (result3 != 0)
    {
        Callee11d6ac0(&unkC0, g_unk685ec0_0 + 1.0f);
        return;
    }
    Callee11d6ac0(&unkC0, 1.0f);
}
