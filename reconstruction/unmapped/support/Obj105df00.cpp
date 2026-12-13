// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpAllCdPointCollector, sub_140DB8AE0, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkpAllCdPointCollector::sub_140DB8AE0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x105df00 Obj105df00::Function105df00
// CI hash: 0x105df00 ?Function105df00@Obj105df00@@QEAAXI@Z
// Adapted bodies: none.
#include "Obj105df00.h"

void Obj105df00::Function105df00(std::uint32_t a_arg1)
{
    if (a_arg1 != 0)
    {
        if (a_arg1 == 1)
        {
            Callee107cb70(g_unk105df00_0, 0x2B, 0x340000100);
        }
        return;
    }
    Callee107cb70(g_unk105df00_0, 0x2B, 0x26636);
}
