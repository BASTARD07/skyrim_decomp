// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter, ReduceCurrentlyEquippedAmmo: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PlayerCharacter::ReduceCurrentlyEquippedAmmo; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x776c90 Obj776c90::Function776c90
// CI hash: 0x776c90 ?Function776c90@Obj776c90@@QEAAII@Z
// Adapted bodies: none.
#include "Obj776c90.h"

std::uint32_t Obj776c90::Function776c90(std::uint32_t a_arg1)
{
    if (unkF8 != nullptr)
    {
        const auto result3 = Callee7206a0(unkF8);
        if (result3 != 0)
        {
            const auto result5 = Callee74a4d0();
            if (result5 != 0)
            {
                return 0x64;
            }
            const auto result6 = Callee6c8a80(this, a_arg1);
            if (result6 == 0)
            {
                Callee776d10(this);
            }
            return result6;
        }
        return 0;
    }
    return 0;
}
