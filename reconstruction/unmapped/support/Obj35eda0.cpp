// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GameFunc__handler, Reset3DState_140301D50, GameFunc, handler, Reset3DState: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GameFunc__handler::Reset3DState_140301D50; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x35eda0 Obj35eda0::Function35eda0
// CI hash: 0x35eda0 ?Function35eda0@Obj35eda0@@QEAA_NPEAXPEAUDataB35eda0@@@Z
// Adapted bodies: none.
#include "Obj35eda0.h"

bool Obj35eda0::Function35eda0(void* a_arg1, DataB35eda0* a_arg2)
{
    if (a_arg2 != nullptr)
    {
        Callee2e2a50(a_arg2);
        Callee16ff80(&a_arg2->unk70);
        Callee1701b0(&a_arg2->unk70);
    }
    return true;
}
