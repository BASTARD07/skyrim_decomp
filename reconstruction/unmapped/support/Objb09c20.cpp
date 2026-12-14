// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEventDrivenModifier, Func18_140A2DC80, Func18: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbEventDrivenModifier::Func18_140A2DC80; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb09c20 Objb09c20::Functionb09c20
// CI hash: 0xb09c20 ?Functionb09c20@Objb09c20@@QEAAX_K@Z
// Adapted bodies: none.
#include "Objb09c20.h"

void Objb09c20::Functionb09c20(std::uint64_t a_arg1)
{
    if (unk58 >= 0)
    {
        Calleeaa6a60(a_arg1, &g_unkb09c20_0, unk58, 1);
    }
    if (unk5C >= 0)
    {
        Calleeaa6a60(a_arg1, &g_unkb09c20_0, unk5C, 1);
    }
}
