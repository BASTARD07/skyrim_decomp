// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbCharacterData, ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkbCharacterData::ctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xb00d20 Objb00d20::Functionb00d20
// CI hash: 0xb00d20 ?Functionb00d20@Objb00d20@@QEAAAEAV1@I@Z
// Adapted bodies: none.
#include "Objb00d20.h"

Objb00d20& Objb00d20::Functionb00d20(std::uint32_t a_arg1)
{
    unk00 = &g_unkb00d20_0;
    if (a_arg1 != 0)
    {
        unkAC = 2;
    }
    return *this;
}
