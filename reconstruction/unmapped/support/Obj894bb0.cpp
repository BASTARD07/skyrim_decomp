// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathT_gs_T1_T2_ge_, sub_1407F1340, CombatPathT, sub: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatPathT_gs_T1_T2_ge_::sub_1407F1340; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x894bb0 Obj894bb0::Function894bb0
// CI hash: 0x894bb0 ?Function894bb0@Obj894bb0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Obj894bb0.h"

void Obj894bb0::Function894bb0(std::uint64_t a_arg1)
{
    Callee8d9df0(this, a_arg1);
    Callee89e220(&unk38, a_arg1);
    Callee8dbfe0(&unkD8, a_arg1);
    if (unk14 == 6)
    {
        Callee8d8fd0(this);
    }
}
