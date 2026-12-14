// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GameFunc__handler, DropMe_1402F1100, GameFunc, handler, DropMe: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GameFunc__handler::DropMe_1402F1100; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x34d9b0 Obj34d9b0::Function34d9b0
// CI hash: 0x34d9b0 ?Function34d9b0@Obj34d9b0@@QEAA_NPEAXPEAUDataB34d9b0@@PEAUDataC34d9b0@@@Z
// Adapted bodies: none.
#include "Obj34d9b0.h"

bool Obj34d9b0::Function34d9b0(void* a_arg1, DataB34d9b0* a_arg2, DataC34d9b0* a_arg3)
{
    Local34d9b0 local;
    if (a_arg2 != nullptr && a_arg3 != nullptr)
    {
        a_arg3->Vfunc56(&local, a_arg2->unk40, 1, 3, 0, 0, 0, 0);
        Callee74ad20(g_unk34d9b0_0, a_arg2);
        return false;
    }
    return true;
}
