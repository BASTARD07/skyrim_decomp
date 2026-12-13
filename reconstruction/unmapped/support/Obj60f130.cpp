// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JobListManager__ServingThread, dtor_140576C10, JobListManager, ServingThread, dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address JobListManager__ServingThread::dtor_140576C10; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x60f130 Obj60f130::Function60f130
// CI hash: 0x60f130 ?Function60f130@Obj60f130@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Obj60f130.h"

Obj60f130& Obj60f130::Function60f130(std::uint32_t a_arg1)
{
    unk00 = &g_unk60f130_0;
    g_unk60f130_1(unk60);
    g_unk60f130_1(unk58);
    g_unk60f130_2 = 0;
    Calleece3fe0(this);
    if ((a_arg1 & 1) != 0)
    {
        Callee15a743c(this, 0x78);
    }
    return *this;
}
