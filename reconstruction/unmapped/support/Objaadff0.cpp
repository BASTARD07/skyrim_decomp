// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStringBuf, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkStringBuf::operator+=; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xaadff0 Objaadff0::Functionaadff0
// CI hash: 0xaadff0 ?Functionaadff0@Objaadff0@@QEAAAEAV1@_K@Z
// Adapted bodies: none.
#include "Objaadff0.h"

Objaadff0& Objaadff0::Functionaadff0(std::uint64_t a_arg1)
{
    if (a_arg1 != 0)
    {
        const auto result = Calleeaa5a90(a_arg1);
        Calleeaaebc0(this, &g_unkaadff0_0, unk08 - 1, a_arg1, result);
    }
    return *this;
}
