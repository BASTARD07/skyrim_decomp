// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbProxyModifier, Func7_140A38F30, Func7: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbProxyModifier::Func7_140A38F30; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb14ed0 Objb14ed0::Functionb14ed0
// CI hash: 0xb14ed0 ?Functionb14ed0@Objb14ed0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objb14ed0.h"

void Objb14ed0::Functionb14ed0(std::uint64_t a_arg1)
{
    const auto result = Calleeacae70(a_arg1);
    if (result != 0)
    {
        Calleeb58b50(result);
        Calleeb56640(result, unkF0);
        if (unkE8 != nullptr)
        {
            Calleeaa2770(unkE8);
            unkE8 = 0;
        }
        Calleeb58b80(result);
        if (unkF0 != nullptr)
        {
            Calleeaa2770(unkF0);
            unkF0 = 0;
        }
    }
}
