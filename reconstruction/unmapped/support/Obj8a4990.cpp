// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequestGeneric_CombatPathingGoalPolicyFlee_CombatPathingSearchPolicyStandard_, Func2_1407F8CB0, CombatPathingRequestGeneric, CombatPathingGoalPolicyFlee, CombatPathingSearchPolicyStandard, Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatPathingRequestGeneric_CombatPathingGoalPolicyFlee_CombatPathingSearchPolicyStandard_::Func2_1407F8CB0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x8a4990 Obj8a4990::Function8a4990
// CI hash: 0x8a4990 ?Function8a4990@Obj8a4990@@QEAA_KPEAUDataA8a4990@@@Z
// Adapted bodies: none.
#include "Obj8a4990.h"

std::uint64_t Obj8a4990::Function8a4990(DataA8a4990* a_arg1)
{
    Callee8e4ee0(this, a_arg1);
    a_arg1->unk118 = unk118;
    a_arg1->unk11C = unk11C;
    a_arg1->unk120 = unk120;
    a_arg1->unk124 = unk124;
    const auto value = unk128;
    a_arg1->unk128 = value;
    a_arg1->unk130 = unk130;
    return value;
}
