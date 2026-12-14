// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace, PickpocketToMiscStatHandler, Func2, anonymous, namespace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address `anonymous_namespace'::PickpocketToMiscStatHandler::Func2; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x66d2f0 Obj66d2f0::Function66d2f0
// CI hash: 0x66d2f0 ?Function66d2f0@Obj66d2f0@@QEAAIPEAUDataA66d2f0@@@Z
// Adapted bodies: none.
#include "Obj66d2f0.h"

std::uint32_t Obj66d2f0::Function66d2f0(DataA66d2f0* a_arg1)
{
    if (a_arg1->unk08 != 0 && a_arg1->unk00 != 0 && a_arg1->unk00 == g_unk66d2f0_1)
    {
        Callee24a2a0(&g_unk66d2f0_0, 1);
    }
    return 0;
}
