// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HoldWardSpellsActiveEffectVisitor, Visit_140623200, Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address HoldWardSpellsActiveEffectVisitor::Visit_140623200; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x6c7320 Obj6c7320::Function6c7320
// CI hash: 0x6c7320 ?Function6c7320@Obj6c7320@@QEAAIPEAUDataA6c7320@@@Z
// Adapted bodies: none.
#include "Obj6c7320.h"

std::uint32_t Obj6c7320::Function6c7320(DataA6c7320* a_arg1)
{
    if (a_arg1 != nullptr)
    {
        PtrA6c7320* const result = Callee5bb090(a_arg1);
        if (result->unkC0 == 0x20)
        {
            if (a_arg1->unk90 == 0x3F)
            {
                Callee5ba3d0(a_arg1);
            }
        }
    }
    return 1;
}
