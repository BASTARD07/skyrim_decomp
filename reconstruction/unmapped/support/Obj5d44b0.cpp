// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace__HasSameUsageEffect, Visit_140555830, anonymous, namespace, HasSameUsageEffect, Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address anonymous_namespace__HasSameUsageEffect::Visit_140555830; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5d44b0 Obj5d44b0::Function5d44b0
// CI hash: 0x5d44b0 ?Function5d44b0@Obj5d44b0@@QEAAIPEAUDataA5d44b0@@@Z
// Adapted bodies: none.
#include "Obj5d44b0.h"

std::uint32_t Obj5d44b0::Function5d44b0(DataA5d44b0* a_arg1)
{
    if (a_arg1 != nullptr && a_arg1->unk48 == unk08)
    {
        unk10 = a_arg1;
        return 0;
    }
    return 1;
}
