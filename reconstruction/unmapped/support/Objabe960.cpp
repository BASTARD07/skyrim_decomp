// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDefaultMemoryTracker, addTypeDefinition_1409E29C0, addTypeDefinition: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address hkDefaultMemoryTracker::addTypeDefinition_1409E29C0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xabe960 Objabe960::Functionabe960
// CI hash: 0xabe960 ?Functionabe960@Objabe960@@QEAAXPEAUDataAabe960@@@Z
// Adapted bodies: none.
#include "Objabe960.h"

void Objabe960::Functionabe960(DataAabe960* a_arg1)
{
    g_unkabe960_0(&unkD0);
    const auto result = Vfunc05(a_arg1->unk00);
    if (result == 0)
    {
        Calleeabf570(&unkB0, a_arg1->unk00, a_arg1);
    }
    g_unkabe960_1(&unkD0);
}
