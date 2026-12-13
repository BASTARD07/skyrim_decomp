// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkTempDetectAllocator, blockFree: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkTempDetectAllocator::blockFree; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xc77600 Objc77600::Functionc77600
// CI hash: 0xc77600 ?Functionc77600@Objc77600@@QEAAX_KI@Z
// Adapted bodies: none.
#include "Objc77600.h"

void Objc77600::Functionc77600(std::uint64_t a_arg1, std::uint32_t a_arg2)
{
    if (a_arg1 != 0)
    {
        g_unkc77600_0(&unk08);
        Calleec77890(this, a_arg1, a_arg2);
        unk30->Vfunc02(a_arg1, a_arg2);
        g_unkc77600_1(&unk08);
    }
}
