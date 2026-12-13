// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSProceduralGeometry, Lightning, operator: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSProceduralGeometry::Lightning::operator==; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x10058e0 Obj10058e0::Function10058e0
// CI hash: 0x10058e0 ?Function10058e0@Obj10058e0@@QEBA_NPEAUDataA10058e0@@@Z
// Adapted bodies: none.
#include "Obj10058e0.h"

bool Obj10058e0::Function10058e0(DataA10058e0* a_arg1) const
{
    if (unk00 == a_arg1->unk00 && unk02 == a_arg1->unk02 && unk04 == a_arg1->unk04)
    {
        return true;
    }
    return false;
}
