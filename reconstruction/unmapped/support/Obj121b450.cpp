// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementMessageJump, Prepare: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementMessageJump::Prepare; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x121b450 Obj121b450::Function121b450
// CI hash: 0x121b450 ?Function121b450@Obj121b450@@QEAA_NPEAUDataA121b450@@PEAUDataB121b450@@@Z
// Adapted bodies: none.
#include "Obj121b450.h"

bool Obj121b450::Function121b450(DataA121b450* a_arg1, DataB121b450* a_arg2)
{
    const auto result1 = a_arg1->unk18->unkF8->Vfunc01();
    const auto result2 = Callee11d6ac0(a_arg1->unk28, result1);
    a_arg2->unk00 = result2;
    return true;
}
