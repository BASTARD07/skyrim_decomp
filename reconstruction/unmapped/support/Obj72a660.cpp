// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AIProcess, DispelCommandedActor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address AIProcess::DispelCommandedActor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x72a660 Obj72a660::Function72a660
// CI hash: 0x72a660 ?Function72a660@Obj72a660@@QEAAXPEAUDataA72a660@@@Z
// Adapted bodies: none.
#include "Obj72a660.h"

void Obj72a660::Function72a660(DataA72a660* a_arg1)
{
    if (a_arg1->unk08 != nullptr)
    {
        Callee5bb3b0(a_arg1->unk08, 0);
    }
    Callee72a5b0(this, a_arg1);
}
