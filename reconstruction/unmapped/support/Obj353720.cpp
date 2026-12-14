// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GameFunc, handler, ForceSave: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address GameFunc::handler::ForceSave; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x353720 Obj353720::Function353720
// CI hash: 0x353720 ?Function353720@Obj353720@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj353720.h"

bool Obj353720::Function353720()
{
    if (g_unk353720_1 != 0)
    {
        const auto result = Callee6232f0(g_unk353720_0, 0xFFFFFFFF);
        if (result != 0)
        {
            Callee625850(g_unk353720_0, 0xF0000080);
        }
    }
    return true;
}
