// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace, DispelBoundItemEffects, Func2, anonymous, namespace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address `anonymous_namespace'::DispelBoundItemEffects::Func2; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5d4230 Obj5d4230::Function5d4230
// CI hash: 0x5d4230 ?Function5d4230@Obj5d4230@@QEAAIPEAUDataA5d4230@@@Z
// Adapted bodies: none.
#include "Obj5d4230.h"

std::uint32_t Obj5d4230::Function5d4230(DataA5d4230* a_arg1)
{
    Local5d4230 local;
    const auto result = Callee153790(unk20, a_arg1->unk48);
    if (result != 0)
    {
        local.unk00 = g_unk5d4230_0;
        Callee5d0e30(unk10, unk08, &local, unk18, unk20, 4);
    }
    return 1;
}
