// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_, Func2_1407DC9B0, CombatPathingRequestGeneric, CombatPathingGoalPolicyRetreat, CombatPathingSearchPolicyStandard, Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_::Func2_1407DC9B0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x888cc0 Obj888cc0::Function888cc0
// CI hash: 0x888cc0 ?Function888cc0@Obj888cc0@@QEAAIPEAUDataA888cc0@@@Z
// Adapted bodies: none.
#include "Obj888cc0.h"

std::uint32_t Obj888cc0::Function888cc0(DataA888cc0* a_arg1)
{
    Callee8e4ee0();
    a_arg1->unk118 = unk118;
    a_arg1->unk11C = unk11C;
    a_arg1->unk120 = unk120;
    const auto value = unk124;
    a_arg1->unk124 = value;
    a_arg1->unk128 = unk128;
    return value;
}
