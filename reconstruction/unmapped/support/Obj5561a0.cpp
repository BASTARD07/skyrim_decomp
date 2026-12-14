// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RagdollSystemUtils, SetRagdollGraphSyncFunctor, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address RagdollSystemUtils::SetRagdollGraphSyncFunctor::operator; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5561a0 Obj5561a0::Function5561a0
// CI hash: 0x5561a0 ?Function5561a0@Obj5561a0@@QEAAIPEAUDataA5561a0@@@Z
// Adapted bodies: none.
#include "Obj5561a0.h"

std::uint32_t Obj5561a0::Function5561a0(DataA5561a0* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        a_arg1->unk00->Vfunc0C(unk01);
        unk00 = 1;
    }
    return 1;
}
