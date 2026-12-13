// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter, Func130_1406A1B10, Func130: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PlayerCharacter::Func130_1406A1B10; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x748fe0 Obj748fe0::Function748fe0
// CI hash: 0x748fe0 ?Function748fe0@Obj748fe0@@QEAAXI@Z
// Adapted bodies: none.
#include "Obj748fe0.h"

void Obj748fe0::Function748fe0(std::uint32_t a_arg1)
{
    const auto result1 = Callee2ebce0(this);
    if (result1 != 0)
    {
        if (a_arg1 != 0xFFFFFFFF)
        {
            PtrA748fe0* const result2 = Vfunc7E(1);
            if (g_unk748fe0_0 != nullptr)
            {
                if (g_unk748fe0_0->unk20 == 4)
                {
                    Callee806b40(g_unk748fe0_0, 0, 1, 0);
                }
            }
            if (result2->unk00 != nullptr)
            {
                Callee21a960(result2->unk00, a_arg1);
            }
            Callee6771e0(this, a_arg1);
        }
    }
}
