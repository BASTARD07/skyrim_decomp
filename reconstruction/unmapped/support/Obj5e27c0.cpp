// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace, TargetIsPlayer, anonymous, namespace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address `anonymous_namespace'::TargetIsPlayer; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5e27c0 Obj5e27c0::Function5e27c0
// CI hash: 0x5e27c0 ?Function5e27c0@Obj5e27c0@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj5e27c0.h"

bool Obj5e27c0::Function5e27c0()
{
    if (unk00 != nullptr)
    {
        const auto result1 = Callee5d26e0(unk00);
        if (result1 != 0)
        {
            const auto result2 = Callee5d26e0(unk00);
            if (result2 == g_unk5e27c0_0)
            {
                return true;
            }
            return false;
        }
        return false;
    }
    return false;
}
