// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace__SceneResultsCallBack, Func1_14034B490, anonymous, namespace, SceneResultsCallBack, Func1: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address anonymous_namespace__SceneResultsCallBack::Func1_14034B490; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x3a5ce0 Obj3a5ce0::Function3a5ce0
// CI hash: 0x3a5ce0 ?Function3a5ce0@Obj3a5ce0@@QEAAXXZ
// Adapted bodies: none.
#include "Obj3a5ce0.h"

void Obj3a5ce0::Function3a5ce0()
{
    PtrA3a5ce0* const result = Callee1e5860(unk10);
    if (result != 0)
    {
        if (result->unkB0 != 0)
        {
            result->unkB3 = 1;
        }
    }
}
