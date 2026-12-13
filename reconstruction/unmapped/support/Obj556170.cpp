// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RagdollSystemUtils, EaseInRagdollConstraints, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address RagdollSystemUtils::EaseInRagdollConstraints::operator; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x556170 Obj556170::Function556170
// CI hash: 0x556170 ?Function556170@Obj556170@@QEAAIPEAUDataA556170@@@Z
// Adapted bodies: none.
#include "Obj556170.h"

std::uint32_t Obj556170::Function556170(DataA556170* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        a_arg1->unk00->Vfunc0B(unk00);
        unk04 = 1;
    }
    return 1;
}
