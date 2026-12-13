// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace, CheckOpenEffectTarget, anonymous, namespace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address `anonymous_namespace'::CheckOpenEffectTarget; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5d9ab0 Obj5d9ab0::Function5d9ab0
// CI hash: 0x5d9ab0 ?Function5d9ab0@Obj5d9ab0@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj5d9ab0.h"

bool Obj5d9ab0::Function5d9ab0()
{
    if (unk00 != nullptr)
    {
        const auto result1 = unk00->Vfunc02();
        if (result1 != 0)
        {
            const auto result2 = unk00->Vfunc03();
            if (result2 == 0)
            {
                const auto result3 = Callee2e3a80(0x1D);
                if (result3 == 0)
                {
                    const auto result4 = Callee2e3a80(0x1C);
                    if (result4 != 0)
                    {
                        return true;
                    }
                    return false;
                }
                return true;
            }
            return false;
        }
        return false;
    }
    return false;
}
