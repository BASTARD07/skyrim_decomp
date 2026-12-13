// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSNavmeshEdgeExtraInfo, Read: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSNavmeshEdgeExtraInfo::Read; the placeholder class models only the fields this function touches,
// so its size need not match CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x124b020 Obj124b020::Function124b020
// CI hash: 0x124b020 ?Function124b020@Obj124b020@@QEAAXPEAUDataA124b020@@@Z
// Adapted bodies: none.
#include "Obj124b020.h"

void Obj124b020::Function124b020(DataA124b020* a_arg1)
{
    std::uint32_t local;
    a_arg1->Vfunc04(&local);
    unk00 = local;
    Callee11ebbb0(&unk04, a_arg1);
}
