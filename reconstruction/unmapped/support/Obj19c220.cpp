// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QueuedModel, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address QueuedModel::dtor_deleting; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x19c220 Obj19c220::Function19c220
// CI hash: 0x19c220 ?Function19c220@Obj19c220@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj19c220.h"

Obj19c220& Obj19c220::Function19c220(std::uint32_t a_arg1)
{
    unk00 = &g_unk19c220_0;
    unk38 = &g_unk19c220_1;
    Calleefc9870();
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x90);
    }
    return *this;
}
