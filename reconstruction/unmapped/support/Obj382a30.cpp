// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace, StartQuestsFunctor, anonymous, namespace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address `anonymous_namespace'::StartQuestsFunctor; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x382a30 Obj382a30::Function382a30
// CI hash: 0x382a30 ?Function382a30@Obj382a30@@QEAAIXZ
// Adapted bodies: none.
#include "Obj382a30.h"

std::uint32_t Obj382a30::Function382a30()
{
    if ((unkDC & 1) == 0)
    {
        Callee53aa50(g_unk382a30_0, this);
    }
    return 1;
}
