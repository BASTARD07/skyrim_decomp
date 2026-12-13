// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace, RandomDialogueStoryEventProcessor, Func2, anonymous, namespace: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address `anonymous_namespace'::RandomDialogueStoryEventProcessor::Func2; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x6f0030 Obj6f0030::Function6f0030
// CI hash: 0x6f0030 ?Function6f0030@Obj6f0030@@QEAAIPEAUDataA6f0030@@@Z
// Adapted bodies: none.
#include "Obj6f0030.h"

std::uint32_t Obj6f0030::Function6f0030(DataA6f0030* a_arg1)
{
    Local6f0030 local;
    local.unk00 = a_arg1->unk00;
    local.unk04 = a_arg1->unk04;
    if (g_unk6f0030_0 != 0)
    {
        Callee71afe0(g_unk6f0030_0, &local);
    }
    return 0;
}
