// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBehaviorReferenceGenerator, sub_140A0B3A0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbBehaviorReferenceGenerator::sub_140A0B3A0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xae7340 Objae7340::Functionae7340
// CI hash: 0xae7340 ?Functionae7340@Objae7340@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objae7340.h"

void Objae7340::Functionae7340(std::uint64_t a_arg1)
{
    unk50 = a_arg1;
    if (a_arg1 != 0 && unk30 == 0)
    {
        Calleeaa26b0(a_arg1);
        return;
    }
}
