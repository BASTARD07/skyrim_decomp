// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MovementPlannerAgentNavmeshBounds, Func12_1411180D0, Func12: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address MovementPlannerAgentNavmeshBounds::Func12_1411180D0; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x122ddb0 Obj122ddb0::Function122ddb0
// CI hash: 0x122ddb0 ?Function122ddb0@Obj122ddb0@@QEAAXPEAUDataA122ddb0@@@Z
// Adapted bodies: none.
#include "Obj122ddb0.h"

void Obj122ddb0::Function122ddb0(DataA122ddb0* a_arg1)
{
    Local122ddb0 local;
    a_arg1->Vfunc04(&local);
    unk40 = local.unk00;
    a_arg1->Vfunc01(&unk44);
    a_arg1->Vfunc01(&unk48);
    Callee122ee90(a_arg1, &unk58);
    a_arg1->Vfunc0E(&unk308);
    unk310 = 2.0f;
    if (unk40 == 0)
    {
        unk40 = 0xFFFFFFFF;
    }
}
