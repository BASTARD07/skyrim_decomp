// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RagdollSystemUtils, ChangeMotionOnAttachments, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address RagdollSystemUtils::ChangeMotionOnAttachments::operator; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x556110 Obj556110::Function556110
// CI hash: 0x556110 ?Function556110@Obj556110@@QEAAIPEAUDataA556110@@@Z
// Adapted bodies: none.
#include "Obj556110.h"

std::uint32_t Obj556110::Function556110(DataA556110* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        a_arg1->unk00->Vfunc08(unk00);
        unk04 = 1;
    }
    return 1;
}
