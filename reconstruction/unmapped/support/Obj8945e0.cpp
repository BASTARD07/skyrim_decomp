// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequestGeneric_CombatPathingGoalPolicyFlankDistant_CombatPathingSearchPolicyStandard_, Func2_1407EE840, CombatPathingRequestGeneric, CombatPathingGoalPolicyFlankDistant, CombatPathingSearchPolicyStandard, Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatPathingRequestGeneric_CombatPathingGoalPolicyFlankDistant_CombatPathingSearchPolicyStandard_::Func2_1407EE840; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x8945e0 Obj8945e0::Function8945e0
// CI hash: 0x8945e0 ?Function8945e0@Obj8945e0@@QEAAIPEAUDataA8945e0@@@Z
// Adapted bodies: none.
#include "Obj8945e0.h"

std::uint32_t Obj8945e0::Function8945e0(DataA8945e0* a_arg1)
{
    Callee8e4ee0(this, a_arg1);
    a_arg1->unk118 = unk118;
    a_arg1->unk11C = unk11C;
    a_arg1->unk120 = unk120;
    a_arg1->unk124 = unk124;
    a_arg1->unk128 = unk128;
    a_arg1->unk12C = unk12C;
    const auto value = unk130;
    a_arg1->unk130 = value;
    a_arg1->unk138 = unk138;
    return value;
}
