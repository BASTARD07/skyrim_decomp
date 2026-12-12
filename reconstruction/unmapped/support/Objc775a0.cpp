// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTempDetectAllocator, blockAlloc_140B9B500, blockAlloc: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkTempDetectAllocator::blockAlloc_140B9B500; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xc775a0 Objc775a0::Functionc775a0
// CI hash: 0xc775a0 ?Functionc775a0@Objc775a0@@QEAA_KI@Z
// Adapted bodies: none.
#include "Objc775a0.h"

std::uint64_t Objc775a0::Functionc775a0(std::uint32_t a_arg1)
{
    g_unkc775a0_0(&unk08);
    const auto result2 = unk30->Vfunc01(a_arg1);
    const auto result3 = Calleec77a20(this, result2, a_arg1);
    g_unkc775a0_1(&unk08);
    return result3;
}
