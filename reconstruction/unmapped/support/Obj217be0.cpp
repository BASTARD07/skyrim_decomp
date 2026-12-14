// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UpdateAnimationBIPObjectVisitor, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address UpdateAnimationBIPObjectVisitor::operator; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x217be0 Obj217be0::Function217be0
// CI hash: 0x217be0 ?Function217be0@Obj217be0@@QEAA_NPEAUDataA217be0@@@Z
// Adapted bodies: none.
#include "Obj217be0.h"

bool Obj217be0::Function217be0(DataA217be0* a_arg1)
{
    if (a_arg1->unk60 != nullptr)
    {
        Callee556bb0(a_arg1->unk60, unk00);
    }
    return true;
}
