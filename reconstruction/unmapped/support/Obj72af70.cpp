// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AIProcess, ProcessNotify: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address AIProcess::ProcessNotify; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x72af70 Obj72af70::Function72af70
// CI hash: 0x72af70 ?Function72af70@Obj72af70@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj72af70.h"

void Obj72af70::Function72af70(std::uint64_t a_arg1)
{
    if (unk08 != 0 && unk114 == 0)
    {
        Callee7200b0();
    }
    Callee6e9b70(this, a_arg1, 1);
}
