// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace, LocationDiscoveryToMiscStatHandler, Func2, anonymous, namespace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address `anonymous_namespace'::LocationDiscoveryToMiscStatHandler::Func2; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x66e330 Obj66e330::Function66e330
// CI hash: 0x66e330 ?Function66e330@Obj66e330@@QEAAIPEAUDataA66e330@@@Z
// Adapted bodies: none.
#include "Obj66e330.h"

std::uint32_t Obj66e330::Function66e330(DataA66e330* a_arg1)
{
    Callee24a2a0(&g_unk66e330_0, 1);
    const auto result = Callee15a990c(a_arg1->unk08, &g_unk66e330_1);
    if (result == 0)
    {
        Callee24a2a0(&g_unk66e330_2, 1);
    }
    return 0;
}
