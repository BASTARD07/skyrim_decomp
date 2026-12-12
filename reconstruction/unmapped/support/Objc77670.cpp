// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTempDetectAllocator, bufAlloc_140B9B5D0, bufAlloc: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkTempDetectAllocator::bufAlloc_140B9B5D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xc77670 Objc77670::Functionc77670
// CI hash: 0xc77670 ?Functionc77670@Objc77670@@QEAA_KPEAUDataAc77670@@@Z
// Adapted bodies: none.
#include "Objc77670.h"

std::uint64_t Objc77670::Functionc77670(DataAc77670* a_arg1)
{
    g_unkc77670_0(&unk08);
    const auto result2 = unk30->Vfunc03(a_arg1);
    const auto result3 = Calleec77a20(this, result2, a_arg1->unk00);
    g_unkc77670_1(&unk08);
    return result3;
}
