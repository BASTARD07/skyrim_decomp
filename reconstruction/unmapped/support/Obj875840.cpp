// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeLinkNode, Enter: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatBehaviorTreeLinkNode::Enter; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x875840 Obj875840::Function875840
// CI hash: 0x875840 ?Function875840@Obj875840@@QEAAXPEAUDataA875840@@@Z
// Adapted bodies: none.
#include "Obj875840.h"

void Obj875840::Function875840(DataA875840* a_arg1)
{
    PtrA875840* const result2 = Callee8745d0(Callee564db0(), &unk28);
    if (result2 != nullptr && result2->unk10 != nullptr)
    {
        Callee873020(a_arg1, result2->unk10);
        return;
    }
    a_arg1->unk148 = 1;
    Callee872fa0(a_arg1);
}
