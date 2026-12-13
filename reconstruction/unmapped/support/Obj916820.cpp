// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CraftingMenu, PostDisplay: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CraftingMenu::PostDisplay; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x916820 Obj916820::Function916820
// CI hash: 0x916820 ?Function916820@Obj916820@@QEAAXXZ
// Adapted bodies: none.
#include "Obj916820.h"

void Obj916820::Function916820()
{
    if (unk30 != nullptr)
    {
        const auto result = unk30->Vfunc04();
        if (result != 0)
        {
            if (unk10 != nullptr)
            {
                unk10->Vfunc26();
            }
            Callee93dae0(g_unk916820_0);
            return;
        }
        Callee93dae0(g_unk916820_0);
        if (unk10 != nullptr)
        {
            unk10->Vfunc26();
        }
    }
}
