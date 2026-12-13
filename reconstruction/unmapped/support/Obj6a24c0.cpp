// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Character, sub_1405FC940, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Character::sub_1405FC940; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x6a24c0 Obj6a24c0::Function6a24c0
// CI hash: 0x6a24c0 ?Function6a24c0@Obj6a24c0@@QEAAI_KI@Z
// Adapted bodies: none.
#include "Obj6a24c0.h"

std::uint32_t Obj6a24c0::Function6a24c0(std::uint64_t a_arg1, std::uint32_t a_arg2)
{
    if (unkF8 != nullptr && unkF8->unk137 == 0)
    {
        const auto result1 = Callee6ff550(unkF8, this, a_arg1);
        if (result1 != 0)
        {
            PtrB6a24c0* const result2 = Callee7c3eb0(result1, a_arg2);
            if (result2 != nullptr)
            {
                return result2->unk16;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}
