// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequestMultiGoal, Func7_1408377D0, Func7: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address CombatPathingRequestMultiGoal::Func7_1408377D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x8e54f0 Obj8e54f0::Function8e54f0
// CI hash: 0x8e54f0 ?Function8e54f0@Obj8e54f0@@QEAA_NPEAUDataA8e54f0@@@Z
// Adapted bodies: none.
#include "Obj8e54f0.h"

bool Obj8e54f0::Function8e54f0(DataA8e54f0* a_arg1)
{
    if ((unk104 & 1) == 0)
    {
        PtrA8e54f0* const result2 = a_arg1->Vfunc07(Callee861130());
        result2->unk08 = 1;
    }
    return true;
}
