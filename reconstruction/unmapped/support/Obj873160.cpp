// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorThread, Abort: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatBehaviorThread::Abort; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x873160 Obj873160::Function873160
// CI hash: 0x873160 ?Function873160@Obj873160@@QEAAIXZ
// Adapted bodies: none.
#include "Obj873160.h"

std::uint32_t Obj873160::Function873160()
{
    if (unk148 != 2)
    {
        Callee873530(this);
    }
    unk150 = unk150 & 0xFFFFFFFE;
    if ((((unk150 & 0xFFFFFFFE) >> 1) & 1) == 0)
    {
        return Callee86e1c0(unk158, this);
    }
    return (unk150 & 0xFFFFFFFE) >> 1;
}
