// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementAvoidanceManager, Func4_1406EBFD0, Func4: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementAvoidanceManager::Func4_1406EBFD0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x793e60 Obj793e60::Function793e60
// CI hash: 0x793e60 ?Function793e60@Obj793e60@@QEAA_NII@Z
// Adapted bodies: none.
#include "Obj793e60.h"

bool Obj793e60::Function793e60(std::uint32_t a_arg1, std::uint32_t a_arg2)
{
    if (a_arg2 == g_unk793e60_0->unk14)
    {
        PtrA793e60* const result = Callee1e5860(a_arg1);
        if (result != nullptr && result->unk1A == 0x3E)
        {
            return Callee6a2670(result, g_unk793e60_0);
        }
        return true;
    }
    return true;
}
