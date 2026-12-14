// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace__CloakEffectCallbackFunctor, Func1_1405468E0, anonymous, namespace, CloakEffectCallbackFunctor, Func1: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address anonymous_namespace__CloakEffectCallbackFunctor::Func1_1405468E0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5c46e0 Obj5c46e0::Function5c46e0
// CI hash: 0x5c46e0 ?Function5c46e0@Obj5c46e0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj5c46e0.h"

void Obj5c46e0::Function5c46e0(std::uint64_t a_arg1)
{
    if (a_arg1 != 0)
    {
        if (unk08 != unk10)
        {
            Callee5bb950(a_arg1, 0);
        }
        Callee5bada0(a_arg1, g_unk5c46e0_0, 0);
    }
}
