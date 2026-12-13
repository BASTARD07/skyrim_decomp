// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ahkpWorld, sub_140A772A0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address ahkpWorld::sub_140A772A0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb55b60 Objb55b60::Functionb55b60
// CI hash: 0xb55b60 ?Functionb55b60@Objb55b60@@QEAAPEAUPtrCb55b60@@_K0PEAUDataCb55b60@@@Z
// Adapted bodies: none.
#include "Objb55b60.h"

PtrCb55b60* Objb55b60::Functionb55b60(std::uint64_t a_arg1, std::uint64_t a_arg2, DataCb55b60* a_arg3)
{
    PtrAb55b60* const result1 = g_unkb55b60_1(g_unkb55b60_0);
    PtrBb55b60* const result2 = result1->unk58->Vfunc01(0x70);
    result2->unk08 = 0x70;
    PtrCb55b60* const result3 = Calleeb63680(result2, a_arg1, a_arg2, a_arg3, 1);
    result3->unk58 = a_arg3->unk10;
    Calleeb55940(this, result3);
    return result3;
}
