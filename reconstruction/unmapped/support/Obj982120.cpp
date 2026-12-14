// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// anonymous_namespace__GetStatsNode, Func0_1408CAB50, anonymous, namespace, GetStatsNode, Func0: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address anonymous_namespace__GetStatsNode::Func0_1408CAB50; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x982120 Obj982120::Function982120
// CI hash: 0x982120 ?Function982120@Obj982120@@QEAAIPEAUDataA982120@@@Z
// Adapted bodies: none.
#include "Obj982120.h"

std::uint32_t Obj982120::Function982120(DataA982120* a_arg1)
{
    if (a_arg1->unk00->unk40 == unk10 && a_arg1->unk00->unk44 == unk14 && a_arg1->unk00->unk48 == unk18)
    {
        Callee982010(&unk08, a_arg1, a_arg1->unk00);
        return 0;
    }
    return 1;
}
