// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AnimationSystemUtils, SyncFromTargetFunctor, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address AnimationSystemUtils::SyncFromTargetFunctor::operator; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5492f0 Obj5492f0::Function5492f0
// CI hash: 0x5492f0 ?Function5492f0@Obj5492f0@@QEAAIPEAUDataA5492f0@@@Z
// Adapted bodies: none.
#include "Obj5492f0.h"

std::uint32_t Obj5492f0::Function5492f0(DataA5492f0* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        Calleebd02f0(a_arg1->unk00);
        unk00 = 1;
    }
    return 1;
}
