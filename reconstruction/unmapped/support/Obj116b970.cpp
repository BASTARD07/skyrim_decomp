// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, GFx, ResourceBindData, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address Scaleform::GFx::ResourceBindData::operator=; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x116b970 Obj116b970::Function116b970
// CI hash: 0x116b970 ?Function116b970@Obj116b970@@QEAAAEAV1@PEAUDataA116b970@@@Z
// Adapted bodies: none.
#include "Obj116b970.h"

Obj116b970& Obj116b970::Function116b970(DataA116b970* a_arg1)
{
    if (a_arg1->unk00 != nullptr)
    {
        Calleecf31e0(a_arg1->unk00);
    }
    if (unk00 != nullptr)
    {
        Calleecf3250(unk00);
    }
    unk00 = a_arg1->unk00;
    unk08 = a_arg1->unk08;
    return *this;
}
