// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Actor, Func105_1405CF5A0, Func105: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Actor::Func105_1405CF5A0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x672570 Obj672570::Function672570
// CI hash: 0x672570 ?Function672570@Obj672570@@QEAAXXZ
// Adapted bodies: none.
#include "Obj672570.h"

void Obj672570::Function672570()
{
    if (unkF8 != nullptr)
    {
        const auto result1 = Callee728e30(unkF8);
        if (result1 != 0)
        {
            const auto result2 = Callee728e30(unkF8);
            if (result2 != 0)
            {
                Callee602200(g_unk672570_0, result2);
                Callee728ea0(unkF8, 0, 0xFFFF);
                Callee728ea0(unkF8, 1, 0xFFFF);
                Callee728ea0(unkF8, 2, 0xFFFF);
            }
            Callee728e50(unkF8, 0);
        }
    }
}
